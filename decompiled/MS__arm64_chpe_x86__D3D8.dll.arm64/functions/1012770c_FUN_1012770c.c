/*
 * FUN_1012770c at 1012770c
 * undefined FUN_1012770c(void)
 * Address ranges: 1012770c-1012774f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012770c(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0xc) != 0) && (*(int *)(unaff_w28 + 8) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10127730);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1012774c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

