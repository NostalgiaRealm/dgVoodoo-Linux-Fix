/*
 * FUN_101143cc at 101143cc
 * undefined FUN_101143cc(void)
 * Address ranges: 101143cc-10114407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101143cc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_w28;
  
  iVar1 = *(int *)(unaff_w28 + 4);
  puVar2 = *(undefined4 **)(unaff_w28 + 8);
  *(undefined4 *)(iVar1 + -0x56f0) = puVar2[1];
  *(undefined4 *)(iVar1 + -0x56f4) = *puVar2;
                    /* WARNING: Could not recover jumptable at 0x10114404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

