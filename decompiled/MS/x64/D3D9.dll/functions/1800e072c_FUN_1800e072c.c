/*
 * FUN_1800e072c at 1800e072c
 * undefined __fastcall FUN_1800e072c(undefined8 * param_1)
 * Address ranges: 1800e072c-1800e07db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e072c(undefined8 *param_1)

{
  uint uVar1;
  byte *pbVar2;
  ulonglong uVar3;
  
  *param_1 = &PTR_FUN_180104db0;
  param_1[1] = &PTR_LAB_180104d58;
  uVar1 = *(uint *)(param_1 + 0x16a);
  if (uVar1 != 0xffffffff) {
    pbVar2 = (byte *)(param_1[0x168] + 0x18 + ((longlong)(int)uVar1 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
  }
  (**(code **)(*(longlong *)param_1[0xd1] + 0x10))();
  param_1[0xd1] = 0;
  for (uVar3 = 0; (uint)uVar3 < *(uint *)((longlong)param_1 + 0xb64);
      uVar3 = (ulonglong)((uint)uVar3 + 1)) {
    (**(code **)(*(longlong *)param_1[uVar3 + 0xd2] + 0x10))();
    param_1[uVar3 + 0xd2] = 0;
  }
  FUN_1800f9cf0((LPVOID)param_1[0x174]);
  FUN_1800f9cf0((LPVOID)param_1[0x166]);
  FUN_1800f9cf0((LPVOID)param_1[0x164]);
  return;
}

