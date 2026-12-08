/*
 * FUN_1007ef1c at 1007ef1c
 * undefined FUN_1007ef1c(void)
 * Address ranges: 1007ef1c-1007ef47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ef1c(void)

{
  undefined4 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined4 **)(unaff_w28 + 4);
  *puVar1 = DAT_1009551c;
  *(undefined1 *)(puVar1 + 1) = DAT_10095520;
                    /* WARNING: Could not recover jumptable at 0x1007ef44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

