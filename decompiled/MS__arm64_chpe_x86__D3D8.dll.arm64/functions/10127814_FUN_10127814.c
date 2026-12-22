/*
 * FUN_10127814 at 10127814
 * undefined FUN_10127814(void)
 * Address ranges: 10127814-101278a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10127814(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if (((*(int *)(unaff_w28 + 0x20) == 0) && (*(int *)(unaff_w28 + 0x14) != 0)) &&
     (*(int *)(unaff_w28 + 0x18) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10127848);
    (*(code *)uVar1)();
  }
  if ((*(int *)(unaff_w28 + 0x14) != 0) && (*(int *)(unaff_w28 + 0x1c) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1012787c);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x101278a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

