/*
 * FUN_100d1b60 at 100d1b60
 * undefined FUN_100d1b60(void)
 * Address ranges: 100d1b60-100d1b9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_100d1b60(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = ((&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] & 0xfffffffffff00000) +
          ((&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] & 0x80000) * 2;
  if (0xffffffff < uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1 & 0xffffffff;
}

