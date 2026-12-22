/*
 * FUN_100a5bbc at 100a5bbc
 * undefined FUN_100a5bbc(void)
 * Address ranges: 100a5bbc-100a5bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a5bbc(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x100a5bdc);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x100a5bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

