/*
 * FUN_1007f4fc at 1007f4fc
 * undefined FUN_1007f4fc(void)
 * Address ranges: 1007f4fc-1007f527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007f4fc(void)

{
  undefined4 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined4 **)(unaff_w28 + 4);
  *puVar1 = DAT_1009554c;
  *(undefined1 *)(puVar1 + 1) = DAT_10095550;
                    /* WARNING: Could not recover jumptable at 0x1007f524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

