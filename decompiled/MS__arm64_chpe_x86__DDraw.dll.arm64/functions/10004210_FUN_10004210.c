/*
 * FUN_10004210 at 10004210
 * undefined FUN_10004210(void)
 * Address ranges: 10004210-10004277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10004210(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_100cd0dc;
  *param_1 = &PTR_FUN_100bfae0;
  DAT_100cd0d4 = param_1;
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_100c91dc)(iVar1);
    DAT_100cd0dc = 0;
  }
  if (param_1[8] != 0) {
    FUN_1009ecc0(param_1[8],8);
  }
  return;
}

