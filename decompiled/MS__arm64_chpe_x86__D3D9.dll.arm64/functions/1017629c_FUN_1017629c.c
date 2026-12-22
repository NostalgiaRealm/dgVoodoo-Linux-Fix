/*
 * FUN_1017629c at 1017629c
 * undefined FUN_1017629c(void)
 * Address ranges: 1017629c-101762bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1017629c(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x101762b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

