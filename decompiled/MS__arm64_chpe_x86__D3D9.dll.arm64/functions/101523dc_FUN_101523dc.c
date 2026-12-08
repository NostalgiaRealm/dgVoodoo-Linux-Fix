/*
 * FUN_101523dc at 101523dc
 * undefined FUN_101523dc(void)
 * Address ranges: 101523dc-101523ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101523dc(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x101523fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)
            (4,*(longlong *)(param_1 + 0x68) >> 0x20 & 0xffffffff);
  return;
}

