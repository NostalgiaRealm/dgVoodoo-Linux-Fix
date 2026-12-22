/*
 * FUN_100cd190 at 100cd190
 * undefined FUN_100cd190(void)
 * Address ranges: 100cd190-100cd84b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cd190(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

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
  ulonglong extraout_x10;
  undefined4 *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  uint uVar13;
  undefined1 auVar14 [16];
  int *local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  
  iVar9 = param_1 + -0x58e0;
  local_68 = param_4;
  local_58 = param_6;
  local_54 = param_5;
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
  local_6c = 0;
  local_5c = 0x1c;
  local_64 = FUN_10007f20(iVar9,param_2,param_3,&local_68,local_54,local_58,param_7,param_8,
                          &local_6c);
  if (local_64 < 0) goto LAB_100cd800;
  local_60 = *(int *)(param_1 + -0x4dbc);
  local_64 = -0x7ff8fff2;
  puVar7 = (undefined4 *)FUN_1011e1a0(0xd8);
  if (puVar7 == (undefined4 *)0x0) goto LAB_100cd800;
  *(undefined8 *)(puVar7 + 0x1f) = 0;
  puVar7[0x21] = puVar7 + 0x1e;
  FUN_100020a8(puVar7,puVar7 + 0x22,puVar7 + 0x32,iVar9,param_2,param_3,local_68,3,local_54);
  *puVar7 = &PTR_FUN_10149684;
  puVar7[0x1c] = &PTR_FUN_10148300;
  *extraout_w11 = &PTR_FUN_10149638;
  extraout_w1[1] = 0;
  *extraout_w1 = 0;
  extraout_w1[3] = 0;
  extraout_w1[2] = 0;
  extraout_w1[5] = 0;
  extraout_w1[4] = 0;
  extraout_w1[7] = 0;
  extraout_w1[6] = 0;
  (*(code *)PTR_FUN_10154270)(extraout_x10 & 0xffffffff,0,0,param_2,param_3);
  iVar12 = 0;
  if (puVar7[5] != 0) {
    iVar12 = puVar7[5] + -0x58e0;
  }
  uVar10 = FUN_1001e390(puVar7,iVar12);
  if ((uVar10 & 1) != 0) {
    piVar1 = (int *)(param_1 + -0x4da4);
    puVar2 = (uint *)(param_1 + -0x4d9c);
    uVar8 = *puVar2;
    puVar3 = (uint *)(param_1 + -0x4da0);
    if (*puVar3 == uVar8) {
      local_68 = uVar8 << 1;
      if (uVar8 == 0) {
        local_68 = 0x10;
      }
      iVar12 = local_68 * 4;
      if (local_68 >> 0x1e != 0) {
        iVar12 = -1;
      }
      local_60 = FUN_1011e290(iVar12);
      if (local_60 != 0) {
        FUN_1011ec30(local_60,*piVar1,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_1011e2b0(*piVar1);
        *piVar1 = local_60;
        *puVar2 = local_68;
        goto LAB_100cd3e4;
      }
    }
    else {
LAB_100cd3e4:
      *(undefined4 **)(*piVar1 + *puVar3 * 4) = puVar7;
      *puVar3 = *puVar3 + 1;
      local_64 = FUN_100d6c80(puVar7 + 0x1e,&DAT_10148130,param_8);
      if (-1 < local_64) {
        (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] =
             (&DAT_101589c0)[*(int *)(param_1 + -0x4db4) * 0x46] - (ulonglong)local_6c;
        uVar6 = DAT_1015cfec;
        pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        puVar4 = (undefined4 *)0x0;
        if (puVar7 != (undefined4 *)0x0) {
          puVar4 = puVar7 + 0x1c;
        }
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar8 = (*extraout_w11_00)(uVar6,&DAT_10148090);
        if (uVar8 != 0) {
          (*pcVar5)();
          iVar9 = (*extraout_w11_01)(puVar4);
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
              do {
                local_70 = (int *)(param_1 + -0x4e14);
                (*pcVar5)();
                iVar9 = (*extraout_w11_06)(uVar6,&DAT_10148090,uVar13);
                if (iVar9 != 0) {
                  iVar12 = 0;
                  if (*local_70 != 0) {
                    iVar12 = *local_70 + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar9,iVar12);
                  (*extraout_w11_07)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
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
              do {
                local_70 = (int *)(param_1 + -0x4e14);
                (*pcVar5)();
                iVar9 = (*extraout_w11_04)(uVar6,&DAT_10148090,uVar13);
                if (iVar9 != 0) {
                  iVar12 = 0;
                  if (*local_70 != 0) {
                    iVar12 = *local_70 + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar9,iVar12);
                  (*extraout_w11_05)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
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
              do {
                (*pcVar5)();
                iVar9 = (*extraout_w11_02)(uVar6,&DAT_10148090,uVar13);
                if (iVar9 != 0) {
                  iVar12 = 0;
                  if (*(int *)(param_1 + -0x4e14) != 0) {
                    iVar12 = *(int *)(param_1 + -0x4e14) + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar9,iVar12);
                  (*extraout_w11_03)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar8);
            }
          }
        }
        goto LAB_100cd800;
      }
      FUN_1000caa0(iVar9,puVar7);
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
          (*extraout_w11_08)(puVar7,iVar9,uVar8);
        }
      } while (iVar9 != 0);
    }
    puVar7[0x11] = 0;
  }
  FUN_100d6b10(puVar7);
  FUN_1011e240(puVar7,0xd8);
LAB_100cd800:
  if (local_50 == 0) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  return local_64;
}

