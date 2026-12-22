/*
 * entry at 100d0b9f
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 100d0b9f-100d0be0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_100d0b0d();
    __initterm((undefined4 *)&DAT_100dd000,(undefined4 *)&DAT_100dd010);
  }
  uVar1 = FUN_10091496(param_1,param_2);
  if (param_2 == 0) {
    FUN_100d0ae5();
  }
  return uVar1;
}

