/*
 * FUN_10141974 at 10141974
 * undefined FUN_10141974(void)
 * Address ranges: 10141974-1014198f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10141974(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1014198c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

