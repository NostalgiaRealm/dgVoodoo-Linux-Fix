/*
 * FUN_1013739c at 1013739c
 * undefined FUN_1013739c(void)
 * Address ranges: 1013739c-101373e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013739c(void)

{
  uint uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  do {
    if (*(int *)(unaff_w28 + 4) == (&DAT_10161640)[uVar1]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x43);
                    /* WARNING: Could not recover jumptable at 0x101373e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

