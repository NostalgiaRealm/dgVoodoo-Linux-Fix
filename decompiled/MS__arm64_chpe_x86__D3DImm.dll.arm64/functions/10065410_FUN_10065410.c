/*
 * FUN_10065410 at 10065410
 * undefined FUN_10065410(void)
 * Address ranges: 10065410-1006549b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065410(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_100a1078)(DAT_100a4c4c);
  if (iVar1 == 0) {
    FUN_1004bcf0(0);
  }
  if (*(int *)(param_1[0x12] + 0xc) != 0) {
    FUN_100635d0(*(int *)(param_1[0x12] + 0xc),param_1);
  }
  FUN_10065a80(param_1 + 1);
  *param_1 = &PTR_FUN_1009ca40;
  FUN_10081dd0(param_1,0xa4);
  (*(code *)PTR_FUN_100a1044)(DAT_100a4c4c);
  return;
}

