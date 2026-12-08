/*
 * FUN_1013cd34 at 1013cd34
 * undefined FUN_1013cd34(void)
 * Address ranges: 1013cd34-1013cd73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013cd34(int param_1)

{
  undefined2 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined2 **)(unaff_w28 + 4);
  *puVar1 = 0x100;
  *(bool *)(puVar1 + 1) = 0xa0ff < *(int *)(param_1 + 0xf748);
                    /* WARNING: Could not recover jumptable at 0x1013cd70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

