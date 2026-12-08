/*
 * FUN_101441dc at 101441dc
 * undefined FUN_101441dc(void)
 * Address ranges: 101441dc-101441ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101441dc(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd5a) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x101441fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

