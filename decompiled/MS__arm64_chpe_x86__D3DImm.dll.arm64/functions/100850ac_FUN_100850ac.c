/*
 * FUN_100850ac at 100850ac
 * undefined FUN_100850ac(void)
 * Address ranges: 100850ac-100850db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100850ac(int param_1)

{
  undefined1 uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1dd0) != 0xa000) {
    uVar1 = (char)*(undefined4 *)(unaff_w28 + 4);
  }
  *(undefined1 *)(param_1 + 0x78) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x100850d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

