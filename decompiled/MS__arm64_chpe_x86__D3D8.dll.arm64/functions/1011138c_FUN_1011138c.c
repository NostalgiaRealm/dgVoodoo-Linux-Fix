/*
 * FUN_1011138c at 1011138c
 * undefined FUN_1011138c(void)
 * Address ranges: 1011138c-101113bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011138c(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x101113ac);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x101113bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

