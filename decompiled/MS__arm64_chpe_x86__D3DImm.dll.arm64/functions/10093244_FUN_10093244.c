/*
 * FUN_10093244 at 10093244
 * undefined FUN_10093244(void)
 * Address ranges: 10093244-10093267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10093244(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x10093264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)
            (4,*(longlong *)(param_1 + 0x68) >> 0x20 & 0xffffffff);
  return;
}

