/*
 * FUN_10080cb9 at 10080cb9
 * undefined __fastcall FUN_10080cb9(undefined4 * param_1)
 * Address ranges: 10080cb9-10080d77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10080cb9(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint local_c;
  
  for (uVar2 = 0; uVar2 < (uint)param_1[7]; uVar2 = uVar2 + 1) {
    FUN_1008096b((uVar2 << 6 | 0x10) + param_1[6]);
  }
  thunk_FUN_100ae36c((LPVOID)param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  local_c = 0;
  if (param_1[2] != 0) {
    do {
      uVar2 = 0;
      piVar1 = (int *)(local_c * 0x18 + 0x10 + param_1[1]);
      piVar3 = (int *)*piVar1;
      if (piVar3[1] != 0) {
        do {
          FUN_1008096b(uVar2 * 0x30 + *piVar3);
          piVar3 = (int *)*piVar1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)piVar3[1]);
      }
      if (piVar3 != (int *)0x0) {
        thunk_FUN_100ae36c((LPVOID)*piVar3);
        FUN_100ae36c(piVar3);
      }
      local_c = local_c + 1;
    } while (local_c < (uint)param_1[2]);
  }
  thunk_FUN_100ae36c((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

