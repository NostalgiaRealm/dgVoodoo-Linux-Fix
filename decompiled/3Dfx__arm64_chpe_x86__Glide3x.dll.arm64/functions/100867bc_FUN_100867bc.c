/*
 * FUN_100867bc at 100867bc
 * undefined FUN_100867bc(void)
 * Address ranges: 100867bc-100867f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100867bc(int param_1)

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
                    /* WARNING: Could not recover jumptable at 0x100867f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x14);
  return;
}

