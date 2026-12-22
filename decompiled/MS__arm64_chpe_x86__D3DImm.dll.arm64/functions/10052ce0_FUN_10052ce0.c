/*
 * FUN_10052ce0 at 10052ce0
 * undefined FUN_10052ce0(void)
 * Address ranges: 10052ce0-10052d2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10052ce0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_100894d0(0xa4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10068d00(iVar1,param_1,param_2);
  }
  return uVar2;
}

