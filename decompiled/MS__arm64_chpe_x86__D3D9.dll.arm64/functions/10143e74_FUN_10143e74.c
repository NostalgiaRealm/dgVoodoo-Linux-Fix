/*
 * FUN_10143e74 at 10143e74
 * undefined FUN_10143e74(void)
 * Address ranges: 10143e74-10143ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10143e74(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x18) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10143e94);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10143ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

