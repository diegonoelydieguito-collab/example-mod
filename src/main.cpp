#include <Geode/Geode.hpp>
#include <Geode/modify/CCLabelBMFont.hpp>
#include <unordered_map>
#include <string>

using namespace geode::prelude;

// Diccionario: texto en inglés -> español latino.
// "Geometry Dash" NO está acá, así que el nombre queda igual.
// Agregá más líneas con el mismo formato.
static const std::unordered_map<std::string, std::string> DICT = {
    {"Level Complete!", "¡Nivel completado!"},
    {"New Best!", "¡Nuevo récord!"},
    {"Practice Mode", "Modo práctica"},
    {"Normal Mode", "Modo normal"},
    {"Resume", "Continuar"},
    {"Retry", "Reintentar"},
    {"Exit", "Salir"},
    {"Options", "Opciones"},
    {"Settings", "Ajustes"},
    {"Achievements", "Logros"},
    {"Rewards", "Recompensas"},
    {"Quests", "Misiones"},
    {"Daily", "Diario"},
    {"Weekly", "Semanal"},
    {"Search", "Buscar"},
    {"Create", "Crear"},
    {"Save", "Guardar"},
    {"Delete", "Borrar"},
    {"Cancel", "Cancelar"},
    {"Yes", "Sí"},
    {"Back", "Volver"},
    {"Download", "Descargar"},
    {"Comments", "Comentarios"},
    {"Friends", "Amigos"},
    {"Garage", "Garaje"},
    {"Leaderboards", "Clasificaciones"},
    {"Stats", "Estadísticas"},
    {"Attempts", "Intentos"},
    {"Jumps", "Saltos"},
    {"Time", "Tiempo"},
    {"Difficulty", "Dificultad"},
    {"Easy", "Fácil"},
    {"Normal", "Normal"},
    {"Hard", "Difícil"},
    {"Harder", "Más difícil"},
    {"Insane", "Insano"},
    {"Demon", "Demonio"},
};

static std::string traducir(const char* original) {
    if (!original) return "";
    std::string s = original;
    auto it = DICT.find(s);
    if (it != DICT.end()) return it->second;
    // "Attempt 23" -> "Intento 23"
    if (s.rfind("Attempt ", 0) == 0) return "Intento " + s.substr(8);
    return s;
}

class $modify(CCLabelBMFont) {
    static CCLabelBMFont* create(const char* str, const char* fnt) {
        return CCLabelBMFont::create(traducir(str).c_str(), fnt);
    }
    void setString(const char* str, bool needsLayout) {
        CCLabelBMFont::setString(traducir(str).c_str(), needsLayout);
    }
};
