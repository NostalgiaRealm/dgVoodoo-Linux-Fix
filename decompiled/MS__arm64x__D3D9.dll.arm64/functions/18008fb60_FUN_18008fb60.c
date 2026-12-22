/*
 * FUN_18008fb60 at 18008fb60
 * undefined FUN_18008fb60(void)
 * Address ranges: 18008fb60-1800901ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008fb60(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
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
  int iVar12;
  int iVar13;
  longlong lVar14;
  int extraout_w10;
  int extraout_w10_00;
  longlong extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  longlong extraout_x10_02;
  longlong extraout_x10_03;
  longlong extraout_x10_04;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  int local_d0;
  int iStack_cc;
  undefined4 local_c8;
  int iStack_c4;
  int local_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  
  uVar9 = (ulonglong)param_8;
  uVar16 = (ulonglong)param_11;
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  *(int *)(lVar14 + 0x684) = *(int *)(lVar14 + 0x684) + 1;
  uStack_98 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_b0 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  iStack_c4 = (param_17[2] - *param_17) + param_15;
  local_60 = 0;
  local_c8 = 0;
  local_c0 = (param_17[3] - param_17[1]) + param_16;
  local_d0 = param_15;
  iStack_cc = param_16;
  uStack_bc = 1;
  if (param_18 < 2 || param_19 != 1) {
    uVar17 = 0x800;
    uVar15 = 0x400;
  }
  else {
    uVar17 = 0x2000;
    uVar15 = 0x1000;
  }
  bVar8 = param_18 >= 2;
  bVar7 = param_19 == 1;
  cVar6 = *(char *)(param_3 + 0x4d);
  local_b8 = param_4;
  local_a8 = uVar9;
  local_88 = param_5;
  local_78 = uVar16;
  local_58 = uVar9;
  if ((cVar6 == '\0') || (*(char *)(param_2 + 0x4d) == '\0')) {
    if (cVar6 == '\0') {
      param_11 = 0;
    }
    FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,param_11,
                  cVar6 == '\0',uVar15);
    bVar8 = *(char *)(param_2 + 0x4d) == '\0';
    if (bVar8) {
      param_8 = 0;
    }
    FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,param_8,bVar8,
                  uVar17);
    if (*(char *)(param_2 + 0x4d) == '\0') {
      local_b0 = 1;
      puVar4 = (uint *)(*(longlong *)(param_2 + 0x24) + local_58 * 0x20);
      local_a8 = (ulonglong)*puVar4;
      uStack_98 = CONCAT44(1,param_7);
      local_a0 = CONCAT44(param_6,param_12);
      local_90 = CONCAT44(local_90._4_4_,puVar4[2]);
    }
    if (*(char *)(param_3 + 0x4d) == '\0') {
      local_80 = 1;
      puVar4 = (uint *)(*(longlong *)(param_3 + 0x24) + uVar16 * 0x20);
      local_78 = (ulonglong)*puVar4;
      local_70 = CONCAT44(param_9,param_13);
      uStack_68 = CONCAT44(1,param_10);
      local_60 = CONCAT44(local_60._4_4_,puVar4[2]);
    }
    piVar5 = &local_d0;
    if (param_21 == '\0') {
      iVar12 = *param_17;
      iVar13 = param_17[1];
    }
    else {
      iVar12 = 0;
      iVar13 = 0;
      piVar5 = (int *)0x0;
    }
    FUN_1800e5ec0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),&local_88,iVar12,iVar13
                  ,0,&local_b8,piVar5);
    if (*(char *)(param_2 + 0x4d) == '\0') {
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,0,1,0);
    }
    if (*(char *)(param_3 + 0x4d) == '\0') {
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,0,1,0);
    }
  }
  else {
    if ((param_20 == '\0') || (bVar8 && bVar7)) {
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,uVar16,0,
                    uVar15);
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,uVar9,0,
                    uVar17);
      if (param_20 == '\0') {
        FUN_1800e5ec0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),&local_88,*param_17
                      ,param_17[1],0,&local_b8,&local_d0);
        goto LAB_180090158;
      }
    }
    else {
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      if (*(longlong *)(lVar14 + 0xb10) != 0) {
        plVar2 = (longlong *)(lVar14 + 0xb30);
        *(undefined4 *)(lVar14 + 0xb38) = 0;
        uVar9 = FUN_1800ed810(*(undefined8 *)(lVar14 + 0xb18),param_5,param_3,uVar15,
                              *(longlong *)(lVar14 + 0xb10),lVar14,*(undefined8 *)(lVar14 + 0xb78),0
                              ,plVar2);
        if (*(int *)(*(longlong *)(lVar14 + 0xb10) + 0x30) != 3) {
          uVar10 = func_0x000180205f30(uVar9,uVar15,0);
          if ((uVar10 & 1) == 0) {
            uVar9 = 0;
            if (extraout_w10 != 0) {
              do {
                puVar3 = (undefined4 *)(*plVar2 + uVar9 * 0xc);
                uVar10 = func_0x000180205f30(*puVar3,puVar3[1],0);
                if ((uVar10 & 1) != 0) {
                  FUN_1800e3d38(lVar14,param_5,*(undefined4 *)(extraout_x10_01 + 8));
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar14 + 0xb38));
            }
          }
          else {
            if (extraout_w10 != 0) {
              uVar10 = 0;
              do {
                uVar11 = func_0x000180205f30(*(undefined4 *)(*plVar2 + uVar10 * 0xc),
                                             uVar9 & 0xffffffff,0);
                if ((uVar11 & 1) != 0) {
                  FUN_1800e3d38(lVar14,param_5,*(undefined4 *)(extraout_x10 + 8));
                }
                uVar1 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar14 + 0xb38));
            }
            FUN_1800e3d38(lVar14,param_5,0xffffffff,uVar9 & 0xffffffff,uVar15);
            uVar9 = 0;
            if (*(int *)(lVar14 + 0xb38) != 0) {
              do {
                auVar18 = func_0x000180205f30(uVar15,*(undefined4 *)(*plVar2 + uVar9 * 0xc + 4),0);
                if ((auVar18._0_8_ & 1) != 0) {
                  FUN_1800e3d38(lVar14,param_5,*(undefined4 *)(extraout_x10_00 + 8),uVar15,
                                auVar18._8_8_ & 0xffffffff);
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar14 + 0xb38));
            }
          }
        }
      }
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
      if (*(longlong *)(lVar14 + 0xb10) != 0) {
        plVar2 = (longlong *)(lVar14 + 0xb30);
        *(undefined4 *)(lVar14 + 0xb38) = 0;
        uVar9 = FUN_1800ed810(*(undefined8 *)(lVar14 + 0xb18),param_4);
        if (*(int *)(*(longlong *)(lVar14 + 0xb10) + 0x30) != 3) {
          uVar10 = func_0x000180205f30(uVar9,uVar17,0);
          if ((uVar10 & 1) == 0) {
            uVar9 = 0;
            if (extraout_w10_00 != 0) {
              do {
                puVar3 = (undefined4 *)(*plVar2 + uVar9 * 0xc);
                uVar10 = func_0x000180205f30(*puVar3,puVar3[1],0);
                if ((uVar10 & 1) != 0) {
                  FUN_1800e3d38(lVar14,param_4,*(undefined4 *)(extraout_x10_04 + 8));
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar14 + 0xb38));
            }
          }
          else {
            uVar10 = 0;
            if (extraout_w10_00 != 0) {
              do {
                uVar11 = func_0x000180205f30(*(undefined4 *)(*plVar2 + uVar10 * 0xc),
                                             uVar9 & 0xffffffff,0);
                if ((uVar11 & 1) != 0) {
                  FUN_1800e3d38(lVar14,param_4,*(undefined4 *)(extraout_x10_02 + 8));
                }
                uVar1 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar14 + 0xb38));
            }
            FUN_1800e3d38(lVar14,param_4,0xffffffff,uVar9 & 0xffffffff,uVar17);
            uVar9 = 0;
            if (*(int *)(lVar14 + 0xb38) != 0) {
              do {
                auVar18 = func_0x000180205f30(uVar17,*(undefined4 *)(*plVar2 + uVar9 * 0xc + 4),0);
                if ((auVar18._0_8_ & 1) != 0) {
                  FUN_1800e3d38(lVar14,param_4,*(undefined4 *)(extraout_x10_03 + 8),uVar17,
                                auVar18._8_8_ & 0xffffffff);
                }
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(lVar14 + 0xb38));
            }
          }
        }
      }
    }
    uVar15 = *(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
    if (bVar8 && bVar7) {
      FUN_1800e5d78(uVar15,param_5,uVar16,param_4,param_8,param_14);
    }
    else {
      FUN_1800e5df0(uVar15,param_5,param_4);
    }
  }
LAB_180090158:
  lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  iVar12 = *(int *)(lVar14 + 0x684) + -1;
  *(int *)(lVar14 + 0x684) = iVar12;
  if ((iVar12 == 0) && (*(int *)(lVar14 + 0x680) <= *(int *)(lVar14 + 0x678))) {
    FUN_1800e4308(lVar14 + 8,0);
  }
  return;
}

