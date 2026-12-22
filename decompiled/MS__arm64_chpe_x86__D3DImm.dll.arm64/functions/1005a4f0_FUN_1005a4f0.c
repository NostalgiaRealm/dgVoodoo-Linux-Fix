/*
 * FUN_1005a4f0 at 1005a4f0
 * undefined FUN_1005a4f0(void)
 * Address ranges: 1005a4f0-1005a553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a4f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = FUN_10006b80(param_1,0x887602f8,0x887601c2);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

