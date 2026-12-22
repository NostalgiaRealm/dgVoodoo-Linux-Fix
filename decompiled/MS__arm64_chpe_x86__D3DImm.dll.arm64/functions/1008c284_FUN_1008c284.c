/*
 * FUN_1008c284 at 1008c284
 * undefined FUN_1008c284(void)
 * Address ranges: 1008c284-1008c2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c284(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int unaff_w28;
  
  uVar2 = *(uint *)(unaff_w28 + 8);
  if (*(uint *)(unaff_w28 + 4) < *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(unaff_w28 + 4);
  }
  puVar1 = (uint *)(param_1 + 0x18);
  if (*puVar1 < uVar2) {
    *puVar1 = uVar2;
    if (*(uint *)(param_1 + 0x10) < uVar2) {
      *puVar1 = *(uint *)(param_1 + 0x10);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x1008c2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

