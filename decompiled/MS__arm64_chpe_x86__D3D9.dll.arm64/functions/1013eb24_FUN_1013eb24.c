/*
 * FUN_1013eb24 at 1013eb24
 * undefined FUN_1013eb24(void)
 * Address ranges: 1013eb24-1013eb5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013eb24(int param_1)

{
  undefined1 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined1 **)(unaff_w28 + 4);
  *puVar1 = *(undefined1 *)(*(int *)(param_1 + 0xf6bc) + 0x13);
  *(undefined2 *)(puVar1 + 1) = 0x101;
                    /* WARNING: Could not recover jumptable at 0x1013eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

