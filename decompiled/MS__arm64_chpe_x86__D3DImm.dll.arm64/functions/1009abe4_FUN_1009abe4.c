/*
 * FUN_1009abe4 at 1009abe4
 * undefined FUN_1009abe4(void)
 * Address ranges: 1009abe4-1009ac2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009abe4(int param_1)

{
  byte *pbVar1;
  int unaff_w28;
  
  pbVar1 = (byte *)(((int)*(uint *)(unaff_w28 + 4) >> 3) + param_1 + 0x20);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(*(uint *)(unaff_w28 + 4) & 7)) ^ 0xff);
                    /* WARNING: Could not recover jumptable at 0x1009ac28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

