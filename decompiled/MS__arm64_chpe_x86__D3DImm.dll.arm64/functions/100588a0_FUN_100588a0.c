/*
 * FUN_100588a0 at 100588a0
 * undefined FUN_100588a0(void)
 * Address ranges: 100588a0-10058903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100588a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a1078)(DAT_100a4c4c);
  if (iVar1 == 0) {
    FUN_1004bcf0(0);
  }
  uVar2 = FUN_100037b0(param_1,0x88760835,0x8007000e);
  (*(code *)PTR_FUN_100a1044)(DAT_100a4c4c);
  return uVar2;
}

