/*
 * FUN_10082695 at 10082695
 * undefined4 __stdcall FUN_10082695(int param_1, undefined4 * param_2)
 * Address ranges: 10082695-100826bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10082695(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_1007ba2c(*(int *)(param_1 + -0x38) + 0x58e0,0x100b0310,param_2);
  }
  return uVar1;
}

