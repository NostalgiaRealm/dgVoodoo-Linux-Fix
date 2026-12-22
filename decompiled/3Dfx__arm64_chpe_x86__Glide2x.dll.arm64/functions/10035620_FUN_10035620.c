/*
 * FUN_10035620 at 10035620
 * undefined FUN_10035620(void)
 * Address ranges: 10035620-10035c07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_10035620(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar12;
  undefined4 local_9c;
  int local_98;
  int local_94;
  int local_90;
  int *local_8c;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 auStack_70 [8];
  int local_68 [2];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined1 auStack_50 [16];
  
  piVar1 = (int *)(param_1 + 0x138);
  iVar9 = *piVar1;
  piVar2 = (int *)(param_1 + 0x28);
  local_9c = 0;
  iVar4 = *(int *)(*(int *)(iVar9 + 4) + 0x3f);
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  *piVar2 = iVar4;
  local_98 = -1;
  local_94 = -1;
  uVar10 = *(undefined4 *)(iVar9 + 0xa0);
  uVar5 = *(undefined4 *)(iVar9 + 0xa4);
  local_8c = piVar2;
  uVar11 = FUN_10045638(param_1 + 0x380,uVar10,uVar5,iVar4,
                        *(undefined1 *)(*(int *)(iVar9 + 4) + 0x54),&local_9c,&local_94,&local_98);
  if ((uVar11 & 1) != 0) {
    cVar8 = FUN_10045020(param_1 + 0x140,uVar10,uVar5,*piVar2,&local_88,&local_78,local_68,local_58)
    ;
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (cVar8 != '\0') {
      uVar11 = FUN_10045020(param_1 + 0x260,uVar10,uVar5,*piVar2,local_84,local_74,local_68 + 1,
                            local_58 + 1);
      if ((uVar11 & 1) != 0) {
        uVar11 = FUN_10045020(param_1 + 0x380,uVar10,uVar5,*piVar2,auStack_80,auStack_70,auStack_60,
                              auStack_50);
        if ((uVar11 & 1) != 0) {
          piVar1 = (int *)(param_1 + 0x428);
          iVar4 = *piVar1;
          if ((*(char *)(iVar4 + 0x1328) != '\0') &&
             (iVar9 = (*(code *)PTR_FUN_100a6058)(), *(int *)(iVar4 + 0x131c) != iVar9)) {
            FUN_1005b060(*piVar1 + 0x11c0);
          }
          puVar3 = (undefined4 *)(param_1 + 0x44c);
          FUN_10063210(*(undefined4 *)(param_1 + 0x424),*puVar3);
          piVar2 = (int *)(param_1 + 0x454);
          *puVar3 = 0;
          iVar4 = *piVar2;
          if (iVar4 != -1) {
            iVar9 = *(int *)(*piVar1 + 0x1620);
            local_90 = iVar9 + 0x1c;
            (*(code *)PTR_FUN_100a603c)(local_90);
            FUN_10064310(iVar9,iVar4,1);
            (*(code *)PTR_FUN_100a6090)(local_90);
          }
          local_90 = *(int *)(param_1 + 0x450);
          *piVar2 = -1;
          if (local_90 != -1) {
            iVar9 = *(int *)(*piVar1 + 0x1618);
            iVar4 = iVar9 + 0x1c;
            (*(code *)PTR_FUN_100a603c)(iVar4);
            FUN_10064310(iVar9,local_90,1);
            (*(code *)PTR_FUN_100a6090)(iVar4);
          }
          piVar1 = local_8c;
          uVar12 = 0;
          *puVar3 = local_9c;
          *piVar2 = local_98;
          *(int *)(param_1 + 0x450) = local_94;
          do {
            iVar9 = param_1 + uVar12 * 0x120;
            FUN_10045418(iVar9 + 0x140);
            *(undefined4 *)(iVar9 + 0x1f8) = *(undefined4 *)(local_84 + uVar12 * 4 + -4);
            *(int *)(iVar9 + 0x200) = local_68[uVar12];
            *(int *)(iVar9 + 0x204) = local_58[uVar12];
            iVar4 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            *(undefined4 *)(iVar9 + 0x1fc) = *(undefined4 *)(local_74 + iVar4 + -4);
            *(undefined4 *)(iVar9 + 0x168) = uVar10;
            *(undefined4 *)(iVar9 + 0x16c) = uVar5;
            *(int *)(iVar9 + 0x170) = *piVar1;
          } while (uVar12 < 3);
          return 1;
        }
        uVar10 = (*pcVar7)();
        (*extraout_w11)(uVar10);
        uVar10 = (*pcVar7)();
        (*extraout_w11_00)(uVar10);
        if (local_68[1] != -1) {
          iVar9 = *(int *)(*(int *)(*piVar1 + 0x3188) + 0x1618);
          iVar4 = iVar9 + 0x1c;
          (*(code *)PTR_FUN_100a603c)(iVar4);
          FUN_10064310(iVar9,local_68[1],2);
          (*(code *)PTR_FUN_100a6090)(iVar4);
        }
        if (local_58[1] != -1) {
          iVar9 = *(int *)(*(int *)(*piVar1 + 0x3188) + 0x161c);
          iVar4 = iVar9 + 0x1c;
          (*(code *)PTR_FUN_100a603c)(iVar4);
          FUN_10064310(iVar9,local_58[1],2);
          (*(code *)PTR_FUN_100a6090)(iVar4);
        }
      }
      uVar10 = (*pcVar7)();
      (*extraout_w11_01)(uVar10);
      uVar10 = (*pcVar7)();
      (*extraout_w11_02)(uVar10);
      if (local_68[0] != -1) {
        iVar9 = *(int *)(*(int *)(*piVar1 + 0x3188) + 0x1618);
        iVar4 = iVar9 + 0x1c;
        (*(code *)PTR_FUN_100a603c)(iVar4);
        FUN_10064310(iVar9,local_68[0],2);
        (*(code *)PTR_FUN_100a6090)(iVar4);
      }
      if (local_58[0] != -1) {
        iVar9 = *(int *)(*(int *)(*piVar1 + 0x3188) + 0x161c);
        iVar4 = iVar9 + 0x1c;
        (*(code *)PTR_FUN_100a603c)(iVar4);
        FUN_10064310(iVar9,local_58[0],2);
        (*(code *)PTR_FUN_100a6090)(iVar4);
      }
    }
    uVar10 = (*pcVar7)();
    (*extraout_w11_03)(uVar10);
    iVar4 = local_98;
    if (local_98 != -1) {
      iVar6 = *(int *)(*(int *)(*piVar1 + 0x3188) + 0x1620);
      iVar9 = iVar6 + 0x1c;
      (*(code *)PTR_FUN_100a603c)(iVar9);
      FUN_10064310(iVar6,iVar4,1);
      (*(code *)PTR_FUN_100a6090)(iVar9);
    }
    iVar4 = local_94;
    if (local_94 != -1) {
      iVar6 = *(int *)(*(int *)(*piVar1 + 0x3188) + 0x1618);
      iVar9 = iVar6 + 0x1c;
      (*(code *)PTR_FUN_100a603c)(iVar9);
      FUN_10064310(iVar6,iVar4,1);
      (*(code *)PTR_FUN_100a6090)(iVar9);
    }
  }
  return 0;
}

