/*
 * FUN_100a7da4 at 100a7da4
 * undefined FUN_100a7da4(void)
 * Address ranges: 100a7da4-100a7dd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a7da4(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x100a7dc4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x100a7dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

