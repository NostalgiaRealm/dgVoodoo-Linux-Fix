/*
 * FUN_100a5b84 at 100a5b84
 * undefined FUN_100a5b84(void)
 * Address ranges: 100a5b84-100a5bb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a5b84(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x100a5ba4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x100a5bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

