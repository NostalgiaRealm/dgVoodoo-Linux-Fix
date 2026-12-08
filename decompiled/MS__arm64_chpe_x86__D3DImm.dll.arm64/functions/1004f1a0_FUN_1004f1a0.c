/*
 * FUN_1004f1a0 at 1004f1a0
 * undefined FUN_1004f1a0(void)
 * Address ranges: 1004f1a0-1004f1eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004f1a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10081d30(0xa4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10065350(iVar1,param_1,param_2);
  }
  return uVar2;
}

