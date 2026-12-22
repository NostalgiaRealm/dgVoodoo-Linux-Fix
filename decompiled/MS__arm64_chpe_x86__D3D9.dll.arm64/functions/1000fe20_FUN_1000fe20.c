/*
 * FUN_1000fe20 at 1000fe20
 * undefined FUN_1000fe20(void)
 * Address ranges: 1000fe20-100103c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000fe20(int param_1,int *param_2,ulonglong param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  bool bVar3;
  code *pcVar4;
  uint *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_160 [4];
  int local_15c;
  code *local_158;
  int *local_154;
  uint *local_150;
  int *local_14c;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 *local_128;
  int *local_124;
  uint local_120;
  undefined4 local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [4];
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  
  iVar15 = param_1 + 0x6000;
  if (*(char *)(param_1 + 0x66a0) != '\0') {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return -0x7789f794;
  }
  FUN_100211a0(auStack_160);
  *(undefined1 *)(param_1 + 0x66a0) = 1;
  if ((*(char *)(param_1 + 0x669d) != '\0') && (*(char *)(param_1 + 0x669e) == '\0')) {
    iVar7 = -0x7789f798;
    goto LAB_100102c8;
  }
  local_158 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((param_3 & 1) == 0) {
LAB_1000feec:
    iVar7 = 0;
    local_150 = (uint *)(param_1 + 0xdd0);
    local_148 = 0;
    local_140 = 0;
    uVar16 = 1;
    local_138 = 0;
    local_130 = 0;
    if ((*local_150 >> 9 & 1) == 0) {
      uVar18 = 1;
    }
    else {
      uVar18 = *(uint *)(param_1 + 0xd98);
    }
    local_148._0_4_ = 0;
    local_14c = (int *)(param_1 + 0xd94);
    uVar14 = 0;
    iVar13 = (int)local_148;
    local_15c = iVar15;
    local_154 = param_2;
    do {
      if (uVar18 <= uVar14) break;
      local_dc = *(int *)(*(int *)(param_1 + 0xd94) + uVar14 * 4);
      local_118 = *(undefined4 *)(local_dc + 0xa4);
      iVar7 = FUN_100083e0(param_1,local_154 + uVar14 * 0xe,&local_114,
                           *(undefined4 *)(param_1 + 0xdcc),0);
      puVar5 = local_150;
      if (-1 < iVar7) {
        local_ac = 0;
        local_a4 = 0;
        local_9c = 0;
        uVar8 = uVar14;
        if ((*local_150 & 0x200) == 0) {
          uVar8 = 0xffffffff;
        }
        iVar7 = FUN_10008470(param_1,local_118,&local_114,1,auStack_b0,uVar8);
        if (((-1 < iVar7) && ((*puVar5 >> 9 & 1) != 0)) && (iVar7 = -0x7789f794, local_f4 == 0)) {
          if (uVar14 == 0) {
            piVar1 = &local_114;
          }
          else {
            piVar1 = (int *)(iVar13 + 4);
          }
          if ((piVar1[9] == local_f0) &&
             ((local_f0 == 0 ||
              (((piVar1[10] == local_ec && (piVar1[2] == local_10c)) &&
               ((*piVar1 == local_114 && (piVar1[1] == local_110)))))))) {
            iVar7 = 0;
          }
        }
        uVar8 = FUN_100235e0(*(undefined4 *)(*(int *)(param_1 + 0xd94) + uVar14 * 4),auStack_b0);
        uVar16 = uVar8 & 0xff & uVar16;
        if (-1 < iVar7) {
          uVar10 = FUN_100104c0(&local_138,auStack_b0);
          if ((uVar10 & 1) != 0) {
            uVar10 = FUN_100103e0(&local_148,&local_118);
            iVar13 = (int)local_148;
            if ((uVar10 & 1) != 0) goto LAB_100100a0;
          }
          iVar7 = -0x7fffbffb;
          goto LAB_10010290;
        }
      }
LAB_100100a0:
      uVar14 = uVar14 + 1;
    } while (-1 < iVar7);
    piVar1 = local_14c;
    pcVar4 = local_158;
    iVar15 = local_15c;
    if (iVar7 < 0) {
LAB_10010290:
      bVar3 = true;
      iVar17 = (int)local_138;
      iVar15 = local_15c;
    }
    else {
      (*local_158)();
      (*extraout_w11_00)(param_1);
      FUN_1000bc20(param_1);
      iVar17 = (int)local_138;
      if (uVar16 == 0) {
        FUN_10007ed0(param_1,1);
        iVar7 = FUN_10007db0(param_1,local_148._4_4_,iVar13);
        if (iVar7 < 0) {
          iVar7 = -0x7fffbffb;
          bVar3 = true;
          goto LAB_10010294;
        }
        *(undefined1 *)(iVar15 + 0x69d) = 0;
        bVar3 = false;
      }
      else {
        puVar11 = (undefined4 *)*piVar1;
        (*pcVar4)();
        (*extraout_w11_01)(param_1,*puVar11);
        uVar16 = 0;
        bVar3 = true;
        if (uVar18 != 0) {
          local_154 = (int *)(param_1 + 0xd90);
          local_150 = (uint *)(param_1 + 0xdf0);
          local_128 = (undefined4 *)(param_1 + 0xde0);
          local_124 = (int *)(param_1 + 0xdc8);
          local_15c = iVar13;
          local_14c = local_154;
          local_120 = uVar18;
          do {
            puVar12 = (undefined4 *)(local_15c + uVar16 * 0x40);
            puVar11 = puVar12 + 8;
            iVar7 = (*(code *)PTR_FUN_10191210)(*puVar11);
            if (iVar7 != 0) {
              (*(code *)PTR_FUN_10191290)(*puVar11,1);
            }
            puVar2 = (undefined8 *)(iVar17 + uVar16 * 0x70);
            if ((*(char *)((int)puVar2 + 0x6d) == '\0') &&
               ((*(char *)(DAT_10195ad0 + 0x7e5) != '\0' ||
                (*(char *)(DAT_10195ad0 + 0x784) == '\0')))) {
              uVar9 = *(undefined4 *)(*piVar1 + uVar16 * 4);
              uVar10 = FUN_1003f658(uVar9);
              if ((uVar10 & 1) == 0) {
                FUN_1003f318(uVar9,0);
              }
              uStack_c8 = *(undefined8 *)((int)puVar2 + 0xc);
              local_d0 = *(undefined8 *)((int)puVar2 + 4);
              local_c0 = *(undefined8 *)((int)puVar2 + 0x14);
              local_b8 = *(undefined4 *)((int)puVar2 + 0x44);
              FUN_10005190(*local_14c,*puVar12,&local_d0,(int)puVar2 + 0x1c);
            }
            uVar9 = FUN_10005440(*local_154,*local_150);
            puVar11 = (undefined4 *)(iVar17 + 8);
            puVar12 = (undefined4 *)(iVar17 + 4);
            *local_128 = uVar9;
            (*local_158)();
            (*extraout_w11_02)(param_1,*puVar12,*puVar11);
            if (*local_124 == 1) {
              uVar9 = FUN_100237f0(puVar2);
            }
            else {
              uVar9 = 0;
            }
            uVar21 = *puVar2;
            uVar20 = puVar2[3];
            uVar19 = puVar2[2];
            bVar3 = false;
            iVar7 = uVar16 * 4;
            uVar16 = uVar16 + 1;
            iVar7 = *(int *)(*piVar1 + iVar7);
            *(undefined8 *)(iVar7 + 0x50) = puVar2[1];
            *(undefined8 *)(iVar7 + 0x48) = uVar21;
            *(undefined8 *)(iVar7 + 0x60) = uVar20;
            *(undefined8 *)(iVar7 + 0x58) = uVar19;
            uVar21 = puVar2[4];
            uVar20 = puVar2[7];
            uVar19 = puVar2[6];
            *(undefined8 *)(iVar7 + 0x70) = puVar2[5];
            *(undefined8 *)(iVar7 + 0x68) = uVar21;
            *(undefined8 *)(iVar7 + 0x80) = uVar20;
            *(undefined8 *)(iVar7 + 0x78) = uVar19;
            uVar21 = puVar2[8];
            uVar20 = puVar2[0xb];
            uVar19 = puVar2[10];
            *(undefined8 *)(iVar7 + 0x90) = puVar2[9];
            *(undefined8 *)(iVar7 + 0x88) = uVar21;
            *(undefined8 *)(iVar7 + 0xa0) = uVar20;
            *(undefined8 *)(iVar7 + 0x98) = uVar19;
            uVar19 = puVar2[0xc];
            *(undefined8 *)(iVar7 + 0xb0) = puVar2[0xd];
            *(undefined8 *)(iVar7 + 0xa8) = uVar19;
            *(undefined4 *)(iVar7 + 0xd8) = uVar9;
            *(undefined1 *)(iVar7 + 0xe0) = 0;
            *(undefined1 *)(iVar15 + 0x69d) = 0;
            iVar13 = local_15c;
          } while (uVar16 < local_120);
        }
      }
      (*local_158)();
      (*extraout_w11_03)(param_1);
      *(undefined1 *)(param_1 + 0xcc5) = 0;
      iVar7 = 0;
    }
LAB_10010294:
    FUN_10156270(iVar17);
    FUN_10156270(iVar13);
    if (!bVar3) goto LAB_100102c8;
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar6 = (*extraout_w11)(param_1);
    iVar7 = -0x7789f798;
    if (cVar6 == '\0') goto LAB_1000feec;
  }
  if (*(char *)(iVar15 + 0x69d) == '\0') {
    FUN_1000e910(param_1);
    *(undefined1 *)(param_1 + 0x669e) = 1;
  }
LAB_100102c8:
  *(undefined1 *)(iVar15 + 0x6a0) = 0;
  FUN_10021270(auStack_160);
  return iVar7;
}

