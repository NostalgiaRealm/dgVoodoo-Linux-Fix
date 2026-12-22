/*
 * FUN_101301bc at 101301bc
 * undefined FUN_101301bc(void)
 * Address ranges: 101301bc-101301e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101301bc(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
                    /* WARNING: Could not recover jumptable at 0x101301e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

