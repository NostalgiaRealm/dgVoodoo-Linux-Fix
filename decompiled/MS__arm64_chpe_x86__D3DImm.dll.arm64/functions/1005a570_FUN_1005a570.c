/*
 * FUN_1005a570 at 1005a570
 * undefined FUN_1005a570(void)
 * Address ranges: 1005a570-1005a5cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a570(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = FUN_10006c60(param_1,0x887602f9);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

