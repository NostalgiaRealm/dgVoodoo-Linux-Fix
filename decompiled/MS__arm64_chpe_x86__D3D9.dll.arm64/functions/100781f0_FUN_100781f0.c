/*
 * FUN_100781f0 at 100781f0
 * undefined FUN_100781f0(void)
 * Address ranges: 100781f0-1007823b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100781f0(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_10059c00(param_1 + 4,param_2,param_3,param_4);
  if (iVar1 == 1) {
    uVar2 = 1;
  }
  else if (iVar1 == 2) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

