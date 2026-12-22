/*
 * FUN_1012e684 at 1012e684
 * undefined FUN_1012e684(void)
 * Address ranges: 1012e684-1012e6b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012e684(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1012e6a4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1012e6b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

