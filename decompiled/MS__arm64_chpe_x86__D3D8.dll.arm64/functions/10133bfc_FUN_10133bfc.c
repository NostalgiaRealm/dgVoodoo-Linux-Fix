/*
 * FUN_10133bfc at 10133bfc
 * undefined FUN_10133bfc(void)
 * Address ranges: 10133bfc-10133c37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10133bfc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_w28;
  
  iVar1 = *(int *)(unaff_w28 + 4);
  puVar2 = *(undefined4 **)(unaff_w28 + 8);
  *(undefined4 *)(iVar1 + -0x56f0) = puVar2[1];
  *(undefined4 *)(iVar1 + -0x56f4) = *puVar2;
                    /* WARNING: Could not recover jumptable at 0x10133c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

