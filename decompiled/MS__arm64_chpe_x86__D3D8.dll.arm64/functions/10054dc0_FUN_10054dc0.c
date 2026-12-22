/*
 * FUN_10054dc0 at 10054dc0
 * undefined FUN_10054dc0(void)
 * Address ranges: 10054dc0-100558fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054dc0(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  longlong *plVar9;
  code *pcVar10;
  uint uVar11;
  bool bVar12;
  char cVar13;
  undefined4 uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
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
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  ulonglong uVar23;
  int iVar24;
  int *local_98;
  uint local_94;
  int *local_90;
  int local_8c;
  int local_88;
  int *local_84;
  undefined1 local_80;
  char local_7f;
  undefined4 local_7e;
  undefined1 local_7a;
  int local_78;
  uint local_74;
  int *local_70;
  int *piStack_6c;
  int local_68;
  uint local_64;
  int local_60;
  uint local_58 [6];
  
  local_90 = param_4;
  local_84 = param_5;
  FUN_10054900(param_1,0,0,0);
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*param_4 == 0) && (*param_5 == 0)) {
    if (*(int *)(param_1 + 0xdbe4) != 0) {
      iVar22 = *(int *)(param_1 + 0xdc08);
      iVar24 = *(int *)(*(int *)(param_1 + 0xdbe4) + 0x2c);
      iVar5 = *(int *)(param_1 + 0xdbf8);
      uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar14 = (*extraout_w11)(uVar14);
      FUN_1004db70(param_1,uVar14,iVar5 + iVar24 * iVar22);
    }
    if (*(int *)(param_1 + 0xdbe8) != 0) {
      iVar22 = *(int *)(param_1 + 0xdc0c);
      iVar24 = *(int *)(*(int *)(param_1 + 0xdbe8) + 0x2c);
      iVar5 = *(int *)(param_1 + 0xdbfc);
      uVar14 = (*pcVar10)();
      uVar14 = (*extraout_w11_00)(uVar14);
      FUN_1004db70(param_1,uVar14,iVar5 + iVar24 * iVar22);
    }
    if (*(int *)(param_1 + 0xdbec) != 0) {
      iVar22 = *(int *)(param_1 + 0xdc10);
      iVar24 = *(int *)(*(int *)(param_1 + 0xdbec) + 0x2c);
      iVar5 = *(int *)(param_1 + 0xdc00);
      uVar14 = (*pcVar10)();
      uVar14 = (*extraout_w11_01)(uVar14);
      FUN_1004db70(param_1,uVar14,iVar5 + iVar24 * iVar22);
    }
    if (*(int *)(param_1 + 0xdbf0) != 0) {
      iVar22 = *(int *)(param_1 + 0xdc14);
      iVar24 = *(int *)(*(int *)(param_1 + 0xdbf0) + 0x2c);
      iVar5 = *(int *)(param_1 + 0xdc04);
      uVar14 = (*pcVar10)();
      uVar14 = (*extraout_w11_02)(uVar14);
      FUN_1004db70(param_1,uVar14,iVar5 + iVar24 * iVar22);
    }
    if (*(int *)(param_1 + 0xdbf4) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0xdbf4) + 0x2c);
      iVar22 = *(int *)(param_1 + 0xdc18);
      iVar24 = *(int *)(param_1 + 0xdc1c);
      uVar14 = (*pcVar10)();
      uVar14 = (*extraout_w11_03)(uVar14);
      FUN_1004de00(param_1,uVar14,iVar22 + iVar24 * iVar5);
      uVar14 = (*pcVar10)();
      cVar13 = (*extraout_w11_04)(uVar14);
      if (cVar13 != '\0') {
        iVar5 = *(int *)(*(int *)(param_1 + 0xdbf4) + 0x24);
        iVar22 = *(int *)(param_1 + 0xdc18);
        iVar24 = *(int *)(param_1 + 0xdc1c);
        iVar6 = *(int *)(*(int *)(param_1 + 0xdbf4) + 0x2c);
        uVar14 = (*pcVar10)();
        uVar14 = (*extraout_w11_05)(uVar14);
        FUN_1004de00(param_1,uVar14,iVar22 + (iVar24 + iVar5) * iVar6);
      }
    }
    *(undefined4 *)(param_1 + 0xdbec) = 0;
    *(undefined4 *)(param_1 + 0xdbf0) = 0;
    *(undefined4 *)(param_1 + 0xdbe4) = 0;
    *(undefined4 *)(param_1 + 0xdbe8) = 0;
    uVar14 = *(undefined4 *)(param_1 + 0xda64);
    *(undefined4 *)(param_1 + 0xdbd4) = uVar14;
    *(undefined4 *)(param_1 + 0xdbd8) = uVar14;
    *(undefined4 *)(param_1 + 0xdbcc) = uVar14;
    *(undefined4 *)(param_1 + 0xdbd0) = uVar14;
    *(undefined4 *)(param_1 + 0xdbf4) = 0;
    *(undefined8 *)(param_1 + 0xdab4) = 0;
    *(undefined8 *)(param_1 + 0xdaac) = 0;
    *(undefined4 *)(param_1 + 0xdbdc) = uVar14;
    *(undefined8 *)(param_1 + 0x5888) = 0;
    *(undefined4 *)(param_1 + 0xdacc) = 0;
    *(undefined4 *)(param_1 + 0x560) = 1;
    *(undefined1 *)(param_1 + 0x5958) = 1;
    *(undefined1 *)(param_1 + 0xde55) = 0;
  }
  else {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    uVar17 = 0;
    if (param_2 != 0) {
      do {
        uVar15 = 0;
        if (local_90[uVar17 * 3] != 0) {
          uVar15 = local_90[uVar17 * 3] - 0xc0;
        }
        puVar2 = local_58 + uVar17;
        uVar17 = uVar17 + 1;
        *puVar2 = uVar15;
      } while (uVar17 < param_2);
    }
    uVar17 = 0;
    if (*local_84 != 0) {
      uVar17 = *local_84 - 0xc0;
    }
    iVar22 = param_1 + 0x5000;
    iVar24 = param_1 + 0xc000;
    if (param_2 != 0) {
      local_68 = param_1 + 0xdb38;
      uVar15 = 0;
      local_94 = param_3;
      local_88 = param_1 + 0xc000;
      local_64 = param_2;
      local_60 = param_1 + 0x5000;
      do {
        iVar24 = uVar15 * 4;
        iVar22 = iVar24 + param_1;
        puVar2 = (uint *)(iVar22 + 0xdbe4);
        uVar14 = 0;
        if (*puVar2 != 0) {
          iVar5 = *(int *)(*puVar2 + 0x2c);
          iVar6 = *(int *)(iVar22 + 0xdc08);
          iVar7 = *(int *)(iVar22 + 0xdbf8);
          uVar14 = (*pcVar10)();
          uVar14 = (*extraout_w11_06)(uVar14);
          uVar14 = FUN_1004db70(param_1,uVar14,iVar7 + iVar5 * iVar6);
        }
        piVar3 = (int *)(iVar24 + param_1 + 0xdc08);
        piVar4 = (int *)(iVar24 + param_1 + 0xdbf8);
        uVar20 = local_58[uVar15];
        if (uVar20 == 0) {
          *puVar2 = 0;
          *piVar4 = 0;
          *(undefined4 *)(iVar22 + 0xdaac) = 0;
          *piVar3 = 0;
          *(undefined4 *)(iVar22 + 0xdbcc) = *(undefined4 *)(param_1 + 0xda64);
          bVar16 = *(byte *)(param_1 + 0xde55) & ((byte)(1 << (ulonglong)(uVar15 & 0x1f)) ^ 0xff);
        }
        else {
          local_98 = (int *)(uVar20 + 0x2c);
          iVar24 = *local_98;
          piStack_6c = local_90 + uVar15 * 3 + 2;
          local_70 = local_90 + uVar15 * 3 + 1;
          iVar5 = *local_70;
          iVar6 = *piStack_6c;
          *puVar2 = uVar20;
          (*pcVar10)(uVar14,iVar5 + iVar24 * iVar6);
          local_74 = (*extraout_w11_07)(uVar20);
          local_78 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x161c);
          uVar14 = (*pcVar10)();
          (*extraout_w11_08)(uVar14,&local_8c);
          local_8c = local_8c + *(int *)(local_78 + 0x18) * (local_74 & 0xffff);
          *(int *)(iVar22 + 0xdbcc) = local_8c;
          *(undefined4 *)(iVar22 + 0xdaac) = *(undefined4 *)(uVar20 + 0x7c);
          *piVar4 = *local_70;
          *piVar3 = *piStack_6c;
          cVar13 = (char)*local_70 + (char)*local_98 * (char)*piStack_6c;
          (*pcVar10)();
          local_98 = (int *)(*extraout_w11_09)(uVar20);
          uVar20 = *(uint *)(local_88 + 0x1b40);
          if (uVar20 == 0) {
LAB_100553f8:
            local_7f = cVar13 + '\x01';
            local_80 = 0;
            local_7a = 1;
            local_7e = 0;
            FUN_10056850(local_68,&local_98,&local_80);
          }
          else {
            uVar19 = 0;
            uVar18 = uVar20;
            do {
              uVar21 = uVar18 + uVar19 >> 1;
              uVar23 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar21 * 0x18);
              uVar11 = uVar21;
              if (uVar23 <= (ulonglong)(longlong)(int)local_98) {
                if ((ulonglong)(longlong)(int)local_98 <= uVar23) break;
                uVar19 = uVar21 + 1;
                uVar21 = uVar19;
                uVar11 = uVar18;
              }
              uVar18 = uVar11;
            } while (uVar18 != uVar19);
            if (((uVar21 == uVar20) ||
                (plVar9 = (longlong *)(*(int *)(param_1 + 0xdb3c) + uVar21 * 0x18),
                *plVar9 != (longlong)(int)local_98)) || (plVar9 == (longlong *)0xfffffff4))
            goto LAB_100553f8;
            iVar22 = 0;
            if (((*(char *)((int)plVar9 + 0xd) == '\0') ||
                (iVar22 = 1, *(char *)((int)plVar9 + 0xe) == '\0')) ||
               ((iVar22 = 2, *(char *)((int)plVar9 + 0xf) == '\0' ||
                (iVar22 = 3, (char)plVar9[2] == '\0')))) {
              *(char *)((int)plVar9 + iVar22 + 0xd) = cVar13 + '\x01';
            }
            *(undefined1 *)((int)plVar9 + 0x12) = 1;
          }
          *(undefined1 *)(param_1 + 0xde5b) = 1;
          bVar16 = *(byte *)(param_1 + 0xde55) | (byte)(1 << (ulonglong)(uVar15 & 0x1f));
        }
        *(byte *)(param_1 + 0xde55) = bVar16;
        uVar15 = uVar15 + 1;
        param_3 = local_94;
        iVar22 = local_60;
        iVar24 = local_88;
      } while (uVar15 < local_64);
    }
    if (*(int *)(param_1 + 0xdbe4) == 0) {
      bVar12 = false;
    }
    else {
      uVar14 = (*pcVar10)();
      cVar13 = (*extraout_w11_10)(uVar14);
      bVar12 = cVar13 != '\0';
    }
    cVar13 = *(char *)(iVar22 + 0x950);
    *(bool *)(iVar22 + 0x950) = bVar12;
    bVar16 = *(byte *)(param_1 + 0xd97c);
    bVar12 = bVar12 != (bool)cVar13;
    uVar15 = *(uint *)(param_1 + 0x560);
    *(byte *)(param_1 + 0xd97c) = bVar12 | bVar16;
    if (param_3 != uVar15) {
      if (uVar15 < 2) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = *(uint *)(param_1 + 0x55c);
      }
      if (param_3 < 2) {
        uVar20 = 0xffffffff;
      }
      else {
        uVar20 = *(uint *)(param_1 + 0x55c);
      }
      *(uint *)(param_1 + 0x560) = param_3;
      uVar19 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xd97c) = bVar16 | ((uVar19 & uVar15) != (uVar19 & uVar20) || bVar12);
    }
    if (uVar17 == 0) {
      cVar13 = '\0';
    }
    else {
      (*pcVar10)();
      cVar13 = (*extraout_w11_11)(uVar17);
    }
    cVar8 = *(char *)(iVar22 + 0x892);
    *(char *)(iVar22 + 0x892) = cVar13;
    iVar22 = *(int *)(iVar24 + 0x1bf4);
    *(byte *)(param_1 + 0xd97b) = cVar13 != cVar8 | *(byte *)(param_1 + 0xd97b);
    if (iVar22 != 0) {
      iVar5 = *(int *)(param_1 + 0xdc1c);
      iVar22 = *(int *)(iVar22 + 0x2c);
      iVar6 = *(int *)(param_1 + 0xdc18);
      uVar14 = (*pcVar10)();
      uVar14 = (*extraout_w11_12)(uVar14);
      FUN_1004de00(param_1,uVar14,iVar6 + iVar5 * iVar22);
      uVar14 = (*pcVar10)();
      cVar13 = (*extraout_w11_13)(uVar14);
      if (cVar13 != '\0') {
        iVar22 = *(int *)(param_1 + 0xdc1c);
        iVar5 = *(int *)(*(int *)(iVar24 + 0x1bf4) + 0x24);
        iVar6 = *(int *)(*(int *)(iVar24 + 0x1bf4) + 0x2c);
        iVar7 = *(int *)(param_1 + 0xdc18);
        uVar14 = (*pcVar10)();
        uVar14 = (*extraout_w11_14)(uVar14);
        FUN_1004de00(param_1,uVar14,iVar7 + (iVar22 + iVar5) * iVar6);
      }
    }
    if (uVar17 == 0) {
      *(undefined4 *)(iVar24 + 0x1acc) = 0;
      *(undefined4 *)(iVar24 + 0x1bdc) = *(undefined4 *)(param_1 + 0xda64);
      *(byte *)(param_1 + 0xd97b) = *(int *)(iVar24 + 0x1bf4) != 0 | *(byte *)(param_1 + 0xd97b);
      uVar15 = 0;
    }
    else {
      piVar3 = (int *)(uVar17 + 0x2c);
      iVar22 = *piVar3;
      piVar4 = local_84 + 2;
      piVar1 = local_84 + 1;
      iVar5 = *piVar4;
      iVar6 = *piVar1;
      (*pcVar10)();
      uVar14 = (*extraout_w11_15)(uVar17);
      FUN_1004dcf0(param_1,uVar14,iVar6 + iVar22 * iVar5);
      (*pcVar10)();
      uVar23 = (*extraout_w11_16)(uVar17);
      if ((uVar23 & 0xff) != 0) {
        iVar22 = *(int *)(uVar17 + 0x24);
        iVar5 = *piVar4;
        iVar6 = *piVar3;
        iVar7 = *piVar1;
        (*pcVar10)();
        uVar14 = (*extraout_w11_17)(uVar17);
        uVar23 = FUN_1004dcf0(param_1,uVar14,iVar7 + (iVar22 + iVar5) * iVar6);
      }
      (*pcVar10)(uVar23,*piVar1 + *piVar3 * *piVar4);
      uVar15 = (*extraout_w11_18)(uVar17);
      iVar22 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x1620);
      uVar14 = (*pcVar10)();
      (*extraout_w11_19)(uVar14,&local_94);
      *(uint *)(iVar24 + 0x1bdc) = local_94 + *(int *)(iVar22 + 0x18) * (uVar15 & 0xffff);
      *(undefined4 *)(iVar24 + 0x1acc) = *(undefined4 *)(uVar17 + 0x7c);
      *(int *)(param_1 + 0xdc18) = *piVar1;
      *(int *)(param_1 + 0xdc1c) = *piVar4;
      *(undefined1 *)(param_1 + 0xde5b) = 1;
      *(byte *)(param_1 + 0xd97b) = *(int *)(iVar24 + 0x1bf4) == 0 | *(byte *)(param_1 + 0xd97b);
      uVar15 = uVar17;
    }
    *(uint *)(iVar24 + 0x1bf4) = uVar15;
    uVar15 = local_58[0];
    if (local_58[0] == 0) {
      uVar15 = uVar17;
    }
    FUN_1006ac60(param_1,uVar15);
    FUN_1006ae30(param_1,uVar15);
  }
  *(undefined1 *)(param_1 + 0xd97a) = 1;
  return;
}

