/*
 * FUN_100b0ef4 at 100b0ef4
 * undefined FUN_100b0ef4(void)
 * Address ranges: 100b0ef4-100b0f3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b0ef4(int param_1)

{
  byte *pbVar1;
  int unaff_w28;
  
  pbVar1 = (byte *)(((int)*(uint *)(unaff_w28 + 4) >> 3) + param_1 + 0x20);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(*(uint *)(unaff_w28 + 4) & 7)) ^ 0xff);
                    /* WARNING: Could not recover jumptable at 0x100b0f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

