/*
 * FUN_1005c890 at 1005c890
 * undefined FUN_1005c890(void)
 * Address ranges: 1005c890-1005c903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c890(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = FUN_100038a0(param_1,param_2,0x80070057,0x88760836);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

