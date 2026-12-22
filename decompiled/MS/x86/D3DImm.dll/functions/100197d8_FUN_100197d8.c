/*
 * FUN_100197d8 at 100197d8
 * undefined __fastcall FUN_100197d8(undefined4 * param_1)
 * Address ranges: 100197d8-1001981a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100197d8(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < (uint)param_1[2]; uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(uVar2 * 0x18 + param_1[1] + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  thunk_FUN_1005cb9c((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  FUN_10008318(param_1);
  return;
}

