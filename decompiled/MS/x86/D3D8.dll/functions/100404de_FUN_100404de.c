/*
 * FUN_100404de at 100404de
 * undefined __fastcall FUN_100404de(undefined4 * param_1)
 * Address ranges: 100404de-10040548
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100404de(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *local_8;
  
  local_8 = param_1;
  for (uVar3 = 0; uVar3 < (uint)param_1[2]; uVar3 = uVar3 + 1) {
    iVar4 = uVar3 * 0x40 + param_1[1];
    puVar1 = *(undefined4 **)(iVar4 + 0x10);
    if (puVar1 != (undefined4 *)0x0) {
      local_8 = puVar1;
      FUN_1009d2c0((void *)param_1[4],(int *)&local_8);
      piVar2 = *(int **)(iVar4 + 0x10);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  thunk_FUN_100ae36c((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  FUN_10007c6d(param_1);
  return;
}

