/*
 * FUN_10011170 at 10011170
 * undefined FUN_10011170(void)
 * Address ranges: 10011170-100117e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10011170(int param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  undefined4 *local_120;
  uint local_11c [3];
  int local_110 [2];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  FUN_1000b840(param_1);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = *(int *)(&DAT_101859a8 + param_3 * 4);
  uVar12 = (ulonglong)(uint)param_2[2];
  if (param_2[2] == 0) {
    iVar11 = *param_2;
    iVar4 = *(int *)(param_1 + 0x650);
    local_11c[0] = (uint)(*(int *)(param_1 + 0x654) != 0);
    iVar6 = *(int *)(&DAT_10185974 + iVar3 * 8) + *(int *)(&DAT_10185970 + iVar3 * 8) * param_4;
    if ((((*(int *)(iVar11 + 4) == 0) || (*(int *)(param_1 + 0x654) == 0)) ||
        (*(uint *)(param_1 + 0x31c) < 9)) || (*(char *)(param_1 + 0x669f) == '\0')) {
      if ((iVar4 != 0) && (*(char *)(param_1 + 0x669f) != '\0')) {
        FUN_1002d6f0(param_1,param_5,iVar11,0,0,iVar6);
      }
      uVar10 = (*pcVar9)();
      (*extraout_w11_01)(uVar10,iVar3,*param_2,param_5,param_6,iVar6,local_11c[0]);
    }
    else {
      uVar13 = 0;
      uVar16 = 0;
      do {
        iVar1 = param_1 + uVar16 * 0x84;
        uVar2 = *(uint *)(iVar1 + 0x77c) & 0x1f;
        if (uVar2 == 1) break;
        iVar8 = uVar2 * 3;
        if (*(char *)(iVar8 + 0x10185fb0) != '\0') {
          uVar13 = *(uint *)(&DAT_10186070 + (uVar16 + (*(uint *)(iVar1 + 0x780) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x10185fb1) != '\0') {
          uVar13 = *(uint *)(&DAT_10186070 + (uVar16 + (*(uint *)(iVar1 + 0x784) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x10185fb2) != '\0') {
          uVar13 = *(uint *)(&DAT_10186070 + (uVar16 + (*(uint *)(iVar1 + 0x7e0) & 0xf) * 8) * 4) |
                   uVar13;
        }
        iVar8 = (*(uint *)(iVar1 + 0x788) & 0x1f) * 3;
        if (*(char *)(iVar8 + 0x10185fb0) != '\0') {
          uVar13 = *(uint *)(&DAT_10186070 + (uVar16 + (*(uint *)(iVar1 + 0x78c) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x10185fb1) != '\0') {
          uVar13 = *(uint *)(&DAT_10186070 + (uVar16 + (*(uint *)(iVar1 + 0x790) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x10185fb2) != '\0') {
          uVar13 = *(uint *)(&DAT_10186070 + (uVar16 + (*(uint *)(iVar1 + 0x7e4) & 0xf) * 8) * 4) |
                   uVar13;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < 8);
      if (uVar13 == 0) {
        uVar13 = 2;
      }
      local_120 = (undefined4 *)FUN_1002c9e8(param_1,iVar11,uVar13);
      iVar11 = FUN_10014970(param_1 + 0x30c,&local_120);
      local_120 = (undefined4 *)(iVar11 + 0xc);
      uVar12 = FUN_1002c7d0(param_1,iVar6,*local_120);
      if ((uVar12 & 1) != 0) {
        uVar10 = 7;
        if (iVar4 == 0) {
          uVar10 = 5;
        }
        iVar4 = *param_2;
        uStack_108 = 0;
        local_110[0] = 0;
        local_110[1] = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        uVar16 = 0;
        uStack_e8 = 0;
        local_f0 = 0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        uStack_c8 = 0;
        local_d0 = 0;
        uStack_b8 = 0;
        uStack_c0 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_68 = 0;
        local_70 = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        local_50 = 0;
        local_48 = 0;
        if (*(uint *)(iVar4 + 8) != 0) {
          do {
            bVar5 = *(byte *)(uVar16 + iVar4 + 0x214);
            if ((bVar5 < 0xf) &&
               (uVar13 = (uint)bVar5, (0x7febU >> (ulonglong)(uVar13 & 0x1f) & 1) != 0)) {
              iVar1 = iVar4 + uVar13 * 8;
              local_110[uVar13 * 3] = param_5 + (uint)*(byte *)(iVar1 + 0x17) * 4;
              *(undefined1 *)((int)&uStack_108 + uVar13 * 0xc) = *(undefined1 *)(iVar1 + 0x18);
              local_110[uVar13 * 3 + 1] = *(int *)(iVar4 + 0xc);
              *(undefined1 *)((int)&uStack_108 + uVar13 * 0xc + 1) = *(undefined1 *)(iVar1 + 0x15);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(iVar4 + 8));
        }
        FUN_1017bcf0(local_11c);
        FUN_1002cc80(param_1,local_110,*(undefined4 *)(param_1 + 0xd6c),iVar11,uVar10,0,iVar6,0,0);
        uVar10 = (*pcVar9)();
        (*extraout_w11_00)(uVar10,iVar3,iVar11,*(undefined4 *)(param_1 + 0xd6c),*local_120,iVar6,0);
        FUN_1017bda0(local_11c);
      }
    }
  }
  else {
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar10,iVar3,*param_2,uVar12 & 0xffffffff,param_5,param_6);
  }
  FUN_1000c330(param_1,0);
  if ((*(char *)(param_1 + 0xd8d) == '\0') && (*(char *)(*(int *)(param_1 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_1 + 0x2a1) == '\0') goto LAB_100116e8;
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  uVar10 = (*pcVar9)();
  (*extraout_w11_02)(uVar10);
  uVar10 = (*pcVar9)();
  (*extraout_w11_03)(uVar10,*(undefined4 *)(param_1 + 0x298),*(undefined4 *)(param_1 + 0x29c));
  if (bVar7) {
    uVar10 = (*pcVar9)();
    (*extraout_w11_04)(uVar10,*(undefined4 *)(param_1 + 0x298),*(undefined4 *)(param_1 + 0x29c));
    if (*(char *)(*(int *)(param_1 + 0xc) + 0x75f) != '\0') {
      (*(code *)PTR_FUN_1019106c)();
    }
  }
LAB_100116e8:
  if (*(char *)(param_1 + 0x2a2) == '\0') {
    uVar10 = (*pcVar9)();
    (*extraout_w11_05)(uVar10);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_06)(uVar10);
    }
    *(char *)(param_1 + 0x2a2) = '\x01';
  }
  if (*(char *)(param_1 + 0x2a3) != '\0') {
    if (*(int *)(param_1 + 0x498) != 0) {
      puVar14 = (undefined4 *)(param_1 + 0x29c);
      puVar15 = (undefined4 *)(param_1 + 0x298);
      uVar10 = (*pcVar9)();
      (*extraout_w11_07)(uVar10,*puVar15,*puVar14,1);
    }
    *(char *)(param_1 + 0x2a3) = '\0';
  }
  return 0;
}

