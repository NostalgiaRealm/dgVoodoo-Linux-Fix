/*
 * FUN_101334d0 at 101334d0
 * undefined FUN_101334d0(void)
 * Address ranges: 101334d0-101334fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_101334d0(ulonglong param_1)

{
  undefined8 uVar1;
  
  if ((((uint)param_1 & 0xff) < 0x21) && ((0x100002600U >> (param_1 & 0x3f) & 1) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

