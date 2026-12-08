/*
 * FUN_1010ef0c at 1010ef0c
 * undefined FUN_1010ef0c(void)
 * Address ranges: 1010ef0c-1010ef3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010ef0c(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1010ef2c);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1010ef3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

