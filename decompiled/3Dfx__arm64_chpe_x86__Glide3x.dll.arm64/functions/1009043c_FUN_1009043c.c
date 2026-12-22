/*
 * FUN_1009043c at 1009043c
 * undefined FUN_1009043c(void)
 * Address ranges: 1009043c-10090477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009043c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_w28;
  
  puVar2 = *(undefined4 **)(unaff_w28 + 8);
  puVar1 = *(undefined4 **)(unaff_w28 + 0xc);
  puVar3 = *(undefined4 **)(unaff_w28 + 0x10);
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0xd348);
  *puVar2 = *(undefined4 *)(param_1 + 0xd34c);
  *puVar1 = *(undefined4 *)(param_1 + 0xd350);
  *puVar3 = *(undefined4 *)(param_1 + 0xd354);
                    /* WARNING: Could not recover jumptable at 0x10090474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x14);
  return;
}

