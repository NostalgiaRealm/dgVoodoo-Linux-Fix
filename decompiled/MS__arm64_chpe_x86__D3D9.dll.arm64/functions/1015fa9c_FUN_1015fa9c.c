/*
 * FUN_1015fa9c at 1015fa9c
 * undefined FUN_1015fa9c(void)
 * Address ranges: 1015fa9c-1015faf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015fa9c(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0x10) != 0) && (*(int *)(unaff_w28 + 0xc) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1015fac4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1015faf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

