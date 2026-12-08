/*
 * FUN_100560b0 at 100560b0
 * undefined FUN_100560b0(void)
 * Address ranges: 100560b0-10056137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100560b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a1078)(DAT_100a4c4c);
  if (iVar1 == 0) {
    FUN_1004bcf0(0);
  }
  uVar2 = FUN_10004d10(param_1,param_2,param_3,param_4,0x80070057);
  (*(code *)PTR_FUN_100a1044)(DAT_100a4c4c);
  return uVar2;
}

