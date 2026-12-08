/*
 * FUN_10143eac at 10143eac
 * undefined FUN_10143eac(void)
 * Address ranges: 10143eac-10143edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10143eac(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10143ecc);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10143edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

