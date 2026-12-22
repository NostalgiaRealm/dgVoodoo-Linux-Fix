/*
 * FUN_1008c8a4 at 1008c8a4
 * undefined FUN_1008c8a4(void)
 * Address ranges: 1008c8a4-1008c8d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c8a4(int param_1)

{
  undefined1 uVar1;
  int unaff_w28;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1dd0) != 0xa000) {
    uVar1 = (char)*(undefined4 *)(unaff_w28 + 4);
  }
  *(undefined1 *)(param_1 + 0x78) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x1008c8d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

