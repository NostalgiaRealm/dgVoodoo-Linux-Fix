/*
 * FUN_10055d10 at 10055d10
 * undefined FUN_10055d10(void)
 * Address ranges: 10055d10-1005658b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055d10(int param_1,ulonglong param_2,ulonglong param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *extraout_w8;
  uint uVar8;
  undefined1 *puVar9;
  byte bVar10;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *pcVar12;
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
  int iVar13;
  code *extraout_w11_12;
  code *extraout_w11_13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int local_50 [4];
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar18 = (uint)param_2;
  uVar17 = (uint)param_3;
  uVar8 = *(uint *)(param_1 + uVar18 * 4 + 0x290);
  if (uVar8 == uVar17) {
    return;
  }
  if ((uVar18 < 0x34) && ((0xc000000001000U >> (param_2 & 0x3f) & 1) != 0)) goto LAB_10056564;
  if (uVar18 == 0x11) {
    if (1 < uVar17 - 1) goto LAB_10056564;
    uVar8 = 1;
    if (uVar17 == 2) {
      uVar8 = 2;
    }
    param_3 = (ulonglong)uVar8;
    uVar7 = 0x10;
    goto LAB_10056558;
  }
  if (uVar18 == 0x12) {
    if (uVar17 - 1 < 6) {
      if (((uVar17 == 1) || (uVar17 == 3)) || (uVar17 == 5)) goto LAB_100564f4;
      uVar7 = 2;
    }
    else {
      uVar17 = 1;
LAB_100564f4:
      uVar7 = 1;
    }
    FUN_10002250(param_1,0,0x11,uVar7);
    if (uVar17 - 1 < 2) {
      uVar8 = 1;
    }
    else {
      uVar8 = 2;
      if (uVar17 != 3 && uVar17 != 4) {
        uVar8 = 3;
      }
    }
    param_3 = (ulonglong)uVar8;
    uVar7 = 0x12;
  }
  else {
    if (uVar18 == 0x15) {
      iVar5 = *(int *)(param_1 + 0x500);
      iVar2 = *(int *)(param_1 + 0x508);
      iVar16 = *(int *)(param_1 + 0x50c);
      *(undefined1 *)(param_1 + 0xa84) = 0;
      if ((uVar17 < 8) && ((0x82U >> (ulonglong)(uVar17 & 0x1f) & 1) != 0)) {
        iVar14 = 2;
        iVar11 = 2;
        iVar15 = iVar5;
LAB_100563b0:
        iVar13 = 2;
      }
      else {
        if (uVar17 == 2) {
LAB_10056394:
          *(undefined1 *)(param_1 + 0xa84) = 1;
          *(undefined1 *)(param_1 + 0xa89) = 1;
          iVar14 = 4;
          iVar11 = iVar2;
LAB_100563ac:
          iVar15 = 0;
          goto LAB_100563b0;
        }
        if (uVar17 == 3) {
          iVar14 = 0xd;
LAB_1005636c:
          iVar11 = 0;
          goto LAB_100563ac;
        }
        if (uVar17 != 4) {
          if (uVar17 != 8) goto LAB_10056394;
          iVar14 = 7;
          goto LAB_1005636c;
        }
        iVar14 = 4;
        iVar15 = 0;
        iVar13 = 4;
        iVar11 = 2;
        iVar16 = 0;
      }
      if (((*(int *)(param_1 + 0x4f8) != iVar14) || (*(int *)(param_1 + 0x4fc) != 2)) ||
         (*(int *)(param_1 + 0x504) != iVar13 || iVar2 != iVar11)) {
        *(uint *)(param_1 + 0x934) = *(uint *)(param_1 + 0x934) | 1;
      }
      *(int *)(param_1 + 0x4f8) = iVar14;
      *(undefined4 *)(param_1 + 0x4fc) = 2;
      pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      *(int *)(param_1 + 0x504) = iVar13;
      *(int *)(param_1 + 0x508) = iVar11;
      if (iVar5 != iVar15) {
        uVar4 = (*pcVar12)();
        (*extraout_w11_12)(uVar4,0,3,iVar15);
        *(int *)(param_1 + 0x500) = iVar15;
      }
      if (*(int *)(param_1 + 0x50c) != iVar16) {
        uVar4 = (*pcVar12)();
        (*extraout_w11_13)(uVar4,0,6,iVar16);
        *(int *)(param_1 + 0x50c) = iVar16;
      }
      goto LAB_10056564;
    }
    if (uVar18 == 0x23) {
      if (*(int *)(param_1 + 0xa5c) != 0) {
        if (uVar8 == 0) {
          if (uVar17 != 0) goto LAB_100562fc;
LAB_10056290:
          bVar10 = 0;
        }
        else {
          if (uVar17 != 0) goto LAB_10056290;
LAB_100562fc:
          bVar10 = 1;
        }
        *(byte *)(param_1 + 0xa86) = *(byte *)(param_1 + 0xa86) | bVar10;
        *(byte *)(param_1 + 0xa87) = *(byte *)(param_1 + 0xa87) | bVar10;
        *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) | bVar10;
      }
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0x23;
      pcVar12 = extraout_w11_11;
LAB_10055ecc:
      (*pcVar12)(uVar4,uVar7,param_3);
      goto LAB_10056564;
    }
    if (uVar18 == 0x24) {
      if (*(int *)(param_1 + 0xa5c) != 0) {
        puVar9 = (undefined1 *)(param_1 + 0xa86);
LAB_1005623c:
        *puVar9 = 1;
        goto LAB_10056564;
      }
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0x24;
      pcVar12 = extraout_w11_10;
      goto LAB_10055ecc;
    }
    if (uVar18 == 0x25) {
      if (*(int *)(param_1 + 0xa5c) != 0) {
        puVar9 = (undefined1 *)(param_1 + 0xa87);
        goto LAB_1005623c;
      }
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0x25;
      pcVar12 = extraout_w11_09;
      goto LAB_10055ecc;
    }
    if (uVar18 == 0x26) {
      if (*(int *)(param_1 + 0xa5c) != 0) {
        puVar9 = (undefined1 *)(param_1 + 0xa88);
        goto LAB_1005623c;
      }
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0x26;
      pcVar12 = extraout_w11_08;
      goto LAB_10055ecc;
    }
    if (uVar18 == 0x2b) {
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0xf;
    }
    else if (uVar18 == 0x2c) {
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0xd;
    }
    else if (uVar18 == 0x2d) {
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0xe;
    }
    else if (uVar18 == 0x2e) {
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0x13;
    }
    else {
      if (uVar18 != 0x31) {
        if (uVar18 == 0x90) {
          if (((*(uint *)(*(int *)(param_1 + 0xa58) + 0x74) >> 0xc & 1) == 0) &&
             ((*(uint *)(*(int *)(param_1 + 0xa58) + 0xac) >> 0xc & 1) == 0)) goto LAB_10056564;
          uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          param_3 = param_3 & 0xffffffff;
          uVar7 = 0x90;
          pcVar12 = extraout_w11_07;
        }
        else {
          if (uVar18 == 1) {
            if (uVar17 == 0) {
              local_50[0] = 0;
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_10057760(param_1,param_3 & 0xffffffff);
              local_50[0] = 0;
              if (iVar5 != 0) {
                (*pcVar12)();
                (*extraout_w11_01)(iVar5,&DAT_100a45a0,local_50,0);
              }
            }
            if (*(int *)(param_1 + 0x14f4) != 0) {
              uVar4 = (*pcVar12)();
              (*extraout_w11_02)(uVar4);
            }
            *(int *)(param_1 + 0x14f4) = local_50[0];
            *(int *)(param_1 + 0x14d4) = iVar5;
            if ((bool)*(char *)(param_1 + 0x8f4) != (iVar5 != 0)) {
              *(uint *)(param_1 + 0x934) = *(uint *)(param_1 + 0x934) | 1;
            }
            *(char *)(param_1 + 0x8f4) = iVar5 != 0;
            *(undefined1 *)(param_1 + 0xa89) = 1;
            if (iVar5 == 0) {
              uVar4 = (*pcVar12)();
              (*extraout_w11_06)(uVar4,0,0,0,0,0,0,0);
            }
            else {
              (*pcVar12)();
              iVar5 = (*extraout_w11_03)(iVar5);
              uVar4 = *(undefined4 *)(iVar5 + 0x40);
              uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14d4) + 4) + 0x50);
              uVar6 = (*pcVar12)();
              (*extraout_w11_04)(uVar6);
              uVar6 = (*pcVar12)();
              (*extraout_w11_05)(uVar6,0,*extraout_w8,uVar1,uVar4);
              *(uint *)(param_1 + 0x938) = *(uint *)(param_1 + 0x938) | 1;
            }
            goto LAB_10056564;
          }
          if (uVar18 == 3) {
            param_3 = param_3 & 0xffffffff;
            uVar7 = 0xc;
            goto LAB_10056558;
          }
          if (uVar18 == 5) {
            uVar4 = *(undefined4 *)(param_1 + 0x14);
            uVar8 = *(uint *)(param_1 + 0x2a8);
            uVar3 = uVar17;
          }
          else {
            if (uVar18 != 6) {
              if (uVar18 != 0xb) {
                FUN_10001f00(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff);
                goto LAB_10056564;
              }
              if (*(int *)(*(int *)(param_1 + 0xa58) + 0x30) == 1) goto LAB_10056564;
              uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
              param_3 = param_3 & 0xffffffff;
              uVar7 = 0xb;
              pcVar12 = extraout_w11;
              goto LAB_10055ecc;
            }
            uVar4 = *(undefined4 *)(param_1 + 0x14);
            uVar3 = *(uint *)(param_1 + 0x2a4);
            uVar8 = uVar17;
          }
          param_3 = (ulonglong)((uint)(uVar3 != 0) | (uint)(uVar8 != 0) << 1);
          uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(uVar4,param_2,param_3);
          param_3 = param_3 & 0xffffffff;
          uVar7 = 0x80;
          pcVar12 = extraout_w11_00;
        }
        goto LAB_10055ecc;
      }
      param_3 = param_3 & 0xffffffff;
      uVar7 = 0x15;
    }
  }
LAB_10056558:
  FUN_10002250(param_1,0,uVar7,param_3);
LAB_10056564:
  *(uint *)(param_1 + uVar18 * 4 + 0x290) = uVar17;
  return;
}

