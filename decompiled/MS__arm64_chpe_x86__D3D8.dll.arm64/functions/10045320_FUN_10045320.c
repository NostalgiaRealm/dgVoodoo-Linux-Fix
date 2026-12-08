/*
 * FUN_10045320 at 10045320
 * undefined FUN_10045320(void)
 * Address ranges: 10045320-1004546b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045320(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  ulonglong uVar7;
  int local_40 [4];
  
  iVar4 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
  FUN_100fd9e8(iVar4 + 0x1880);
  piVar1 = (int *)(*(int *)(param_1 + 8) + 0x176c0);
  if (*(char *)(param_2 + 0x34) == '\0') {
    FUN_100ec8f8(*piVar1,param_2);
    iVar4 = *(int *)(*(int *)(iVar4 + 0x1a04) + 0x910);
    *(char *)(param_2 + 0x34) = iVar4 != -1;
    if (*(int *)(param_1 + 0xc) != 0 && iVar4 != -1) {
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar5,param_1);
    }
  }
  else {
    iVar3 = *piVar1;
    iVar2 = iVar3 + 0x1c;
    local_40[0] = param_2;
    (*(code *)PTR_FUN_10134070)(iVar2);
    uVar6 = FUN_100ecc18(iVar3 + 0xc,local_40);
    if ((int)uVar6 != 0) {
      FUN_100eb9c0(uVar6,uVar6 & 0xffffffff,0);
    }
    (*(code *)PTR_FUN_101340bc)(iVar2);
    while (uVar7 = *(ulonglong *)(param_2 + 0x20),
          uVar6 = FUN_100e1c48(*(undefined4 *)(iVar4 + 0x1a04)), uVar6 < uVar7) {
      DataMemoryBarrier(2,2);
      Yield();
    }
  }
  return;
}

