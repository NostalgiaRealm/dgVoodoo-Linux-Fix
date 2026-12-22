/*
 * FUN_1016fb5c at 1016fb5c
 * undefined FUN_1016fb5c(void)
 * Address ranges: 1016fb5c-1016fba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016fb5c(void)

{
  int unaff_w28;
  
  if ((*(uint *)(unaff_w28 + 8) < 0x10) && (*(undefined4 **)(unaff_w28 + 0xc) != (undefined4 *)0x0))
  {
    **(undefined4 **)(unaff_w28 + 0xc) =
         *(undefined4 *)(*(int *)(unaff_w28 + 4) + *(uint *)(unaff_w28 + 8) * 4 + 0x5bdc);
  }
                    /* WARNING: Could not recover jumptable at 0x1016fba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x10);
  return;
}

