/*
 * FUN_10022ad0 at 10022ad0
 * undefined FUN_10022ad0(void)
 * Address ranges: 10022ad0-10022af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10022ad0(uint param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 9) {
    uVar1 = (ulonglong)*(byte *)(param_1 + 0x100a0980);
  }
  return uVar1;
}

