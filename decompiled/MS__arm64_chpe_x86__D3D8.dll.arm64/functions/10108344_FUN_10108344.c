/*
 * FUN_10108344 at 10108344
 * undefined FUN_10108344(void)
 * Address ranges: 10108344-1010839f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10108344(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0x10) != 0) && (*(int *)(unaff_w28 + 0xc) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1010836c);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1010839c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

