/*
 * FUN_1009df30 at 1009df30
 * undefined4 __stdcall FUN_1009df30(int param_1, undefined4 * param_2)
 * Address ranges: 1009df30-1009df4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009df30(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xdc);
    uVar1 = 0;
  }
  return uVar1;
}

