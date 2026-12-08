/*
 * FUN_1003c2e0 at 1003c2e0
 * undefined FUN_1003c2e0(void)
 * Address ranges: 1003c2e0-1003c347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c2e0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_10171af0;
  *param_1 = &PTR_FUN_1015f7f4;
  DAT_10171aec = param_1;
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_1016d190)(iVar1);
    DAT_10171af0 = 0;
  }
  if (param_1[8] != 0) {
    FUN_101326d0(param_1[8],8);
  }
  return;
}

