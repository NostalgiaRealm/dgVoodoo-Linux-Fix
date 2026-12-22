/*
 * FUN_1004cd0a at 1004cd0a
 * undefined __fastcall FUN_1004cd0a(undefined4 * param_1)
 * Address ranges: 1004cd0a-1004cd74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004cd0a(undefined4 *param_1)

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
      FUN_100bf708((void *)param_1[4],(int *)&local_8);
      piVar2 = *(int **)(iVar4 + 0x10);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  thunk_FUN_100d0aac((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  FUN_10008800(param_1);
  return;
}

