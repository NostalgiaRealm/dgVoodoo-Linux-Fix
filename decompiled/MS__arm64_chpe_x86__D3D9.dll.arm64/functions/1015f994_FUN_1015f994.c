/*
 * FUN_1015f994 at 1015f994
 * undefined FUN_1015f994(void)
 * Address ranges: 1015f994-1015f9d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015f994(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0xc) != 0) && (*(int *)(unaff_w28 + 8) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1015f9b8);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1015f9d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

