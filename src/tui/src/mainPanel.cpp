#include "tui/mainPanel.hpp"
#include <ftxui/component/screen_interactive.hpp>
#include <ftxui/dom/elements.hpp>
#include <ftxui/component/component.hpp>
#include <ftxui/screen/screen.hpp>

namespace tui {
    void runMainPanel() {
        using namespace ftxui;

    std::string name;
    int clicks = 0;
    //std::ScreenInteractive::Fullscreen();

    InputOption option = InputOption::Default();
    option.transform = [](InputState state) {
        if (state.is_placeholder && state.hovered) {
            return text("");
        }
        if (state.is_placeholder) {
            return state.element | dim;
        }
        return state.element | color(Color::LightCoral);
    };  
    auto input = Input(&name, "use \\ to display extra commands", option);

    auto container = Container::Vertical({
        input,
    });

    std::string model ="Κάποιο μοντέλο tbd";

    auto ui = Renderer(container,[&] {
    return vbox({
        text("______________________________________________________ \n[[]]-[[]]-[[]]-[[]]-[[]]-[[]]-[[]]-[[]]-[[]]-[[]]-[[]] \n.-.`| `-/-.__/.-'\\_.-._,'/`-._'\\_.-._`-'_/-._.'|/.-'\\- \n\\_.-`./`-._'\\__.-`-.__.-`--._/--.`-._\\`-._\\__.-)`-'._/ \n`._-'.\\_.---._-.\\_`-..`\\_.---._`-.__.-`'._.--./`-'._,' \n__/`.-/       `.'_`./`.'       '.\\__.-`.'     (_.-\\_,-\n`._-/'          |._.-|           |.'`.|        `'(_.`- \n.-',`)          | /`.|           |`-/`|         ;.-'_/ \n`\\,-/           |\\.-'|           |\\-'`|          ;\\_,- \n-./`._         [[[[[[[[         [[[[[[[[         .',-' \n`.`--.~~-^_~-/.`-._`-.\\^~-_~-^/`-.'-,.'\\^~-~_^'  \n-,.''-'~^-~_~- - - _- -~^-_.~ - -_ - - -~- . '''-'-'' \n''-''-''-'~- _~.^-~-^.-^_.- .^~.-  ~-. ~^_-''-''-''-' \ntuiagent '-''-'  ~- ^. - ~ -~^ - ~  ^~- ~  ''-''-'~^_ \n ") | bold | center, 
        text("model in use: ("+model+")") | bold | color(Color::LightCoral),
        separatorEmpty(),
        separator(),
        separatorEmpty(),
        paragraph("Ετσι θα φαίνεται η συζήτση:\n Γεννήθηκε στη Ρόδο και από πολύ μικρός ξεκίνησε να μαθαίνει μουσική και συγκεκριμένα ακορντεόν και λαούτο. Στα 18 του χρόνια φεύγει προκειμένου να πάει στην Αθήνα για να φοιτήσει στο ΤΕΙ Αισθητικής. Το 1994 καταφέρνει να ανέβει στην πίστα του νυχτερινού κέντρου «Romeo», λόγω της συνεχούς έφεσης που είχε στην μουσική. Εκεί γνωρίζεται με τον μαέστρο και συνθέτη Τάκη Μπουγά, αλλά και με τον στιχουργό Πάνο Φαλάρα, οι οποίοι εντυπωσιάζονται από το ταλέντο του και τον πηγαίνουν στη δισκογραφική εταιρεία «ΜΙΝΟΣ – Ε.Μ.Ι», με την οποία υπογράφει συμβόλαιο. Έτσι, το 1995 κυκλοφορεί τον πρώτο του δίσκο με τίτλο «Σε ζητώ στα σινεμά», ο οποίος γίνεται μεγάλη επιτυχία") | xflex | color(Color::GrayLight),
        separatorEmpty(),
        hbox({ input->Render() }) | color(Color::LightCoral) | borderRounded,
    });
   });

    auto screen = ScreenInteractive::Fullscreen();

    auto root = CatchEvent(ui, [&](Event event){
        if (event == Event::Character('q')) {
            screen.Exit();
            return true;
        }
        return false;
    });
    

    screen.Loop(root);  

    }
}