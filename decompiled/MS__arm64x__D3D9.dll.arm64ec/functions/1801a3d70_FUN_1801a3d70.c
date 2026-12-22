/*
 * FUN_1801a3d70 at 1801a3d70
 * undefined FUN_1801a3d70(void)
 * Address ranges: 1801a3d70-1801a43cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a3d70(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                  undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,int param_15,int param_16,int *param_17,
                  uint param_18,int param_19,char param_20,char param_21)

{
  uint uVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  longlong lVar16;
  int extraout_w10;
  int extraout_w10_00;
  longlong extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  longlong extraout_x10_02;
  longlong extraout_x10_03;
  longlong extraout_x10_04;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  int local_c8;
  int iStack_c4;
  undefined4 local_c0;
  int iStack_bc;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  *(int *)(lVar16 + 0x684) = *(int *)(lVar16 + 0x684) + 1;
  local_a0 = (ulonglong)param_8;
  local_70 = (ulonglong)param_11;
  uStack_90 = 0;
  local_98 = 0;
  local_88 = 0;
  local_a8 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_58 = 0;
  iStack_bc = (param_17[2] - *param_17) + param_15;
  local_c8 = param_15;
  iStack_c4 = param_16;
  local_c0 = 0;
  local_b8 = (param_17[3] - param_17[1]) + param_16;
  uStack_b4 = 1;
  if (param_18 < 2 || param_19 != 1) {
    uVar15 = 0x800;
    uVar17 = 0x400;
  }
  else {
    uVar17 = 0x1000;
    uVar15 = 0x2000;
  }
  bVar8 = param_18 >= 2;
  bVar7 = param_19 == 1;
  cVar6 = *(char *)(param_3 + 0x4d);
  local_b0 = param_4;
  local_80 = param_5;
  local_50 = local_a0;
  if ((cVar6 == '\0') || (*(char *)(param_2 + 0x4d) == '\0')) {
    uVar1 = param_11;
    if (cVar6 == '\0') {
      uVar1 = 0;
    }
    FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,uVar1,
                  cVar6 == '\0',uVar17);
    bVar8 = *(char *)(param_2 + 0x4d) == '\0';
    if (bVar8) {
      param_8 = 0;
    }
    FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,param_8,bVar8,
                  uVar15);
    if (*(char *)(param_2 + 0x4d) == '\0') {
      local_a8 = 1;
      puVar4 = (uint *)(*(longlong *)(param_2 + 0x24) + local_50 * 0x20);
      local_a0 = (ulonglong)*puVar4;
      uStack_90 = CONCAT44(1,param_7);
      local_98 = CONCAT44(param_6,param_12);
      local_88 = CONCAT44(local_88._4_4_,puVar4[2]);
    }
    if (*(char *)(param_3 + 0x4d) == '\0') {
      local_78 = 1;
      puVar4 = (uint *)(*(longlong *)(param_3 + 0x24) + (ulonglong)param_11 * 0x20);
      local_70 = (ulonglong)*puVar4;
      local_68 = CONCAT44(param_9,param_13);
      uStack_60 = CONCAT44(1,param_10);
      local_58 = CONCAT44(local_58._4_4_,puVar4[2]);
    }
    piVar5 = &local_c8;
    if (param_21 == '\0') {
      iVar13 = *param_17;
      iVar14 = param_17[1];
    }
    else {
      iVar13 = 0;
      iVar14 = 0;
      piVar5 = (int *)0x0;
    }
    FUN_180202040(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),&local_80,iVar13,iVar14
                  ,0,&local_b0,piVar5);
    if (*(char *)(param_2 + 0x4d) == '\0') {
      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,0,1,0);
    }
    if (*(char *)(param_3 + 0x4d) == '\0') {
      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,0,1,0);
    }
  }
  else {
    if ((param_20 == '\0') || (bVar8 && bVar7)) {
      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,param_11,0,
                    uVar17);
      FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,param_8,0,
                    uVar15);
      if (param_20 == '\0') {
        FUN_180202040(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),&local_80,*param_17
                      ,param_17[1],0,&local_b0,&local_c8);
        goto LAB_1801a4380;
      }
    }
    else {
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      if (*(longlong *)(lVar16 + 0xb10) != 0) {
        plVar2 = (longlong *)(lVar16 + 0xb30);
        *(undefined4 *)(lVar16 + 0xb38) = 0;
        uVar9 = FUN_180206c60(*(undefined8 *)(lVar16 + 0xb18),param_5,param_3,uVar17,
                              *(longlong *)(lVar16 + 0xb10),lVar16,*(undefined8 *)(lVar16 + 0xb78),0
                              ,plVar2);
        if (*(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3) {
          uVar10 = FUN_180205f30(uVar9,uVar17,0);
          if ((uVar10 & 1) == 0) {
            uVar9 = 0;
            if (extraout_w10 != 0) {
              do {
                puVar3 = (undefined4 *)(*plVar2 + uVar9 * 0xc);
                uVar10 = FUN_180205f30(*puVar3,puVar3[1],0);
                if ((uVar10 & 1) != 0) {
                  FUN_1801ff808(lVar16,param_5,*(undefined4 *)(extraout_x10_01 + 8));
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar16 + 0xb38));
            }
          }
          else {
            if (extraout_w10 != 0) {
              uVar10 = 0;
              do {
                uVar11 = FUN_180205f30(*(undefined4 *)(*plVar2 + uVar10 * 0xc),uVar9 & 0xffffffff,0)
                ;
                if ((uVar11 & 1) != 0) {
                  FUN_1801ff808(lVar16,param_5,*(undefined4 *)(extraout_x10 + 8));
                }
                uVar1 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar16 + 0xb38));
            }
            FUN_1801ff808(lVar16,param_5,0xffffffff,uVar9 & 0xffffffff,uVar17);
            uVar9 = 0;
            if (*(int *)(lVar16 + 0xb38) != 0) {
              do {
                auVar18 = FUN_180205f30(uVar17,*(undefined4 *)(*plVar2 + uVar9 * 0xc + 4),0);
                if ((auVar18._0_8_ & 1) != 0) {
                  FUN_1801ff808(lVar16,param_5,*(undefined4 *)(extraout_x10_00 + 8),uVar17,
                                auVar18._8_8_ & 0xffffffff);
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar16 + 0xb38));
            }
          }
        }
      }
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      if (*(longlong *)(lVar16 + 0xb10) != 0) {
        plVar2 = (longlong *)(lVar16 + 0xb30);
        *(undefined4 *)(lVar16 + 0xb38) = 0;
        uVar9 = FUN_180206c60(*(undefined8 *)(lVar16 + 0xb18),param_4);
        if (*(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3) {
          uVar10 = FUN_180205f30(uVar9,uVar15,0);
          if ((uVar10 & 1) == 0) {
            uVar9 = 0;
            if (extraout_w10_00 != 0) {
              do {
                puVar3 = (undefined4 *)(*plVar2 + uVar9 * 0xc);
                uVar10 = FUN_180205f30(*puVar3,puVar3[1],0);
                if ((uVar10 & 1) != 0) {
                  FUN_1801ff808(lVar16,param_4,*(undefined4 *)(extraout_x10_04 + 8));
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar16 + 0xb38));
            }
          }
          else {
            uVar10 = 0;
            if (extraout_w10_00 != 0) {
              do {
                uVar11 = FUN_180205f30(*(undefined4 *)(*plVar2 + uVar10 * 0xc),uVar9 & 0xffffffff,0)
                ;
                if ((uVar11 & 1) != 0) {
                  FUN_1801ff808(lVar16,param_4,*(undefined4 *)(extraout_x10_02 + 8));
                }
                uVar1 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar16 + 0xb38));
            }
            FUN_1801ff808(lVar16,param_4,0xffffffff,uVar9 & 0xffffffff,uVar15);
            uVar9 = 0;
            if (*(int *)(lVar16 + 0xb38) != 0) {
              do {
                auVar18 = FUN_180205f30(uVar15,*(undefined4 *)(*plVar2 + uVar9 * 0xc + 4),0);
                if ((auVar18._0_8_ & 1) != 0) {
                  FUN_1801ff808(lVar16,param_4,*(undefined4 *)(extraout_x10_03 + 8),uVar15,
                                auVar18._8_8_ & 0xffffffff);
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar16 + 0xb38));
            }
          }
        }
      }
    }
    uVar12 = *(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
    if (bVar8 && bVar7) {
      FUN_180201eb0(uVar12,param_5,param_11,param_4,param_8,param_14);
    }
    else {
      FUN_180201f40(uVar12,param_5,param_4);
    }
  }
LAB_1801a4380:
  lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  iVar13 = *(int *)(lVar16 + 0x684) + -1;
  *(int *)(lVar16 + 0x684) = iVar13;
  if ((iVar13 == 0) && (*(int *)(lVar16 + 0x680) <= *(int *)(lVar16 + 0x678))) {
    FUN_1801ffee8(lVar16 + 8,0);
  }
  return;
}

