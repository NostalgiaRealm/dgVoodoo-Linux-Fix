/*
 * entry at 100ae8be
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 100ae8be-100ae8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_100ae3e4();
    __initterm((undefined4 *)&DAT_100b9000,(undefined4 *)&DAT_100b9034);
  }
  uVar1 = FUN_1007abf8(param_1,param_2);
  if (param_2 == 0) {
    FUN_100ae3bc();
  }
  return uVar1;
}

