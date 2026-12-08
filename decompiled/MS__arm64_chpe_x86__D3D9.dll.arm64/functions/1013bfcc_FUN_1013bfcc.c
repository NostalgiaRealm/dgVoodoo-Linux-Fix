/*
 * FUN_1013bfcc at 1013bfcc
 * undefined FUN_1013bfcc(void)
 * Address ranges: 1013bfcc-1013c027
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013bfcc(void)

{
  undefined8 uVar1;
  int unaff_w28;
  
  if ((*(int *)(unaff_w28 + 0x10) != 0) && (*(int *)(unaff_w28 + 0xc) == 0)) {
                    /* WARNING: Does not return */
    uVar1 = SoftwareBreakpoint(0xf004,0x1013bff4);
    (*(code *)uVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x1013c024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

