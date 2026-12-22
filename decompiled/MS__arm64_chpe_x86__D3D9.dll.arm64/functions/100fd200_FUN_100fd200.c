/*
 * FUN_100fd200 at 100fd200
 * undefined FUN_100fd200(void)
 * Address ranges: 100fd200-100fd23f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_100fd200(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = ((&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] & 0xfffffffffff00000) +
          ((&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] & 0x80000) * 2;
  if (0xffffffff < uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1 & 0xffffffff;
}

