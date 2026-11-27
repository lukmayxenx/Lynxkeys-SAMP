#include "PluginNatives.h"
#include "BitStream.h"
#include <string>
#include "Callbacks.h"

void PluginNatives::GetPlayerPressedKey(RPCParameters *rpcparams)
{
        int playerid;
        int key;
        int lastKey;
        RakNet::BitStream stream = RakNet::BitStream(rpcparams->input, rpcparams->numberOfBitsOfData / 8 + 1, true);
        stream.Read(playerid);
        stream.Read(key);
        stream.Read(lastKey);

        PluginCallbacks::OnPlayerPressKey(lastKey, key, playerid);
}
