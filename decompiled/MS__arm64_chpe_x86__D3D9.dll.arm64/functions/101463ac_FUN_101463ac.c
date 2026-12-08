/*
 * FUN_101463ac at 101463ac
 * undefined FUN_101463ac(void)
 * Address ranges: 101463ac-101463df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101463ac(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x101463cc);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x101463dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

