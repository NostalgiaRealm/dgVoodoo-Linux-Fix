/*
 * FUN_10128754 at 10128754
 * undefined FUN_10128754(void)
 * Address ranges: 10128754-10128783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10128754(int param_1)

{
  undefined1 uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xda44) != 0xa000) {
    uVar1 = (char)*(undefined4 *)(unaff_w28 + 4);
  }
  *(undefined1 *)(param_1 + 0x80) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x10128780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

