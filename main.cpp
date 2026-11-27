#include <thread>
#include "InitStuff.h"
#include "sampgdk.h"

#define CREATOR_NAME_1 "Mayz IDEA"
#define CREATOR_NAME_2 "Benz IDEA"
#define GITHUB_LINK_1 "https://github.com/lukmayxenx/"
#define GITHUB_LINK_2 "https://github.com/bxnzx"

extern void *pAMXFunctions;

PLUGIN_EXPORT bool PLUGIN_CALL Load(void **ppData) {
  std::thread(PluginInitialize::InitializeCNetGame).detach();
  pAMXFunctions = ppData[PLUGIN_DATA_AMX_EXPORTS];
  sampgdk_logprintf("\n----------------------------------------\nโหลดปลั๊กอิน lynxkeys v4.0 สำเร็จแล้ว!\n\nผู้สร้าง: %s, %s\n\n%s\n%s\n----------------------------------------\n", CREATOR_NAME_1, CREATOR_NAME_2, GITHUB_LINK_1, GITHUB_LINK_2);
  return true;
}

PLUGIN_EXPORT void PLUGIN_CALL Unload()
{
  return sampgdk::Unload();
}

PLUGIN_EXPORT int PLUGIN_CALL AmxLoad(AMX* amx)
{
  return 1;
}

PLUGIN_EXPORT int PLUGIN_CALL AmxUnload(AMX *amx) { return 1; }

PLUGIN_EXPORT unsigned int PLUGIN_CALL Supports() {
  return sampgdk::Supports() | SUPPORTS_VERSION | SUPPORTS_AMX_NATIVES;
}
