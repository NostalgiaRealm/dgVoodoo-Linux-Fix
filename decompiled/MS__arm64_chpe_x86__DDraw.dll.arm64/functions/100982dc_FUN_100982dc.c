/*
 * FUN_100982dc at 100982dc
 * undefined FUN_100982dc(void)
 * Address ranges: 100982dc-1009830f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100982dc(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x100982fc);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1009830c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

