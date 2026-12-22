/*
 * FUN_1016a05c at 1016a05c
 * undefined FUN_1016a05c(void)
 * Address ranges: 1016a05c-1016a08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016a05c(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1016a07c);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1016a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

