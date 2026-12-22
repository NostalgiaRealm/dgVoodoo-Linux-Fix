/*
 * FUN_101278ac at 101278ac
 * undefined FUN_101278ac(void)
 * Address ranges: 101278ac-10127907
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101278ac(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0x10) != 0) && (*(int *)(unaff_w28 + 0xc) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x101278d4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10127904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

