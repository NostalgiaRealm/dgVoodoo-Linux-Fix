/*
 * FUN_10005fa7 at 10005fa7
 * int __fastcall FUN_10005fa7(undefined4 * param_1)
 * Address ranges: 10005fa7-10006042
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10005fa7(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1[0x33] + -1;
  param_1[0x33] = iVar1;
  if (iVar1 == 0) {
    for (uVar2 = 0; uVar2 < (uint)param_1[0x16]; uVar2 = uVar2 + 1) {
      (**(code **)(**(int **)(param_1[0x15] + uVar2 * 4) + 0x10))();
    }
    thunk_FUN_10061061((LPVOID)param_1[0x15]);
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    if (((uint)param_1[0xd] >> 3 & 1) == 0) {
      FUN_10006564(param_1);
    }
    FUN_10005a01((int)(param_1 + 0x13));
    if (((param_1[0x1b] == 0) && (param_1[0x1c] == 0)) && ((int *)param_1[0x14] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[0x14] + 0x10))();
    }
    FUN_100064c6((int)param_1);
    if (param_1 != (undefined4 *)0x0) {
      FUN_10005f81(param_1);
      FUN_10061061(param_1);
    }
  }
  return iVar1;
}

