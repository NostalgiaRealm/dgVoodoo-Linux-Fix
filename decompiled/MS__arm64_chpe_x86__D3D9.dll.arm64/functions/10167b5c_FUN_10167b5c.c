/*
 * FUN_10167b5c at 10167b5c
 * undefined FUN_10167b5c(void)
 * Address ranges: 10167b5c-10167b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10167b5c(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10167b7c);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10167b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

