/*
 * FUN_10139144 at 10139144
 * undefined FUN_10139144(void)
 * Address ranges: 10139144-1013916b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10139144(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10139168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

