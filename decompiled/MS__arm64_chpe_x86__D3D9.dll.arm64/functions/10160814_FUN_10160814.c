/*
 * FUN_10160814 at 10160814
 * undefined FUN_10160814(void)
 * Address ranges: 10160814-10160853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10160814(int param_1)

{
  undefined2 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined2 **)(unaff_w28 + 4);
  *puVar1 = 0x100;
  *(bool *)(puVar1 + 1) = 0xa0ff < *(int *)(param_1 + 0xf748);
                    /* WARNING: Could not recover jumptable at 0x10160850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

