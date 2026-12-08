/*
 * FUN_10146374 at 10146374
 * undefined FUN_10146374(void)
 * Address ranges: 10146374-101463a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10146374(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10146394);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x101463a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

