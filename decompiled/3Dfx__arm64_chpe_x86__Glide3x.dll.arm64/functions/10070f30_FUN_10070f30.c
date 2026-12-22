/*
 * FUN_10070f30 at 10070f30
 * undefined FUN_10070f30(void)
 * Address ranges: 10070f30-10071023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070f30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  
  if (*(int *)(param_2 + 0xd68) != 0) {
    iVar2 = *(int *)(param_2 + 8);
    iVar3 = *(int *)(param_2 + 0xd6c);
    (*(code *)PTR_FUN_100aa03c)(param_1 + 0x4a0);
    uVar6 = 0;
    do {
      piVar1 = (int *)(param_1 + iVar2 * 0x1510 + 0x7fc + uVar6 * 4);
      if (iVar3 == *piVar1) {
        *piVar1 = 0;
      }
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar3);
    (*(code *)PTR_FUN_100aa090)(param_1 + 0x4a0);
    uVar5 = (*pcVar4)();
    (*extraout_w11_00)(uVar5);
    *(int *)(param_2 + 0xd6c) = 0;
    *(int *)(param_2 + 0xd68) = 0;
  }
  return;
}

