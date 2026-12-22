/*
 * FUN_1006cf20 at 1006cf20
 * undefined FUN_1006cf20(void)
 * Address ranges: 1006cf20-1006cfef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006cf20(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *extraout_w11;
  
  (*(code *)PTR_FUN_100a603c)(param_1 + 0x4a0);
  iVar2 = param_1 + param_2 * 0x1510;
  uVar3 = 0;
  do {
    piVar1 = (int *)(iVar2 + 0x604 + uVar3 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  uVar3 = 0;
  do {
    piVar1 = (int *)(iVar2 + 0x5d4 + uVar3 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xc);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_3);
  (*(code *)PTR_FUN_100a6090)(param_1 + 0x4a0);
  return;
}

