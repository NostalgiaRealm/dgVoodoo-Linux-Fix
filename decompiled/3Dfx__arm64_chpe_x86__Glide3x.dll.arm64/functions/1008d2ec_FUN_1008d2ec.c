/*
 * FUN_1008d2ec at 1008d2ec
 * undefined FUN_1008d2ec(void)
 * Address ranges: 1008d2ec-1008d343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d2ec(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_w28;
  
  puVar2 = *(undefined4 **)(unaff_w28 + 8);
  puVar1 = *(undefined4 **)(unaff_w28 + 0xc);
  puVar3 = *(undefined4 **)(unaff_w28 + 0x10);
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0x2bb8);
  *puVar2 = *(undefined4 *)(param_1 + 0x2bbc);
  *puVar1 = *(undefined4 *)(param_1 + 0x2bc0);
  *puVar3 = *(undefined4 *)(param_1 + 0x2bc4);
                    /* WARNING: Could not recover jumptable at 0x1008d340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x14);
  return;
}

