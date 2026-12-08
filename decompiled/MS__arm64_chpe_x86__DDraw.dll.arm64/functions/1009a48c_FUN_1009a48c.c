/*
 * FUN_1009a48c at 1009a48c
 * undefined FUN_1009a48c(void)
 * Address ranges: 1009a48c-1009a4bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a48c(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1009a4ac);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1009a4bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

