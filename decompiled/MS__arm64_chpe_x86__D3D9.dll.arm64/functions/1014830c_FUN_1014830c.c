/*
 * FUN_1014830c at 1014830c
 * undefined FUN_1014830c(void)
 * Address ranges: 1014830c-10148387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014830c(uint *param_1)

{
  uint uVar1;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  undefined8 uVar2;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (uint *)(*DAT_1015d028)();
  }
  uVar1 = *param_1;
  if (uVar1 < 3) {
    uVar2 = *(undefined8 *)unaff_w28[1];
    *(undefined8 *)(param_1 + (uVar1 + 1) * 4 + 2) = ((undefined8 *)unaff_w28[1])[1];
    *(undefined8 *)(param_1 + (uVar1 + 1) * 4) = uVar2;
    *param_1 = *param_1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x10148374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

