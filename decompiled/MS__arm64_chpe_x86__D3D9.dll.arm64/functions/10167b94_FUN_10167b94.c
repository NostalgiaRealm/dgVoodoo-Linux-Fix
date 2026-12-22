/*
 * FUN_10167b94 at 10167b94
 * undefined FUN_10167b94(void)
 * Address ranges: 10167b94-10167bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10167b94(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10167bb4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10167bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

