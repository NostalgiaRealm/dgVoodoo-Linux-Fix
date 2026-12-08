/*
 * FUN_101431e4 at 101431e4
 * undefined FUN_101431e4(void)
 * Address ranges: 101431e4-101431ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101431e4(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0xda) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x101431fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

