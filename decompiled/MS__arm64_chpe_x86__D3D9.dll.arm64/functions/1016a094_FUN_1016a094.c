/*
 * FUN_1016a094 at 1016a094
 * undefined FUN_1016a094(void)
 * Address ranges: 1016a094-1016a0c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016a094(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1016a0b4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1016a0c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

