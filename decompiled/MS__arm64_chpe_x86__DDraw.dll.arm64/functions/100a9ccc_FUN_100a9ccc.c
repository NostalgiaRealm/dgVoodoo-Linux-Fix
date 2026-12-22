/*
 * FUN_100a9ccc at 100a9ccc
 * undefined FUN_100a9ccc(void)
 * Address ranges: 100a9ccc-100a9d03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a9ccc(int param_1)

{
  int iVar1;
  int unaff_w28;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x230;
  *(ulonglong *)(&DAT_100cd350 + iVar1) =
       *(longlong *)(&DAT_100cd350 + iVar1) + (ulonglong)*(uint *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x100a9d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

