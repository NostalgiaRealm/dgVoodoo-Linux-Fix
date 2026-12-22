/*
 * FUN_1015af0c at 1015af0c
 * undefined FUN_1015af0c(void)
 * Address ranges: 1015af0c-1015af57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015af0c(void)

{
  uint uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  do {
    if (*(int *)(unaff_w28 + 4) == (&DAT_10185680)[uVar1]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x43);
                    /* WARNING: Could not recover jumptable at 0x1015af54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

