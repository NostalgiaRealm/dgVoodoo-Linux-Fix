/*
 * FUN_140009ccc at 140009ccc
 * undefined __fastcall FUN_140009ccc(ulonglong param_1)
 * Address ranges: 140009ccc-140009d70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140009ccc(ulonglong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint local_a8 [8];
  byte local_88 [128];
  
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  uVar1 = FUN_140001c2c(param_1 + 0x140,local_a8);
  if ((char)uVar1 != '\0') {
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x37) = local_a8[0];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3b) = local_a8[1];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x43) = local_a8[2];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x47) = local_a8[3];
  }
  uVar3 = param_1;
  FUN_14000e510(param_1,0x3f2,(LPARAM)local_88,0x80);
  lVar2 = FUN_14000a024(uVar3,local_88);
  if (lVar2 != 0) {
    *(int *)(*(longlong *)(param_1 + 0x80) + 0x2f) = (int)lVar2;
  }
  return;
}

