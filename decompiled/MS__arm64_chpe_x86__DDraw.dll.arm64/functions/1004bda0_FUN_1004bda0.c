/*
 * FUN_1004bda0 at 1004bda0
 * undefined FUN_1004bda0(void)
 * Address ranges: 1004bda0-1004bdfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004bda0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar2 = FUN_10057290(param_1);
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

