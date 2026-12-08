/*
 * FUN_10093bb4 at 10093bb4
 * undefined FUN_10093bb4(void)
 * Address ranges: 10093bb4-10093bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10093bb4(void)

{
  byte bVar1;
  int unaff_w28;
  
  bVar1 = 0;
  if (*(byte *)(unaff_w28 + 8) != 0) {
    do {
      bVar1 = bVar1 + 1;
    } while (bVar1 < *(byte *)(unaff_w28 + 8));
  }
                    /* WARNING: Could not recover jumptable at 0x10093bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

