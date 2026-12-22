/*
 * FUN_100106d0 at 100106d0
 * undefined FUN_100106d0(void)
 * Address ranges: 100106d0-10010e77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100106d0(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            uint param_8,int param_9,undefined4 param_10,undefined4 param_11)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 uVar8;
  ulonglong extraout_x1;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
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
  uint in_stack_fffffea0;
  uint local_130;
  uint *local_12c;
  int local_128;
  uint local_124;
  int local_120;
  uint *local_11c;
  int local_118;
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
  
  local_130 = param_8;
  local_12c = param_2;
  local_124 = param_8;
  FUN_1000ad80(param_1);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar4 = *(int *)(&DAT_1014a0e8 + param_3 * 4);
  uVar9 = (ulonglong)param_2[2];
  if (param_2[2] == 0) {
    uVar16 = *param_2;
    uVar9 = (ulonglong)uVar16;
    local_128 = *(int *)(param_1 + 0x4ac);
    local_130 = (uint)(*(int *)(param_1 + 0x4b0) != 0);
    iVar14 = *(int *)(&DAT_1014a0b4 + iVar4 * 8) + *(int *)(&DAT_1014a0b0 + iVar4 * 8) * param_6;
    if ((((*(int *)(uVar16 + 4) == 0) || (*(int *)(param_1 + 0x4b0) == 0)) ||
        (*(uint *)(param_1 + 0x178) < 9)) || (*(char *)(param_1 + 0x58bf) == '\0')) {
      if ((local_128 != 0) && (*(char *)(param_1 + 0x58bf) != '\0')) {
        iVar12 = param_5;
        if (param_7 == 0) {
          param_4 = 0;
          iVar12 = iVar14;
        }
        FUN_10027e78(param_1,param_9,uVar9,0,param_4,iVar12);
        uVar9 = extraout_x1;
      }
      uVar10 = (ulonglong)*local_12c;
      if (param_7 == 0) {
        uVar8 = (*pcVar7)(*(undefined4 *)(param_1 + 0x14),uVar9,uVar10);
        (*extraout_w11_03)(uVar8,iVar4,uVar10 & 0xffffffff,param_9,param_11,iVar14,local_130);
      }
      else {
        uVar8 = (*pcVar7)();
        (*extraout_w11_02)(uVar8,iVar4,uVar10 & 0xffffffff,param_9,param_11,param_5,param_7,iVar14,0
                          );
      }
    }
    else {
      uVar11 = 0;
      uVar17 = 0;
      do {
        iVar12 = param_1 + uVar17 * 0x74;
        uVar2 = *(uint *)(iVar12 + 0x548) & 0x1f;
        if (uVar2 == 1) break;
        iVar3 = uVar2 * 3;
        if (*(char *)(iVar3 + 0x1014a630) != '\0') {
          uVar11 = *(uint *)(&DAT_1014a6f0 + (uVar17 + (*(uint *)(iVar12 + 0x54c) & 0xf) * 8) * 4) |
                   uVar11;
        }
        if (*(char *)(iVar3 + 0x1014a631) != '\0') {
          uVar11 = *(uint *)(&DAT_1014a6f0 + (uVar17 + (*(uint *)(iVar12 + 0x550) & 0xf) * 8) * 4) |
                   uVar11;
        }
        if (*(char *)(iVar3 + 0x1014a632) != '\0') {
          uVar11 = *(uint *)(&DAT_1014a6f0 + (uVar17 + (*(uint *)(iVar12 + 0x5ac) & 0xf) * 8) * 4) |
                   uVar11;
        }
        iVar3 = (*(uint *)(iVar12 + 0x554) & 0x1f) * 3;
        if (*(char *)(iVar3 + 0x1014a630) != '\0') {
          uVar11 = *(uint *)(&DAT_1014a6f0 + (uVar17 + (*(uint *)(iVar12 + 0x558) & 0xf) * 8) * 4) |
                   uVar11;
        }
        if (*(char *)(iVar3 + 0x1014a631) != '\0') {
          uVar11 = *(uint *)(&DAT_1014a6f0 + (uVar17 + (*(uint *)(iVar12 + 0x55c) & 0xf) * 8) * 4) |
                   uVar11;
        }
        if (*(char *)(iVar3 + 0x1014a632) != '\0') {
          uVar11 = *(uint *)(&DAT_1014a6f0 + (uVar17 + (*(uint *)(iVar12 + 0x5b0) & 0xf) * 8) * 4) |
                   uVar11;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < 8);
      if (uVar11 == 0) {
        uVar11 = 2;
      }
      local_130 = FUN_10027240(param_1,uVar16,uVar11);
      local_120 = FUN_100136f0(param_1 + 0x168,&local_130);
      puVar1 = (uint *)(local_120 + 0xc);
      local_118 = param_4 + param_5;
      if (param_7 == 0) {
        local_118 = iVar14;
      }
      uVar9 = FUN_10027028(param_1,local_118,*puVar1);
      if ((uVar9 & 1) != 0) {
        uStack_108 = 0;
        local_110[0] = 0;
        local_110[1] = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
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
        local_130 = 7;
        if (local_128 == 0) {
          local_130 = 5;
        }
        uVar17 = *local_12c;
        uVar16 = 0;
        if (*(uint *)(uVar17 + 8) != 0) {
          do {
            bVar5 = *(byte *)(uVar16 + uVar17 + 0x9c);
            if ((bVar5 < 0xf) &&
               (uVar11 = (uint)bVar5, (0x7febU >> (ulonglong)(uVar11 & 0x1f) & 1) != 0)) {
              iVar12 = uVar17 + uVar11 * 8;
              local_110[uVar11 * 3] = param_9 + (uint)*(byte *)(iVar12 + 0x17) * 4;
              *(undefined1 *)((int)&uStack_108 + uVar11 * 0xc) = *(undefined1 *)(iVar12 + 0x18);
              local_110[uVar11 * 3 + 1] = *(int *)(uVar17 + 0xc);
              *(undefined1 *)((int)&uStack_108 + uVar11 * 0xc + 1) = *(undefined1 *)(iVar12 + 0x15);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(uVar17 + 8));
        }
        local_11c = puVar1;
        FUN_101407f0(&local_12c);
        iVar12 = local_120;
        if (param_7 == 0) {
          param_5 = iVar14;
        }
        iVar3 = 0;
        if (param_7 != 0) {
          iVar3 = param_4;
        }
        FUN_100274e0(param_1,local_110,*(uint *)(param_1 + 0xaa8),local_120,local_130,iVar3,param_5,
                     0,in_stack_fffffea0 & 0xffffff00);
        uVar9 = (ulonglong)*(uint *)(param_1 + 0xaa8);
        uVar10 = (ulonglong)*local_11c;
        if (param_7 == 0) {
          uVar8 = (*pcVar7)();
          (*extraout_w11_01)(uVar8,iVar4,iVar12,uVar9 & 0xffffffff,uVar10 & 0xffffffff,iVar14,0);
        }
        else {
          uVar8 = (*pcVar7)();
          (*extraout_w11_00)(uVar8,iVar4,iVar12,uVar9 & 0xffffffff,uVar10 & 0xffffffff,local_118,
                             param_7,iVar14,0);
        }
        FUN_101408a0(&local_12c);
      }
    }
  }
  else {
    iVar14 = *(int *)(&DAT_1014a0b4 + iVar4 * 8) + *(int *)(&DAT_1014a0b0 + iVar4 * 8) * param_6;
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar8,iVar4,*param_2,uVar9 & 0xffffffff,param_9,param_11,param_5,param_7,iVar14)
    ;
  }
  if ((*(char *)(param_1 + 0xac9) == '\0') && (*(char *)(*(int *)(param_1 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_1 + 0xfd) == '\0') goto LAB_10010d68;
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  uVar8 = (*pcVar7)();
  (*extraout_w11_04)(uVar8);
  uVar8 = (*pcVar7)();
  (*extraout_w11_05)(uVar8,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  if (bVar6) {
    uVar8 = (*pcVar7)();
    (*extraout_w11_06)(uVar8,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    if (*(char *)(*(int *)(param_1 + 0xc) + 0x75f) != '\0') {
      (*(code *)PTR_FUN_10154068)();
    }
  }
LAB_10010d68:
  if (*(char *)(param_1 + 0xfe) == '\0') {
    uVar8 = (*pcVar7)();
    (*extraout_w11_07)(uVar8);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar8 = (*pcVar7)();
      (*extraout_w11_08)(uVar8);
    }
    *(char *)(param_1 + 0xfe) = '\x01';
  }
  if (*(char *)(param_1 + 0xff) != '\0') {
    if (*(int *)(param_1 + 0x2f4) != 0) {
      puVar13 = (undefined4 *)(param_1 + 0xf8);
      puVar15 = (undefined4 *)(param_1 + 0xf4);
      uVar8 = (*pcVar7)();
      (*extraout_w11_09)(uVar8,*puVar15,*puVar13,1);
    }
    *(char *)(param_1 + 0xff) = '\0';
  }
  FUN_1000b680(param_1,1);
  return 0;
}

