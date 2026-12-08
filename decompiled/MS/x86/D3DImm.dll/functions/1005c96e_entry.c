/*
 * entry at 1005c96e
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 1005c96e-1005c9af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_1005c9d8();
    __initterm((undefined4 *)&DAT_10062000,(undefined4 *)&DAT_10062020);
  }
  uVar1 = FUN_1004aee1(param_1,param_2);
  if (param_2 == 0) {
    FUN_1005c9b0();
  }
  return uVar1;
}

