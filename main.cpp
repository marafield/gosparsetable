#include <string>
#include <vector>

void vector_max() {
    std::vector<int> values;
    values.push_back(11);
    values.push_back(29);
    values.push_back(7);
    int best = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (values[i] > best) best = values[i];
    }
    (void)best;
}

extern "C" int bright_spruce();
extern "C" void eager_ember();
extern "C" void ivory_thicket();

int main() {
    vector_max();
    eager_ember();
    ivory_thicket();
    return bright_spruce();
}
