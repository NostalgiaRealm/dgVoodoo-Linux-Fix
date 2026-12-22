/*
 * FUN_100a7d6c at 100a7d6c
 * undefined FUN_100a7d6c(void)
 * Address ranges: 100a7d6c-100a7d9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a7d6c(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x100a7d8c);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x100a7d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

