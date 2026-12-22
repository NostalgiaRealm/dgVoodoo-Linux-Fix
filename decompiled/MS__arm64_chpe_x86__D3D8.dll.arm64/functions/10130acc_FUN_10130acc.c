/*
 * FUN_10130acc at 10130acc
 * undefined FUN_10130acc(void)
 * Address ranges: 10130acc-10130aff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10130acc(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10130aec);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10130afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

