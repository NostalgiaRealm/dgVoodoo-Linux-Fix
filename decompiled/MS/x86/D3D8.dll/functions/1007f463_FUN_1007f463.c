/*
 * FUN_1007f463 at 1007f463
 * undefined4 __stdcall FUN_1007f463(int param_1, undefined4 * param_2)
 * Address ranges: 1007f463-1007f487
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007f463(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + -0x20) == '\0') {
    uVar1 = FUN_1000928d((void *)(param_1 + -0x58e0),param_2);
  }
  else {
    uVar1 = 0x8876086b;
  }
  return uVar1;
}

