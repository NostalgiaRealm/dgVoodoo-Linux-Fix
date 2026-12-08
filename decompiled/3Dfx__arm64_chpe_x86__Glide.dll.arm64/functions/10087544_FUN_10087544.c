/*
 * FUN_10087544 at 10087544
 * undefined FUN_10087544(void)
 * Address ranges: 10087544-10087563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087544(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x10087560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

