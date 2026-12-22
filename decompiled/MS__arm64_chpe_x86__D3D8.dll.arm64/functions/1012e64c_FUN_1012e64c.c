/*
 * FUN_1012e64c at 1012e64c
 * undefined FUN_1012e64c(void)
 * Address ranges: 1012e64c-1012e67f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012e64c(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1012e66c);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1012e67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

