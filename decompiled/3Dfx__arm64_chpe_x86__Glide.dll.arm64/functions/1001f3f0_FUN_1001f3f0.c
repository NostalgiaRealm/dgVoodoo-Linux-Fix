/*
 * FUN_1001f3f0 at 1001f3f0
 * undefined FUN_1001f3f0(void)
 * Address ranges: 1001f3f0-1001f417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1001f3f0(uint param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 9) {
    uVar1 = (ulonglong)*(byte *)(param_1 + 0x10096980);
  }
  return uVar1;
}

