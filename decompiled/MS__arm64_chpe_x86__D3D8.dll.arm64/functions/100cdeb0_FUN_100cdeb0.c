/*
 * FUN_100cdeb0 at 100cdeb0
 * undefined FUN_100cdeb0(void)
 * Address ranges: 100cdeb0-100ce59b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cdeb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *extraout_w1;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  uint uVar13;
  undefined1 auVar14 [16];
  int local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int *local_4c;
  
  iVar9 = param_1 + -0x58e0;
  local_54 = param_3;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    local_50 = 0;
  }
  else {
    iVar12 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    local_50 = 1;
    if (iVar12 == 0) {
      FUN_10006d80(0);
      local_50 = 1;
    }
  }
  local_5c = 0;
  local_58 = 0x1c;
  local_60 = FUN_10008530(iVar9,param_2,&local_54,param_4,param_5,param_6,param_7,&local_5c,
                          &local_58);
  if (local_60 < 0) goto LAB_100ce548;
  local_4c = *(int **)(param_1 + -0x4dbc);
  local_60 = -0x7ff8fff2;
  puVar7 = (undefined4 *)FUN_1011e1a0(0x268);
  if (puVar7 == (undefined4 *)0x0) goto LAB_100ce548;
  *(undefined8 *)(puVar7 + 0x1f) = 0;
  puVar7[0x21] = puVar7 + 0x1e;
  FUN_100020a8(puVar7,puVar7 + 0x22,puVar7 + 0x82,iVar9,param_2,param_2,local_54,5,param_4);
  *puVar7 = &PTR_FUN_10149364;
  puVar7[0x1c] = &PTR_FUN_10148300;
  *extraout_w10 = &PTR_FUN_10149318;
  uVar8 = 0;
  extraout_w1[1] = 0;
  *extraout_w1 = 0;
  extraout_w1[3] = 0;
  extraout_w1[2] = 0;
  extraout_w1[5] = 0;
  extraout_w1[4] = 0;
  extraout_w1[7] = 0;
  extraout_w1[6] = 0;
  extraout_w1[9] = 0;
  extraout_w1[8] = 0;
  extraout_w1[0xb] = 0;
  extraout_w1[10] = 0;
  extraout_w1[0xd] = 0;
  extraout_w1[0xc] = 0;
  extraout_w1[0xf] = 0;
  extraout_w1[0xe] = 0;
  extraout_w1[0x11] = 0;
  extraout_w1[0x10] = 0;
  extraout_w1[0x13] = 0;
  extraout_w1[0x12] = 0;
  extraout_w1[0x15] = 0;
  extraout_w1[0x14] = 0;
  extraout_w1[0x17] = 0;
  extraout_w1[0x16] = 0;
  extraout_w1[0x19] = 0;
  extraout_w1[0x18] = 0;
  extraout_w1[0x1b] = 0;
  extraout_w1[0x1a] = 0;
  extraout_w1[0x1d] = 0;
  extraout_w1[0x1c] = 0;
  extraout_w1[0x1f] = 0;
  extraout_w1[0x1e] = 0;
  extraout_w1[0x21] = 0;
  extraout_w1[0x20] = 0;
  extraout_w1[0x23] = 0;
  extraout_w1[0x22] = 0;
  extraout_w1[0x25] = 0;
  extraout_w1[0x24] = 0;
  extraout_w1[0x27] = 0;
  extraout_w1[0x26] = 0;
  extraout_w1[0x29] = 0;
  extraout_w1[0x28] = 0;
  extraout_w1[0x2b] = 0;
  extraout_w1[0x2a] = 0;
  extraout_w1[0x2d] = 0;
  extraout_w1[0x2c] = 0;
  extraout_w1[0x2f] = 0;
  extraout_w1[0x2e] = 0;
  do {
    (*(code *)PTR_FUN_10154270)(puVar7 + uVar8 * 4 + 0x82,0,0,param_2,param_2);
    uVar8 = uVar8 + 1;
  } while (uVar8 < 6);
  iVar12 = 0;
  if (puVar7[5] != 0) {
    iVar12 = puVar7[5] + -0x58e0;
  }
  uVar10 = FUN_1001e390(puVar7,iVar12);
  if ((uVar10 & 1) != 0) {
    piVar1 = (int *)(param_1 + -0x4d98);
    puVar2 = (uint *)(param_1 + -0x4d90);
    uVar8 = *puVar2;
    puVar3 = (uint *)(param_1 + -0x4d94);
    if (*puVar3 == uVar8) {
      local_4c = (int *)(uVar8 << 1);
      if (uVar8 == 0) {
        local_4c = (int *)&DAT_00000010;
      }
      iVar12 = (int)local_4c * 4;
      if ((uint)local_4c >> 0x1e != 0) {
        iVar12 = -1;
      }
      iVar12 = FUN_1011e290(iVar12);
      if (iVar12 != 0) {
        FUN_1011ec30(iVar12,*piVar1,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_1011e2b0(*piVar1);
        *piVar1 = iVar12;
        *puVar2 = (uint)local_4c;
        goto LAB_100ce130;
      }
    }
    else {
LAB_100ce130:
      *(undefined4 **)(*piVar1 + *puVar3 * 4) = puVar7;
      *puVar3 = *puVar3 + 1;
      local_60 = FUN_100c3410(puVar7 + 0x1e,&DAT_10148140,param_7);
      if (-1 < local_60) {
        (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] =
             (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] - (ulonglong)local_5c;
        uVar6 = DAT_1015cfec;
        pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        puVar4 = (undefined4 *)0x0;
        if (puVar7 != (undefined4 *)0x0) {
          puVar4 = puVar7 + 0x1c;
        }
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar8 = (*extraout_w11)(uVar6,&DAT_10148090);
        if (uVar8 != 0) {
          (*pcVar5)();
          iVar9 = (*extraout_w11_00)(puVar4);
          if (iVar9 == 0) {
            puVar11 = (undefined4 *)0xffffff90;
            if (puVar7 != (undefined4 *)0x0) {
              puVar11 = puVar7;
            }
            puVar7 = (undefined4 *)0x0;
            if (puVar4 != (undefined4 *)0x0) {
              puVar7 = puVar11;
            }
            if (((puVar7[0x15] & 0x203) == 0) && (uVar13 = 0, uVar8 != 0)) {
              local_4c = (int *)(param_1 + -0x4e14);
              do {
                (*pcVar5)();
                iVar9 = (*extraout_w11_05)(uVar6,&DAT_10148090,uVar13);
                if (iVar9 != 0) {
                  iVar12 = 0;
                  if (*local_4c != 0) {
                    iVar12 = *local_4c + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar9,iVar12);
                  (*extraout_w11_06)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar8);
            }
          }
          else if (iVar9 == 1) {
            puVar11 = (undefined4 *)0xffffff90;
            if (puVar7 != (undefined4 *)0x0) {
              puVar11 = puVar7;
            }
            puVar7 = (undefined4 *)0x0;
            if (puVar4 != (undefined4 *)0x0) {
              puVar7 = puVar11;
            }
            if (((puVar7[0x15] & 0x203) == 0) && (uVar13 = 0, uVar8 != 0)) {
              local_4c = (int *)(param_1 + -0x4e14);
              do {
                (*pcVar5)();
                iVar9 = (*extraout_w11_03)(uVar6,&DAT_10148090,uVar13);
                if (iVar9 != 0) {
                  iVar12 = 0;
                  if (*local_4c != 0) {
                    iVar12 = *local_4c + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar9,iVar12);
                  (*extraout_w11_04)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar8);
            }
          }
          else if (iVar9 == 2) {
            if (puVar4 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x0;
            }
            else {
              puVar11 = (undefined4 *)0xffffff40;
              if (puVar7 != (undefined4 *)0x0) {
                puVar11 = puVar7 + -0x14;
              }
            }
            if ((((uint)puVar11[0x29] >> 9 & 1) == 0) && (uVar13 = 0, uVar8 != 0)) {
              local_4c = (int *)(param_1 + -0x4e14);
              do {
                (*pcVar5)();
                iVar9 = (*extraout_w11_01)(uVar6,&DAT_10148090,uVar13);
                if (iVar9 != 0) {
                  iVar12 = 0;
                  if (*local_4c != 0) {
                    iVar12 = *local_4c + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar9,iVar12);
                  (*extraout_w11_02)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar8);
            }
          }
        }
        goto LAB_100ce548;
      }
      FUN_1000cb80(iVar9,puVar7);
    }
    FUN_1001eb20(puVar7);
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar9 = puVar7[0x19];
    if (iVar9 != 0) {
      do {
        iVar9 = iVar9 + -1;
        uVar8 = (uint)*(ushort *)(puVar7 + 0xc);
        while (uVar8 != 0) {
          uVar8 = uVar8 - 1;
          (*pcVar5)();
          (*extraout_w11_07)(puVar7,iVar9,uVar8);
        }
      } while (iVar9 != 0);
    }
    puVar7[0x11] = 0;
  }
  FUN_100c2dc0(puVar7);
  FUN_1011e240(puVar7,0x268);
LAB_100ce548:
  if (local_50 == 0) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  return local_60;
}

