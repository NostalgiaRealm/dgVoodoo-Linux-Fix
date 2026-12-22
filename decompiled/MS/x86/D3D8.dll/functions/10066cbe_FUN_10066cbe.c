/*
 * FUN_10066cbe at 10066cbe
 * undefined __fastcall FUN_10066cbe(undefined4 * param_1)
 * Address ranges: 10066cbe-10066d3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10066cbe(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  
  uVar4 = 0;
  iVar1 = param_1[5];
  iVar2 = param_1[4];
  if (param_1[2] != 0) {
    do {
      iVar5 = (uVar4 << 4 | 8) + param_1[1];
      local_8 = *(int *)(iVar5 + 4);
      FUN_1009d2c0((void *)(iVar1 * 0x1700 + iVar2 + 0x1d40),&local_8);
      piVar3 = *(int **)(iVar5 + 4);
      (**(code **)(*piVar3 + 8))(piVar3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[2]);
  }
  thunk_FUN_100ae36c((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

