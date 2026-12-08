/*
 * FUN_10083934 at 10083934
 * undefined FUN_10083934(void)
 * Address ranges: 10083934-1008395b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083934(void)

{
  int unaff_w28;
  
  *(undefined1 *)(**(int **)(unaff_w28 + 4) + 0x2bc9) = 1;
                    /* WARNING: Could not recover jumptable at 0x10083958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

