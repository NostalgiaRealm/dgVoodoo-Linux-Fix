/*
 * FUN_1003db40 at 1003db40
 * undefined FUN_1003db40(void)
 * Address ranges: 1003db40-1003dba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003db40(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_10195af0;
  *param_1 = &PTR_FUN_10183824;
  DAT_10195aec = param_1;
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10191194)(iVar1);
    DAT_10195af0 = 0;
  }
  if (param_1[8] != 0) {
    FUN_10156200(param_1[8],8);
  }
  return;
}

