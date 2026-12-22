/*
 * FUN_100808a4 at 100808a4
 * undefined __fastcall FUN_100808a4(undefined4 * param_1)
 * Address ranges: 100808a4-1008096a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100808a4(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint local_10;
  
  for (uVar2 = 0; uVar2 < (uint)param_1[7]; uVar2 = uVar2 + 1) {
    FUN_1008031c(param_1,(uVar2 * 0x9a0 | 0x10) + param_1[6]);
  }
  thunk_FUN_100ae36c((LPVOID)param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  local_10 = 0;
  if (param_1[2] != 0) {
    do {
      uVar2 = 0;
      piVar1 = (int *)(param_1[1] + 0x10 + local_10 * 0x18);
      piVar3 = (int *)*piVar1;
      if (piVar3[1] != 0) {
        do {
          FUN_1008031c(param_1,uVar2 * 0x990 + *piVar3);
          piVar3 = (int *)*piVar1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)piVar3[1]);
      }
      if (piVar3 != (int *)0x0) {
        thunk_FUN_100ae36c((LPVOID)*piVar3);
        FUN_100ae36c(piVar3);
      }
      local_10 = local_10 + 1;
    } while (local_10 < (uint)param_1[2]);
  }
  thunk_FUN_100ae36c((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

