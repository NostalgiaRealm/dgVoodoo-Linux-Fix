/*
 * entry at 100d028f
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 100d028f-100d02d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_100d01fd();
    __initterm((undefined4 *)&DAT_100dc000,(undefined4 *)&DAT_100dc014);
  }
  uVar1 = FUN_10091385(param_1,param_2);
  if (param_2 == 0) {
    FUN_100d01d5();
  }
  return uVar1;
}

