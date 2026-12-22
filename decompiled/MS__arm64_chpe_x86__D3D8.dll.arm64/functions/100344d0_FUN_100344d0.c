/*
 * FUN_100344d0 at 100344d0
 * undefined FUN_100344d0(void)
 * Address ranges: 100344d0-10034537
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100344d0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_1015d00c;
  *param_1 = &PTR_FUN_10148434;
  DAT_1015d008 = param_1;
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10154194)(iVar1);
    DAT_1015d00c = 0;
  }
  if (param_1[8] != 0) {
    FUN_1011e240(param_1[8],8);
  }
  return;
}

