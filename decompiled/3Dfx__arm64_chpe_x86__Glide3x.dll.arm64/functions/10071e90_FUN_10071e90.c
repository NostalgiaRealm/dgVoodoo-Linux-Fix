/*
 * FUN_10071e90 at 10071e90
 * undefined FUN_10071e90(void)
 * Address ranges: 10071e90-10071f37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071e90(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  code *extraout_w11;
  
  (*(code *)PTR_FUN_100aa03c)(param_1 + 0x4a0);
  uVar2 = 0;
  do {
    piVar1 = (int *)(param_1 + param_2 * 0x1510 + 0x704 + uVar2 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_3);
  (*(code *)PTR_FUN_100aa090)(param_1 + 0x4a0);
  return;
}

