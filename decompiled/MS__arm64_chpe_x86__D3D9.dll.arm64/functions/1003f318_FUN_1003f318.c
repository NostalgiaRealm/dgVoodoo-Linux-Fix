/*
 * FUN_1003f318 at 1003f318
 * undefined FUN_1003f318(void)
 * Address ranges: 1003f318-1003f657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f318(undefined4 param_1,ulonglong param_2)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(param_1);
  (*pcVar1)();
  iVar6 = (*extraout_w11_00)(param_1);
  iVar8 = DAT_10195ad0;
  if ((iVar5 != 0) && (iVar6 = (&DAT_10196380)[iVar6 * 0x8c], iVar6 != 0)) {
    if ((param_2 & 1) != 0) {
      puVar9 = (undefined4 *)(DAT_10195ad0 + 0x76c);
      (*pcVar1)();
      (*extraout_w11_01)(iVar6,iVar5,*puVar9);
    }
    (*pcVar1)();
    iVar5 = (*extraout_w11_02)(iVar6,iVar5,0,0,4,2,2,0,0);
    if (iVar5 != 0) {
      (*pcVar1)();
      cVar2 = (*extraout_w11_03)(iVar5);
      if (cVar2 == '\0') {
        (*pcVar1)();
        uVar7 = (*extraout_w11_04)(param_1);
        iVar6 = FUN_10152ed0(DAT_10195ad0,uVar7);
        if (iVar6 != 0) {
          uVar7 = FUN_10152e70(iVar6,0,FUN_101530c0);
          *(undefined4 *)(iVar6 + 0x1c) = uVar7;
          (*(code *)PTR_FUN_10191274)(iVar6 + 0x2c);
        }
      }
      (*pcVar1)();
      cVar3 = (*extraout_w11_05)(iVar5);
      if (cVar3 != '\0') {
        (*pcVar1)();
        (*extraout_w11_06)(iVar5);
        (*pcVar1)();
        cVar3 = (*extraout_w11_07)(iVar5);
        if (*(char *)(DAT_10195ad0 + 0x7e6) == '\0') {
          *(bool *)(iVar8 + 0x784) = cVar3 == '\0';
        }
        (*pcVar1)();
        uVar4 = (*extraout_w11_08)(param_1);
        FUN_1003f7e0(param_1,uVar4,cVar3);
        if (*(int *)(DAT_10195ad0 + 0x330) != 0) {
          (*(code *)PTR_FUN_10191244)(*(int *)(DAT_10195ad0 + 0x330),0x408,0,0);
        }
      }
      (*pcVar1)();
      (*extraout_w11_09)(iVar5);
      if (cVar2 == '\0') {
        (*pcVar1)();
        uVar7 = (*extraout_w11_10)(param_1);
        iVar8 = FUN_10152ed0(DAT_10195ad0,uVar7);
        if (iVar8 != 0) {
          FUN_10152e70(iVar8,0,*(undefined4 *)(iVar8 + 0x1c));
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          (*(code *)PTR_FUN_10191274)(iVar8 + 0x2c);
        }
      }
    }
  }
  return;
}

