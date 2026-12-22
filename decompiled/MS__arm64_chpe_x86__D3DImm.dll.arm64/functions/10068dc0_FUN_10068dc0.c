/*
 * FUN_10068dc0 at 10068dc0
 * undefined FUN_10068dc0(void)
 * Address ranges: 10068dc0-10068e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068dc0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  if (*(int *)(param_1[0x12] + 0xc) != 0) {
    FUN_10066fd0(*(int *)(param_1[0x12] + 0xc),param_1);
  }
  FUN_10069440(param_1 + 1);
  *param_1 = &PTR_FUN_100a4a60;
  FUN_10089570(param_1,0xa4);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return;
}

