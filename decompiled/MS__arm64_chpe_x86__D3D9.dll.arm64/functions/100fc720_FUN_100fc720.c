/*
 * FUN_100fc720 at 100fc720
 * undefined FUN_100fc720(void)
 * Address ranges: 100fc720-100fce27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fc720(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int *param_7,int param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 *extraout_w1;
  undefined4 *puVar10;
  int iVar11;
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
  uint uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  int local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  int *local_4c;
  int local_48;
  
  iVar8 = param_1 + -0x66b4;
  local_5c = param_3;
  local_50 = param_4;
  local_4c = param_7;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    local_48 = 0;
  }
  else {
    iVar11 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    local_48 = 1;
    if (iVar11 == 0) {
      FUN_10007af0(0);
      local_48 = 1;
    }
  }
  local_58 = 0;
  local_54 = 0x2a;
  local_60 = FUN_100090f0(iVar8,param_2,&local_5c,local_50,param_5,param_6,local_4c,&local_58,
                          &local_54);
  if (local_60 == 0x876086f) {
    uVar13 = 1;
  }
  else {
    uVar13 = local_5c;
    if (local_60 < 0) goto LAB_100fcdd4;
  }
  if (param_8 != 0) {
    local_60 = -0x7789f794;
    goto LAB_100fcdd4;
  }
  local_60 = -0x7ff8fff2;
  puVar6 = (undefined4 *)FUN_10156160(0x270);
  if (puVar6 == (undefined4 *)0x0) goto LAB_100fcdd4;
  *(undefined8 *)(puVar6 + 0x1f) = 0;
  puVar6[0x21] = puVar6 + 0x1e;
  FUN_100020e8(puVar6,puVar6 + 0x22,puVar6 + 0x82,iVar8,param_2,param_2,uVar13,5,local_50);
  *puVar6 = &PTR_FUN_101848f0;
  puVar6[0x1c] = &PTR_FUN_101836f0;
  *extraout_w10 = &PTR_FUN_10184898;
  uVar7 = 0;
  puVar6[0x9a] = 2;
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
    (*(code *)PTR_FUN_10191270)(puVar6 + uVar7 * 4 + 0x82,0,0,param_2,param_2);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 6);
  iVar11 = 0;
  if (puVar6[5] != 0) {
    iVar11 = puVar6[5] + -0x66b4;
  }
  uVar9 = FUN_10023ee0(puVar6,iVar11);
  if ((uVar9 & 1) != 0) {
    piVar1 = (int *)(param_1 + -0x58a8);
    puVar2 = (uint *)(param_1 + -0x58a0);
    uVar7 = *puVar2;
    puVar3 = (uint *)(param_1 + -0x58a4);
    if (*puVar3 == uVar7) {
      uVar12 = uVar7 << 1;
      if (uVar7 == 0) {
        uVar12 = 0x10;
      }
      iVar11 = uVar12 * 4;
      if (uVar12 >> 0x1e != 0) {
        iVar11 = -1;
      }
      iVar11 = FUN_10156250(iVar11);
      if (iVar11 != 0) {
        FUN_10156540(iVar11,*piVar1,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_10156270(*piVar1);
        *piVar1 = iVar11;
        *puVar2 = uVar12;
        goto LAB_100fc9e4;
      }
    }
    else {
LAB_100fc9e4:
      *(undefined4 **)(*piVar1 + *puVar3 * 4) = puVar6;
      *puVar3 = *puVar3 + 1;
      local_60 = FUN_100e7760(puVar6 + 0x1e,&DAT_101834b0,local_4c);
      if (-1 < local_60) {
        (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] =
             (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] - (ulonglong)local_58;
        uVar13 = DAT_10195ad0;
        pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        puVar4 = (undefined4 *)0x0;
        if (puVar6 != (undefined4 *)0x0) {
          puVar4 = puVar6 + 0x1c;
        }
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar7 = (*extraout_w11)(uVar13,&DAT_10183420);
        if (uVar7 != 0) {
          (*pcVar5)();
          iVar8 = (*extraout_w11_00)(puVar4);
          if (iVar8 == 0) {
            puVar10 = (undefined4 *)0xffffff90;
            if (puVar6 != (undefined4 *)0x0) {
              puVar10 = puVar6;
            }
            puVar6 = (undefined4 *)0x0;
            if (puVar4 != (undefined4 *)0x0) {
              puVar6 = puVar10;
            }
            if (((puVar6[0x15] & 0x203) == 0) && (uVar12 = 0, uVar7 != 0)) {
              local_4c = (int *)(param_1 + -0x5924);
              do {
                (*pcVar5)();
                iVar8 = (*extraout_w11_05)(uVar13,&DAT_10183420,uVar12);
                if (iVar8 != 0) {
                  iVar11 = 0;
                  if (*local_4c != 0) {
                    iVar11 = *local_4c + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar8,iVar11);
                  (*extraout_w11_06)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar7);
            }
          }
          else if (iVar8 == 1) {
            puVar10 = (undefined4 *)0xffffff90;
            if (puVar6 != (undefined4 *)0x0) {
              puVar10 = puVar6;
            }
            puVar6 = (undefined4 *)0x0;
            if (puVar4 != (undefined4 *)0x0) {
              puVar6 = puVar10;
            }
            if (((puVar6[0x15] & 0x203) == 0) && (uVar12 = 0, uVar7 != 0)) {
              local_4c = (int *)(param_1 + -0x5924);
              do {
                (*pcVar5)();
                iVar8 = (*extraout_w11_03)(uVar13,&DAT_10183420,uVar12);
                if (iVar8 != 0) {
                  iVar11 = 0;
                  if (*local_4c != 0) {
                    iVar11 = *local_4c + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar8,iVar11);
                  (*extraout_w11_04)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar7);
            }
          }
          else if (iVar8 == 2) {
            if (puVar4 == (undefined4 *)0x0) {
              puVar10 = (undefined4 *)0x0;
            }
            else {
              puVar10 = (undefined4 *)0xffffff40;
              if (puVar6 != (undefined4 *)0x0) {
                puVar10 = puVar6 + -0x14;
              }
            }
            if ((((uint)puVar10[0x29] >> 9 & 1) == 0) && (uVar12 = 0, uVar7 != 0)) {
              local_4c = (int *)(param_1 + -0x5924);
              do {
                (*pcVar5)();
                iVar8 = (*extraout_w11_01)(uVar13,&DAT_10183420,uVar12);
                if (iVar8 != 0) {
                  iVar11 = 0;
                  if (*local_4c != 0) {
                    iVar11 = *local_4c + 0x60;
                  }
                  auVar14 = (*pcVar5)(iVar8,iVar11);
                  (*extraout_w11_02)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,puVar4);
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar7);
            }
          }
        }
        goto LAB_100fcdd4;
      }
      FUN_1000d860(iVar8,puVar6);
    }
    FUN_10024940(puVar6);
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar8 = puVar6[0x19];
    if (iVar8 != 0) {
      do {
        iVar8 = iVar8 + -1;
        uVar7 = (uint)*(ushort *)(puVar6 + 0xc);
        while (uVar7 != 0) {
          uVar7 = uVar7 - 1;
          (*pcVar5)();
          (*extraout_w11_07)(puVar6,iVar8,uVar7);
        }
      } while (iVar8 != 0);
    }
    puVar6[0x11] = 0;
  }
  FUN_100e7360(puVar6);
  FUN_10156200(puVar6,0x270);
LAB_100fcdd4:
  if (local_48 == 0) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  return local_60;
}

