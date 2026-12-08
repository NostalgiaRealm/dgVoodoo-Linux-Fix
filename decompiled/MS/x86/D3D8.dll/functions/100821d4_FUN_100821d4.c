/*
 * FUN_100821d4 at 100821d4
 * undefined4 __stdcall FUN_100821d4(int param_1, undefined4 * param_2)
 * Address ranges: 100821d4-100821fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100821d4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_1007b5c2(*(int *)(param_1 + -0x38) + 0x58e0,0x100af310,param_2);
  }
  return uVar1;
}

