/*
 * FUN_100a5eec at 100a5eec
 * undefined FUN_100a5eec(void)
 * Address ranges: 100a5eec-100a5f17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a5eec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_w28;
  
  uVar1 = *(undefined4 *)(unaff_w28 + 8);
  iVar2 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar2 + 0xc38) = *(undefined4 *)(unaff_w28 + 4);
  *(undefined4 *)(iVar2 + 0xc3c) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x100a5f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

