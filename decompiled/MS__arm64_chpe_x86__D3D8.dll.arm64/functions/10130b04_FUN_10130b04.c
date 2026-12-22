/*
 * FUN_10130b04 at 10130b04
 * undefined FUN_10130b04(void)
 * Address ranges: 10130b04-10130b37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10130b04(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0x1c) == 0) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10130b24);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10130b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

