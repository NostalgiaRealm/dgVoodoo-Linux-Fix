/*
 * FUN_1005d579 at 1005d579
 * undefined __stdcall FUN_1005d579(int param_1, int * param_2, uint param_3)
 * Address ranges: 1005d579-1005d74c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d579(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  uint local_a0 [12];
  uint local_70 [4];
  uint local_60;
  undefined1 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar3 = FUN_10056616(param_1);
  uVar4 = param_3;
  if ((char)uVar3 != '\0') {
    uVar4 = FUN_100a1397(param_1 + 0x18,4,'\0');
    FUN_100a213e((int *)(param_1 + 0x18),param_2,0xe);
    FUN_100a213e((int *)(param_1 + 0x18),param_2,0);
    FUN_100a213e((int *)(param_1 + 0x18),param_2,0x36);
  }
  FUN_1005b901(param_1,*(uint *)(param_1 + 0x1ac),0xf,local_70);
  FUN_1005b901(param_1,*(uint *)(param_1 + 0x1b0),0xf,local_a0);
  local_30 = -1;
  piVar1 = (int *)(param_1 + 0x18);
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  local_24 = 0xffffffff;
  local_3c = 0xe4;
  local_40 = uVar4;
  FUN_100a225a(piVar1,param_2,0x36);
  FUN_100a225a(piVar1,param_2,0x36);
  local_14 = *(uint *)(param_1 + 8) & 0x3f;
  local_1c = 0;
  local_18 = 0;
  bVar5 = local_14 == 0;
  if (!bVar5) {
    for (; (local_14 >> local_18 & 1) == 0; local_18 = local_18 + 1) {
    }
  }
  while (!bVar5) {
    pbVar2 = (byte *)((int)&local_14 + ((int)local_18 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (local_18 & 7));
    local_18 = local_18 & 0xff;
    FUN_1005b901(param_1,*(uint *)(param_1 + 0x1e0 + (local_1c & 0xfffffffc)),
                 '\x01' << ((byte)local_1c & 3),local_a0);
    local_60 = param_3;
    local_40 = *(uint *)(param_1 + 0x228);
    local_30 = local_18 * 0x10 + 0x20;
    local_5c = 0xe4;
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    local_3c = 0xe4;
    local_2c = 0xffffffff;
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    FUN_100a225a(piVar1,param_2,0x11);
    local_1c = local_1c + 1;
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 1 << (local_18 & 0x1f);
    local_18 = 0;
    bVar5 = local_14 == 0;
    if (!bVar5) {
      for (; (local_14 >> local_18 & 1) == 0; local_18 = local_18 + 1) {
      }
    }
  }
  return;
}

