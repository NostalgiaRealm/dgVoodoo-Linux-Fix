/*
 * FUN_10111354 at 10111354
 * undefined FUN_10111354(void)
 * Address ranges: 10111354-10111387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10111354(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10111374);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10111384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

