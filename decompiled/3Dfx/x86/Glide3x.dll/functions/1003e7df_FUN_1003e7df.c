/*
 * FUN_1003e7df at 1003e7df
 * undefined __fastcall FUN_1003e7df(undefined4 * param_1)
 * Address ranges: 1003e7df-1003e842
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003e7df(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_10057640;
  if (param_1[4] != 0) {
    FUN_1003e8f0(param_1,param_1[6]);
    uVar3 = 0;
    if (param_1[4] != 0) {
      do {
        piVar2 = *(int **)(*piVar1 + 0xc + uVar3 * 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[4]);
    }
    thunk_FUN_10052556((LPVOID)*piVar1);
    *piVar1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    CloseHandle((HANDLE)param_1[0xb]);
    param_1[0xb] = 0;
  }
  thunk_FUN_10052556((LPVOID)*piVar1);
  return;
}

