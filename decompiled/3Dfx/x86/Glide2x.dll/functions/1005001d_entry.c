/*
 * entry at 1005001d
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 1005001d-1005005e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_10050551();
    __initterm((undefined4 *)&DAT_10058000,(undefined4 *)&DAT_10058004);
  }
  uVar1 = FUN_100025e7(param_1,param_2);
  if (param_2 == 0) {
    FUN_10050529();
  }
  return uVar1;
}

