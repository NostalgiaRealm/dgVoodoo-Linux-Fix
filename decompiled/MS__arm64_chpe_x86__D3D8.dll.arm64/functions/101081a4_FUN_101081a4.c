/*
 * FUN_101081a4 at 101081a4
 * undefined FUN_101081a4(void)
 * Address ranges: 101081a4-101081e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101081a4(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0xc) != 0) && (*(int *)(unaff_w28 + 8) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x101081c8);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x101081e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

