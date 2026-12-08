/*
 * FUN_101082ac at 101082ac
 * undefined FUN_101082ac(void)
 * Address ranges: 101082ac-1010833b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101082ac(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if (((*(int *)(unaff_w28 + 0x20) == 0) && (*(int *)(unaff_w28 + 0x14) != 0)) &&
     (*(int *)(unaff_w28 + 0x18) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x101082e0);
    (*(code *)uVar1)();
  }
  if ((*(int *)(unaff_w28 + 0x14) != 0) && (*(int *)(unaff_w28 + 0x1c) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x10108314);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x10108338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

