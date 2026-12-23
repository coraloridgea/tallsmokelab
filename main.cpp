#include <string>
#include <vector>

void gcd_triple() {
    int a = 24, b = 36, c = 60;
    int g = a;
    for (int d = g; d >= 1; --d) {
        if (a % d == 0 && b % d == 0 && c % d == 0) { g = d; break; }
    }
    (void)g;
}

void binomial_small() {
    int n = 6, k = 2;
    int result = 1;
    for (int i = 1; i <= k; ++i) result = result * (n - k + i) / i;
    (void)result;
}

void generate_fibonacci_word() {
    std::string prev = "0", cur = "01";
    for (int i = 2; i < 14; ++i) {
        std::string next = cur + prev;
        prev = cur;
        cur = next;
    }
    std::size_t zeros = 0;
    for (char c : cur) zeros += (c == '0');
    (void)zeros;
}

void enumerate_submasks_ascending() {
    unsigned int mask = 0b1101u;
    std::vector<unsigned int> order;
    order.push_back(0u);
    for (unsigned int sub = mask; sub != 0u; sub = (sub - 1u) & mask) {
        order.push_back(sub);
    }
    for (std::size_t i = 0; i < order.size(); ++i) {
        for (std::size_t j = i + 1; j < order.size(); ++j) {
            if (order[j] < order[i]) {
                unsigned int tmp = order[i];
                order[i] = order[j];
                order[j] = tmp;
            }
        }
    }
    std::size_t result = order.size();
    (void)result;
}

void compute_schroder_number() {
    int n = 12;
    std::vector<long long> s(static_cast<std::size_t>(n) + 1, 0);
    s[0] = 1;
    s[1] = 2;
    for (int k = 2; k <= n; ++k) {
        long long kk = k;
        s[static_cast<std::size_t>(k)] = ((6 * kk - 3) * s[static_cast<std::size_t>(k - 1)] - (kk - 2) * s[static_cast<std::size_t>(k - 2)]) / (kk + 1);
    }
    (void)s[static_cast<std::size_t>(n)];
}

void josephus_survivor_iterative() {
    int n = 41, k = 3;
    int survivor = 0;
    for (int size = 2; size <= n; ++size) survivor = (survivor + k) % size;
    int counted = 0;
    std::vector<bool> alive(static_cast<std::size_t>(n), true);
    int pos = -1;
    while (counted < n - 1) {
        int hops = 0;
        while (hops < k) {
            pos = (pos + 1) % n;
            if (alive[pos]) hops++;
        }
        alive[pos] = false;
        counted++;
    }
    int remaining = 0;
    for (int i = 0; i < n; ++i) if (alive[i]) remaining = i;
    int result = survivor == remaining ? survivor : -1;
    (void)result;
}

void score_of_parentheses_nested() {
    std::string s = "(()(()))";
    int depth = 0, score = 0;
    for (std::size_t i = 0; i < s.size(); ++i) {
        if (s[i] == '(') {
            ++depth;
        } else {
            --depth;
            if (i > 0 && s[i - 1] == '(') score += 1 << depth;
        }
    }
    (void)score;
}

void detect_cycle_undirected_graph() {
    const int n = 6;
    std::vector<std::vector<int>> edges_of = {{1, 2}, {0, 3}, {0, 3}, {1, 2, 4}, {3}, {}};
    std::vector<int> parent(n, -2);
    int cycles = 0;
    for (int s = 0; s < n; ++s) {
        if (parent[s] != -2) continue;
        parent[s] = -1;
        std::vector<std::pair<int, int>> stack = {{s, -1}};
        while (!stack.empty()) {
            auto [u, from] = stack.back();
            stack.pop_back();
            for (int v : edges_of[u]) {
                if (parent[v] == -2) { parent[v] = u; stack.push_back({v, u}); }
                else if (v != from && v != parent[u]) cycles++;
            }
        }
    }
    int result = cycles;
    (void)result;
}

extern "C" int mellow_spruce();
extern "C" void still_maple();
extern "C" void ivory_delta();
extern "C" void cobalt_ember();
extern "C" void amber_canyon();

int main() {
    gcd_triple();
    binomial_small();
    generate_fibonacci_word();
    enumerate_submasks_ascending();
    compute_schroder_number();
    josephus_survivor_iterative();
    score_of_parentheses_nested();
    detect_cycle_undirected_graph();
    still_maple();
    ivory_delta();
    cobalt_ember();
    amber_canyon();
    return mellow_spruce();
}
