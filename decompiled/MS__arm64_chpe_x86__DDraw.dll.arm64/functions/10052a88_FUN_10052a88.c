/*
 * FUN_10052a88 at 10052a88
 * undefined FUN_10052a88(void)
 * Address ranges: 10052a88-10052e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10052a88(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  byte local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 auStack_50 [16];
  
  piVar1 = (int *)(param_2 + 4);
  uVar15 = 1;
  if (*(int *)(*(int *)(*piVar1 + 0x50) + 4) != 2) {
    uVar15 = 0;
    FUN_1003e998(*(int *)(param_1 + 0xfc),auStack_50);
    iVar8 = param_2 + 0x150;
    uVar5 = FUN_10055400(iVar8);
    FUN_10053fa0(param_1,&local_90,*(undefined4 *)(param_2 + 0x15c),*(undefined4 *)(param_2 + 0x158)
                 ,uVar5,auStack_50,1);
    iVar6 = FUN_10055400(iVar8);
    uVar12 = 6;
    if (iVar6 != 2) {
      uVar12 = 1;
    }
    if ((*(uint *)(param_1 + 0x154) >> 0x11 & 1) == 0) {
      uVar16 = 1;
    }
    else {
      uVar16 = *(uint *)(param_1 + 0x168);
    }
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c);
    puVar10 = (uint *)(param_1 + 0x158);
    puVar9 = (uint *)(param_1 + 0x15c);
    FUN_10055400(iVar8);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar8 = (*extraout_w11)(uVar5,local_90,uStack_8c,*puVar9,*puVar10,local_88,*extraout_w8,1,uVar7)
    ;
    if (iVar8 != 0) {
      (*pcVar4)();
      (*extraout_w11_00)(param_1);
      (*pcVar4)();
      (*extraout_w11_01)(iVar8);
      iVar6 = *(int *)(*piVar1 + 0x50);
      *(int *)(*piVar1 + 0x50) = iVar8;
      *(uint *)(*piVar1 + 200) = *(uint *)(*piVar1 + 200) & 0xfffffffe | local_84 & 1;
      puVar10 = (uint *)(*(int *)(param_1 + 4) + 200);
      *puVar10 = *puVar10 | 4;
      FUN_10058140(param_2);
      local_60 = 0;
      local_58 = 0;
      uVar14 = 0;
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      local_54 = 1;
      uVar15 = extraout_x1;
      do {
        uVar13 = 0;
        if (uVar16 != 0) {
          do {
            uVar2 = *(uint *)(param_1 + 0x15c) >> (ulonglong)(uVar13 & 0x1f);
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            uVar3 = *(uint *)(param_1 + 0x158) >> (ulonglong)(uVar13 & 0x1f);
            if (uVar3 == 0) {
              uVar3 = 1;
            }
            (*(code *)PTR_FUN_100c92cc)(&uStack_70,0,0,uVar2,uVar3);
            (*(code *)PTR_FUN_100c92cc)(&local_80,0,0,uVar2,uVar3);
            uVar5 = (*pcVar4)();
            (*extraout_w11_02)(uVar5,uVar13,uVar14,uVar13,uVar14,iVar8,iVar6,&local_80);
            uVar13 = uVar13 + 1;
            uVar15 = extraout_x1_00;
          } while (uVar13 < uVar16);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar12);
      if (DAT_100d1a1c != 0) {
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0xfc) + 0xc);
        uVar5 = (*pcVar4)(DAT_100d1a1c,uVar15,param_1);
        (*extraout_w11_03)(uVar5,*puVar11);
      }
      (*pcVar4)();
      (*extraout_w11_04)(iVar6);
      uVar15 = 1;
    }
  }
  return uVar15;
}

