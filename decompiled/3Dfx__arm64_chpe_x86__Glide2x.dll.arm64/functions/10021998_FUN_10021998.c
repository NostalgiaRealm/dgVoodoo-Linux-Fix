/*
 * FUN_10021998 at 10021998
 * undefined FUN_10021998(void)
 * Address ranges: 10021998-100219bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10021998(uint param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 9) {
    uVar1 = (ulonglong)*(byte *)(param_1 + 0x1009f950);
  }
  return uVar1;
}

