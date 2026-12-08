/*
 * FUN_1009df01 at 1009df01
 * undefined4 __stdcall FUN_1009df01(int param_1, undefined4 * param_2)
 * Address ranges: 1009df01-1009df20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009df01(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xd0);
    uVar1 = 0;
  }
  return uVar1;
}

