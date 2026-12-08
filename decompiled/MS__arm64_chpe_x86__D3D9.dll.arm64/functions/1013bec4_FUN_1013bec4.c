/*
 * FUN_1013bec4 at 1013bec4
 * undefined FUN_1013bec4(void)
 * Address ranges: 1013bec4-1013bf07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013bec4(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0xc) != 0) && (*(int *)(unaff_w28 + 8) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1013bee8);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1013bf04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

