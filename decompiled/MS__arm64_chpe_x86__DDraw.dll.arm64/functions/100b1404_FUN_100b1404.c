/*
 * FUN_100b1404 at 100b1404
 * undefined FUN_100b1404(void)
 * Address ranges: 100b1404-100b1423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b1404(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x100b1420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

