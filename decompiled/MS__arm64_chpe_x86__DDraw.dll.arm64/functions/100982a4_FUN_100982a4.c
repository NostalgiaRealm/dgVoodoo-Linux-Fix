/*
 * FUN_100982a4 at 100982a4
 * undefined FUN_100982a4(void)
 * Address ranges: 100982a4-100982d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100982a4(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x100982c4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x100982d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

