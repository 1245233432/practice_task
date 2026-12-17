#include <string>
#include <limits>
#include "Graph.h"
#define NOMINMAX
#include <windows.h>

void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    Graph gr;

<<<<<<< HEAD
    std::cout << "=== Ð¡Ð¾Ð·Ð´Ð°Ð½Ð¸Ðµ Ð¾Ñ€Ð¸ÐµÐ½Ñ‚Ð¸Ñ€Ð¾Ð²Ð°Ð½Ð½Ð¾Ð³Ð¾ Ð³Ñ€Ð°Ñ„Ð° ===\n";
    std::cout << "Ð’Ð²Ð¾Ð´ Ð²ÐµÑ€ÑˆÐ¸Ð½ Ð¸ Ð¸ÑÑ…Ð¾Ð´ÑÑ‰Ð¸Ñ… Ñ€Ñ‘Ð±ÐµÑ€.\n";
    std::cout << "Ð”Ð»Ñ Ð·Ð°Ð²ÐµÑ€ÑˆÐµÐ½Ð¸Ñ Ð²Ð²Ð¾Ð´Ð° Ð²ÐµÑ€ÑˆÐ¸Ð½ Ð²Ð²ÐµÐ´Ð¸Ñ‚Ðµ -1\n\n";

    bool mode;
    std::cout << "  Ð ÐµÐ¶Ð¸Ð¼ Ñ€Ð°Ð±Ð¾Ñ‚Ñ‹: ";
    if (!(std::cin >> mode)) {
        clearInput();
        std::cerr << "  ÐžÑˆÐ¸Ð±ÐºÐ°: Ñ€ÐµÐ¶Ð¸Ð¼ Ñ€Ð°Ð±Ð¾Ñ‚Ñ‹ Ð¿Ñ€Ð¸Ð½Ð¸Ð¼Ð°ÐµÑ‚ÑÑ ÐºÐ°Ðº true Ð¸Ð»Ð¸ false\n";
    }
    gr.setUseIntensityMode(mode); // false = Ð²Ð²Ð¾Ð´Ð¸Ð¼ Ð¼Ð°ÑˆÐ¸Ð½Ñ‹/Ñ‡Ð°Ñ, true = Ð³Ð¾Ñ‚Ð¾Ð²Ñ‹Ð¹ ÐºÐ¾ÑÑ„Ñ„Ð¸Ñ†Ð¸ÐµÐ½Ñ‚

    while (true) {
        int num;
        std::cout << "ÐÐ¾Ð¼ÐµÑ€ Ð²ÐµÑ€ÑˆÐ¸Ð½Ñ‹ (Ð¸Ð»Ð¸ -1 Ð´Ð»Ñ Ð·Ð°Ð²ÐµÑ€ÑˆÐµÐ½Ð¸Ñ): ";
        if (!(std::cin >> num)) {
            clearInput();
            std::cerr << "ÐžÑˆÐ¸Ð±ÐºÐ°: Ð½ÑƒÐ¶Ð½Ð¾ Ñ†ÐµÐ»Ð¾Ðµ Ñ‡Ð¸ÑÐ»Ð¾\n\n";
=======
    std::cout << "=== Ñîçäàíèå îðèåíòèðîâàííîãî ãðàôà ===\n";
    std::cout << "Ââîä âåðøèí è èñõîäÿùèõ ð¸áåð.\n";
    std::cout << "Äëÿ çàâåðøåíèÿ ââîäà âåðøèí ââåäèòå -1\n\n";

    bool mode;
    std::cout << "  Ðåæèì ðàáîòû: ";
    if (!(std::cin >> mode)) {
        clearInput();
        std::cerr << "  Îøèáêà: ðåæèì ðàáîòû ïðèíèìàåòñÿ êàê true èëè false\n";
    }
    gr.setUseIntensityMode(mode); // false = ââîäèì ìàøèíû/÷àñ, true = ãîòîâûé êîýôôèöèåíò

    while (true) {
        int num;
        std::cout << "Íîìåð âåðøèíû (èëè -1 äëÿ çàâåðøåíèÿ): ";
        if (!(std::cin >> num)) {
            clearInput();
            std::cerr << "Îøèáêà: íóæíî öåëîå ÷èñëî\n\n";
>>>>>>> 4091f971f8003216ad313ae14d3bcdf980329902
            continue;
        }

        if (num == -1) break;

        try {
            gr.addVertex(num);

<<<<<<< HEAD
            std::cout << "  Ð’Ð²Ð¾Ð´ Ñ€Ñ‘Ð±ÐµÑ€ Ð¸Ð· Ð²ÐµÑ€ÑˆÐ¸Ð½Ñ‹ " << num
                << " (Ð½Ð¾Ð¼ÐµÑ€ ÑÐ¾ÑÐµÐ´Ð° Ð¸ Ð²ÐµÑ). Ð”Ð»Ñ Ð¾ÐºÐ¾Ð½Ñ‡Ð°Ð½Ð¸Ñ Ð²Ð²ÐµÐ´Ð¸Ñ‚Ðµ -1\n";

            while (true) {
                int to;
                std::cout << "  ÐÐ¾Ð¼ÐµÑ€ ÑÐ¾ÑÐµÐ´Ð½ÐµÐ¹ Ð²ÐµÑ€ÑˆÐ¸Ð½Ñ‹ (-1 â€” ÐºÐ¾Ð½ÐµÑ†): ";
                if (!(std::cin >> to)) {
                    clearInput();
                    std::cerr << "  ÐžÑˆÐ¸Ð±ÐºÐ° Ð²Ð²Ð¾Ð´Ð°\n";
=======
            std::cout << "  Ââîä ð¸áåð èç âåðøèíû " << num
                << " (íîìåð ñîñåäà è âåñ). Äëÿ îêîí÷àíèÿ ââåäèòå -1\n";

            while (true) {
                int to;
                std::cout << "  Íîìåð ñîñåäíåé âåðøèíû (-1 — êîíåö): ";
                if (!(std::cin >> to)) {
                    clearInput();
                    std::cerr << "  Îøèáêà ââîäà\n";
>>>>>>> 4091f971f8003216ad313ae14d3bcdf980329902
                    continue;
                }
                if (to == -1) break;

                double weight;
<<<<<<< HEAD
                std::cout << "  Ð’ÐµÑ Ñ€ÐµÐ±Ñ€Ð°: ";
                if (!(std::cin >> weight)) {
                    clearInput();
                    std::cerr << "  ÐžÑˆÐ¸Ð±ÐºÐ°: Ð²ÐµÑ Ð´Ð¾Ð»Ð¶ÐµÐ½ Ð±Ñ‹Ñ‚ÑŒ Ñ‡Ð¸ÑÐ»Ð¾Ð¼\n";
                    continue;
                }
                int roadType;
                std::cout << "  Ð¡Ñ‚Ð°Ñ‚ÑƒÑ Ð´Ð¾Ñ€Ð¾Ð³Ð¸: ";
                if (!(std::cin >> roadType)) {
                    clearInput();
                    std::cerr << "  ÐžÑˆÐ¸Ð±ÐºÐ°: ÑÑ‚Ð°Ñ‚ÑƒÑ Ð´Ð¾Ñ€Ð¾Ð³Ð¸ Ð¿Ñ€Ð¸Ð½Ð¸Ð¼Ð°ÐµÑ‚ÑÑ ÐºÐ°Ðº Ñ†ÐµÐ»Ð¾Ðµ Ñ‡Ð¸ÑÐ»Ð¾\n";
=======
                std::cout << "  Âåñ ðåáðà: ";
                if (!(std::cin >> weight)) {
                    clearInput();
                    std::cerr << "  Îøèáêà: âåñ äîëæåí áûòü ÷èñëîì\n";
                    continue;
                }
                int roadType;
                std::cout << "  Ñòàòóñ äîðîãè: ";
                if (!(std::cin >> roadType)) {
                    clearInput();
                    std::cerr << "  Îøèáêà: ñòàòóñ äîðîãè ïðèíèìàåòñÿ êàê öåëîå ÷èñëî\n";
>>>>>>> 4091f971f8003216ad313ae14d3bcdf980329902
                    continue;
                }
                try {
                    gr.addEdge(num, to, weight, roadType);
                }
                catch (const std::exception& e) {
<<<<<<< HEAD
                    std::cerr << "  ÐžÑˆÐ¸Ð±ÐºÐ°: " << e.what() << "\n";
=======
                    std::cerr << "  Îøèáêà: " << e.what() << "\n";
>>>>>>> 4091f971f8003216ad313ae14d3bcdf980329902
                }
            }
        }
        catch (const std::exception& e) {
<<<<<<< HEAD
            std::cerr << "ÐžÑˆÐ¸Ð±ÐºÐ°: " << e.what() << "\n\n";
        }
    }

    //Ð’Ñ‹Ð²Ð¾Ð´Ð¸Ð¼ Ð³Ñ€Ð°Ñ„
=======
            std::cerr << "Îøèáêà: " << e.what() << "\n\n";
        }
    }

    //Âûâîäèì ãðàô
>>>>>>> 4091f971f8003216ad313ae14d3bcdf980329902
    try {
        gr.sorted();
        gr.print();
    }
    catch (const std::exception& e) {
<<<<<<< HEAD
        std::cerr << "ÐÐµ ÑƒÐ´Ð°Ð»Ð¾ÑÑŒ ÑÐ¾Ð·Ð´Ð°Ñ‚ÑŒ Ð³Ñ€Ð°Ñ„: " << e.what() << "\n";
=======
        std::cerr << "Íå óäàëîñü ñîçäàòü ãðàô: " << e.what() << "\n";
>>>>>>> 4091f971f8003216ad313ae14d3bcdf980329902
        return 1;
    }
    std::cout << "\n";
    auto edd = gr.assignStatuses();
<<<<<<< HEAD
    std::cout << "\n===== Ð¡Ñ‚Ð°Ñ‚ÑƒÑÑ‹ Ð´Ð¾Ñ€Ð¾Ð³ =====\n";
    // Ð˜Ð—ÐœÐ•ÐÐ•ÐÐž: Ñ‡ÐµÑ‚Ñ‹Ñ€Ðµ ÑÐ»ÐµÐ¼ÐµÐ½Ñ‚Ð°, Ð´Ð¾Ð±Ð°Ð²Ð»ÐµÐ½ ÐºÐ¾ÑÑ„Ñ„Ð¸Ñ†Ð¸ÐµÐ½Ñ‚ z
    for (const auto& [from, to, status, z] : edd) {
        std::cout << "Ð”Ð¾Ñ€Ð¾Ð³Ð° " << from << " -> " << to
            << ": ÑÑ‚Ð°Ñ‚ÑƒÑ " << status
            << ", ÐºÐ¾ÑÑ„Ñ„Ð¸Ñ†Ð¸ÐµÐ½Ñ‚ " << std::fixed << std::setprecision(3) << z << "\n";
=======
    std::cout << "\n===== Ñòàòóñû äîðîã =====\n";
    for (const auto& [from, to, status] : edd) {
        std::cout << "Äîðîãà " << from << " -> " << to
            << ": ñòàòóñ " << status << "\n";
>>>>>>> 4091f971f8003216ad313ae14d3bcdf980329902
    }
    return 0;
}