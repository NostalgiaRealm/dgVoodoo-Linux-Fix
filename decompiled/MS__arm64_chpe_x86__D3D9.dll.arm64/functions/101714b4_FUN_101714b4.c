/*
 * FUN_101714b4 at 101714b4
 * undefined FUN_101714b4(void)
 * Address ranges: 101714b4-101714e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101714b4(void)

{
  int unaff_w28;
  
  if (*(undefined4 **)(unaff_w28 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + 0xdc);
  }
                    /* WARNING: Could not recover jumptable at 0x101714e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

