// How long a block takes while FVN SCATTER moves, live (the kernel is made on the engine's own thread) and as a render
// (made in place, as every version up to 0.1.3 did always). Blocks are paced as a sound card would ask for them.
//   FvnTime      -> one line per case; exit code 1 if a kernel was made on the audio thread while live
#include "../Source/Engine.h"
#include <cstdio>
#include <memory>
#include <random>

int main()
{
    using clock = std::chrono::steady_clock;
    int bad = 0;
    for (const auto& c : { std::pair<double, int> { 48000.0, 128 }, { 96000.0, 64 } })
        for (const bool offline : { false, true })
        {
            auto e = std::make_unique<tobo::Engine>();
            double p[tobo::kNumParams] = { 120, 1000, 5000, 100, 100, 100, 100, 50, 50, 50, 50, 12, 3, 0, 25, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 3 };
            e->prepare (c.first); e->prewarm (p); e->offline = offline; e->startWorker();
            const int before = e->syncBuilds.load(), num = 3000;
            const double limit = 1000.0 * c.second / c.first;
            std::mt19937 rng (1); std::vector<double> t;
            auto next = clock::now();
            for (int n = 0; n < num; ++n)
            {
                std::vector<float> l ((size_t) c.second), r ((size_t) c.second);
                for (auto& v : l) v = (float) (rng() % 2001) / 10000.0f - 0.1f;
                for (auto& v : r) v = (float) (rng() % 2001) / 10000.0f - 0.1f;
                const auto a = clock::now();
                if (n % 5 == 0) { p[tobo::pScatter] = 20 + 20 * (n / 5 % 4); e->update (p); }
                e->process (l.data(), r.data(), c.second);
                t.push_back (std::chrono::duration<double, std::milli> (clock::now() - a).count());
                next += std::chrono::duration_cast<clock::duration> (std::chrono::duration<double, std::milli> (limit));
                while (clock::now() < next) {}
            }
            int over = 0; for (double v : t) over += v > limit;
            std::sort (t.begin(), t.end());
            const int made = e->syncBuilds.load() - before;
            std::printf ("%.0f Hz, %d samples, %s: limit %.2f ms, median %.3f, p99 %.3f, max %.3f, over the limit %d of %d, kernels made on this thread %d\n",
                         c.first, c.second, offline ? "render" : "live  ", limit, t[t.size() / 2], t[t.size() * 99 / 100], t.back(), over, num, made);
            if (! offline && made > 0) bad = 1;
        }
    return bad;
}
