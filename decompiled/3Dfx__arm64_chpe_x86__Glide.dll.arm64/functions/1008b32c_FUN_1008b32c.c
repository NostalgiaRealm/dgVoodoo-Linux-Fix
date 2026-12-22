/*
 * FUN_1008b32c at 1008b32c
 * undefined FUN_1008b32c(void)
 * Address ranges: 1008b32c-1008b39f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b32c(undefined4 param_1)

{
  uint uVar1;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  uVar1 = (uint)unaff_w28 & 0xfffffff0;
  *(ulonglong *)(uVar1 - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(uVar1 - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_1009d020)();
  }
  *(undefined4 *)(uVar1 - 0x14) = param_1;
  *(uint *)(uVar1 - 0x18) = unaff_w28[1];
  *(uint *)(uVar1 - 0x1c) = unaff_w28[2];
  *(uint *)(uVar1 - 0x20) = unaff_w28[3];
  FUN_1002c5f0(*(undefined4 *)(uVar1 - 0x14),*(undefined4 *)(uVar1 - 0x18),
               *(undefined4 *)(uVar1 - 0x1c),*(undefined4 *)(uVar1 - 0x20));
                    /* WARNING: Could not recover jumptable at 0x1008b38c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x10);
  return;
}

