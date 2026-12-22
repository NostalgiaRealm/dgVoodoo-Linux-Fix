/*
 * FUN_10088e9c at 10088e9c
 * undefined FUN_10088e9c(void)
 * Address ranges: 10088e9c-10088ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10088e9c(void)

{
  undefined4 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined4 **)(unaff_w28 + 4);
  *puVar1 = DAT_1009f54c;
  *(undefined1 *)(puVar1 + 1) = DAT_1009f550;
                    /* WARNING: Could not recover jumptable at 0x10088ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

