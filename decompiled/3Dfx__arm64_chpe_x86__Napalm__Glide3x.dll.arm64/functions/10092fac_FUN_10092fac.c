/*
 * FUN_10092fac at 10092fac
 * undefined FUN_10092fac(void)
 * Address ranges: 10092fac-10093003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10092fac(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_w28;
  
  puVar2 = *(undefined4 **)(unaff_w28 + 8);
  puVar1 = *(undefined4 **)(unaff_w28 + 0xc);
  puVar3 = *(undefined4 **)(unaff_w28 + 0x10);
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0x2cf8);
  *puVar2 = *(undefined4 *)(param_1 + 0x2cfc);
  *puVar1 = *(undefined4 *)(param_1 + 0x2d00);
  *puVar3 = *(undefined4 *)(param_1 + 0x2d04);
                    /* WARNING: Could not recover jumptable at 0x10093000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x14);
  return;
}

