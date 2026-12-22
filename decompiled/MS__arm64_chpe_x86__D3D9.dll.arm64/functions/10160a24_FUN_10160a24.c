/*
 * FUN_10160a24 at 10160a24
 * undefined FUN_10160a24(void)
 * Address ranges: 10160a24-10160a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10160a24(int param_1)

{
  undefined1 uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xf748) != 0xa000) {
    uVar1 = (char)*(undefined4 *)(unaff_w28 + 4);
  }
  *(undefined1 *)(param_1 + 0x80) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x10160a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

