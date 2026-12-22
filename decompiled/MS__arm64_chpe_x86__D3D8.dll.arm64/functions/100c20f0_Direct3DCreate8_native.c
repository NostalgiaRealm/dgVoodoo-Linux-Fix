/*
 * Direct3DCreate8_native at 100c20f0
 * undefined Direct3DCreate8_native(void)
 * Address ranges: 100c20f0-100c2883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Direct3DCreate8_native(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined8 extraout_x1;
  int *piVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  int *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int extraout_w12;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined4 local_60;
  undefined1 auStack_5c [4];
  undefined1 local_58 [16];
  
  local_60 = 0;
  uVar10 = 0;
  if ((DAT_1015d0dc != 0) ||
     (DAT_1015d0dc = FUN_100c12d0(s_Direct3DCreate8_1014c088), DAT_1015d0dc != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar10 = (*extraout_w11_05)(param_1);
    return uVar10;
  }
  if ((param_1 != 0x78) && (99 < param_1 - 0xdcU)) {
    return 0;
  }
  if (DAT_1015d000 == '\0') {
    FUN_1011e2b0(_DAT_101587a8 & 0xffffffff);
    _DAT_101587a8 = 0;
    DAT_101587b0 = 0;
    FUN_1011e2b0(0);
    DAT_1015d000 = '\x01';
  }
  FUN_101409f0(auStack_5c);
  if (DAT_1015cfe8 == (int *)0x0) {
    DAT_1015cfec = FUN_101194c8();
    if (DAT_1015cfec == 0) goto LAB_100c2830;
    bVar5 = false;
    if ((*(uint *)(DAT_1015cfec + 0x764) < 7) &&
       ((0x69U >> (ulonglong)(*(uint *)(DAT_1015cfec + 0x764) & 0x1f) & 1) != 0)) {
      *(undefined1 *)(DAT_1015cfec + 0x78a) = 1;
    }
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar8 = *(int *)(DAT_1015cfec + 0x764);
    if (iVar8 - 5U < 2) {
      bVar4 = false;
      if ((iVar8 != 6) && (bVar4 = false, iVar8 != 5)) goto LAB_100c2210;
LAB_100c2214:
      local_58._0_4_ = DAT_1015d110;
      uVar3 = *(uint *)(DAT_1015cfec + 0x836);
      if (uVar3 < 2) {
LAB_100c2264:
        uVar16 = 0;
      }
      else if (uVar3 == 2) {
        uVar16 = 1;
      }
      else if (uVar3 == 3) {
        uVar16 = 2;
      }
      else {
        if (uVar3 != 4) goto LAB_100c2264;
        uVar16 = 3;
      }
      iVar8 = FUN_1011e1a0(0x3b0);
      if (iVar8 != 0) {
        FUN_100ee968(iVar8,local_58._0_8_ & 0xffffffff,uVar16);
        *extraout_w11 = (int)&PTR_FUN_10149844;
        DAT_1015cfe8 = extraout_w11;
        extraout_w11[0xea] = 0;
        extraout_w11[0xeb] = 0xc000;
        *(undefined1 *)(extraout_w11 + 0xe9) = 0;
        local_58._0_4_ = *extraout_w11 + 4;
        iVar8 = DAT_1015cfec + 0x764;
        uVar9 = (*pcVar6)();
        auVar17 = (*extraout_w11_00)(uVar9,&DAT_101480a0);
        (*pcVar6)(auVar17._0_8_,auVar17._8_8_,auVar17._0_8_ & 0xffffffff);
        cVar7 = (*extraout_w11_01)(DAT_1015cfe8,iVar8);
        if (cVar7 == '\0') {
          if (DAT_1015cfe8 != (int *)0x0) {
            uVar9 = (*pcVar6)();
            (*extraout_w11_02)(uVar9,1);
          }
          DAT_1015cfe8 = (int *)0x0;
        }
        else {
          bVar5 = true;
        }
        goto LAB_100c2358;
      }
      DAT_1015cfe8 = (int *)0x0;
LAB_100c2368:
      uVar9 = DAT_1015d110;
      if (bVar4) {
        local_58 = FUN_100ecb90(DAT_1015cfec + 0x764);
        uVar3 = *(uint *)(extraout_w12 + 0xd2);
        if (uVar3 < 2) {
LAB_100c23c8:
          uVar16 = 0;
        }
        else if (uVar3 == 2) {
          uVar16 = 1;
        }
        else if (uVar3 == 3) {
          uVar16 = 2;
        }
        else {
          if (uVar3 != 4) goto LAB_100c23c8;
          uVar16 = 3;
        }
        uVar11 = FUN_1011e1a0(0x3bc);
        uVar13 = uVar11 & 0xffffffff;
        if ((int)uVar11 == 0) {
          DAT_1015cfe8 = (int *)0x0;
        }
        else {
          FUN_100ee968(uVar11 & 0xffffffff,uVar9,uVar16);
          piVar12 = (int *)uVar13;
          DAT_1015cfe8 = piVar12;
          *piVar12 = (int)&PTR_FUN_101497ec;
          piVar12[0xea] = 0;
          *(undefined1 (*) [16])(piVar12 + 0xeb) = local_58;
          piVar12[0xda] = -1;
          piVar12[0xdb] = -1;
          piVar12[0xd8] = -1;
          piVar12[0xd9] = -1;
          piVar12[0xde] = -1;
          piVar12[0xdf] = -1;
          piVar12[0xdc] = -1;
          piVar12[0xdd] = -1;
          piVar12[0xe2] = -1;
          piVar12[0xe3] = -1;
          piVar12[0xe0] = -1;
          piVar12[0xe1] = -1;
          piVar12[0xe6] = -1;
          piVar12[0xe7] = -1;
          piVar12[0xe4] = -1;
          piVar12[0xe5] = -1;
          *(bool *)(piVar12 + 0xe9) = *(int *)*(undefined1 (*) [16])(piVar12 + 0xeb) == 5;
          (*pcVar6)(local_58._0_8_,DAT_1015cfec + 0x764);
          cVar7 = (*extraout_w11_03)(uVar13 & 0xffffffff,extraout_x1,0);
          if (cVar7 != '\0') goto LAB_100c2474;
        }
      }
    }
    else {
      bVar4 = true;
LAB_100c2210:
      if (iVar8 == 0) goto LAB_100c2214;
LAB_100c2358:
      if (DAT_1015cfe8 == (int *)0x0) goto LAB_100c2368;
    }
    if (!bVar5) {
      if (DAT_1015cfe8 != (int *)0x0) {
        uVar9 = (*pcVar6)();
        (*extraout_w11_04)(uVar9,1);
      }
      DAT_1015cfe8 = (int *)0x0;
      FUN_10119ec0(DAT_1015cfec);
      goto LAB_100c2830;
    }
  }
LAB_100c2474:
  iVar8 = FUN_101194c8();
  if (iVar8 != 0) {
    _DAT_10157b58 = *(undefined8 *)(iVar8 + 0xa4);
    DAT_10157b50 = *(undefined8 *)(iVar8 + 0x9c);
    DAT_10157b60 = *(undefined8 *)(iVar8 + 0xac);
    FUN_10119ec0(iVar8);
  }
  iVar8 = FUN_101194c8();
  if (iVar8 != 0) {
    puVar1 = (uint *)(iVar8 + 0x58);
    uVar3 = *puVar1;
    piVar12 = (int *)(iVar8 + 0x54);
    if (uVar3 != 0) {
      uVar14 = 0;
      do {
        if (*(undefined ***)(*piVar12 + uVar14 * 4) == &PTR_PTR_10157390) {
          if (uVar14 != 0xffffffff) goto LAB_100c25c4;
          break;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar3);
    }
    puVar2 = (uint *)(iVar8 + 0x5c);
    uVar14 = *puVar2;
    if (uVar3 == uVar14) {
      uVar3 = uVar14 << 1;
      if (uVar14 == 0) {
        uVar3 = 0x10;
      }
      iVar15 = uVar3 * 4;
      if (uVar3 >> 0x1e != 0) {
        iVar15 = -1;
      }
      iVar15 = FUN_1011e290(iVar15);
      if (iVar15 != 0) {
        FUN_1011ec30(iVar15,*piVar12,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_1011e2b0(*piVar12);
        *piVar12 = iVar15;
        *puVar2 = uVar3;
        goto LAB_100c25a0;
      }
    }
    else {
LAB_100c25a0:
      *(undefined ***)(*piVar12 + *puVar1 * 4) = &PTR_PTR_10157390;
      *puVar1 = *puVar1 + 1;
    }
LAB_100c25c4:
    FUN_10119ec0(iVar8);
  }
  PTR_DAT_10155394 = &DAT_10155d20;
  PTR_DAT_10155398 = &DAT_10155d70;
  PTR_DAT_1015539c = &DAT_10155d64;
  PTR_DAT_101553a0 = &DAT_10155c28;
  PTR_DAT_101553a4 = &DAT_10155b94;
  PTR_DAT_101553a8 = &DAT_10155b60;
  PTR_DAT_101554c8 = &DAT_10155d10;
  PTR_DAT_101554cc = &DAT_10155ca8;
  PTR_DAT_101554d0 = &DAT_10155c40;
  PTR_DAT_101554d4 = &DAT_10155c10;
  PTR_DAT_101554d8 = &DAT_10155b8c;
  PTR_DAT_101554dc = &DAT_10155b58;
  PTR_DAT_101555fc = &DAT_10155d00;
  PTR_DAT_10155600 = &DAT_10155d50;
  PTR_DAT_10155604 = &DAT_10155d44;
  PTR_DAT_10155608 = &DAT_10155c00;
  PTR_DAT_1015560c = &DAT_10155b84;
  PTR_DAT_10155610 = &DAT_10155b50;
  PTR_DAT_10155730 = &DAT_10155cf0;
  PTR_DAT_10155734 = &DAT_10155c90;
  PTR_DAT_10155738 = &DAT_10155d3c;
  PTR_DAT_1015573c = &DAT_10155be8;
  PTR_DAT_10155740 = &DAT_10155b80;
  PTR_DAT_10155744 = &DAT_10155b48;
  PTR_DAT_10155864 = &DAT_10155ce0;
  PTR_DAT_10155868 = &DAT_10155c60;
  PTR_DAT_1015586c = &DAT_10155c38;
  PTR_DAT_10155870 = &DAT_10155bd0;
  PTR_DAT_10155874 = &DAT_10155b78;
  PTR_DAT_10155878 = &DAT_10155b40;
  PTR_DAT_10155998 = &DAT_10155cd0;
  PTR_DAT_1015599c = &DAT_10155c78;
  PTR_DAT_101559a0 = &DAT_10155d34;
  PTR_DAT_101559a4 = &DAT_10155bb8;
  PTR_DAT_101559a8 = &DAT_10155b70;
  PTR_DAT_101559ac = &DAT_10155b38;
  PTR_DAT_10155acc = &DAT_10155cc0;
  PTR_DAT_10155ad0 = &DAT_10155c48;
  PTR_DAT_10155ad4 = &DAT_10155d2c;
  PTR_DAT_10155ad8 = &DAT_10155ba0;
  PTR_DAT_10155adc = &DAT_10155b68;
  PTR_DAT_10155ae0 = &DAT_10155b30;
  PTR_DAT_10155254 = &DAT_10155d10;
  PTR_DAT_10155258 = &DAT_10155ca8;
  PTR_DAT_1015525c = &DAT_10155c40;
  PTR_DAT_10155260 = &DAT_10155c10;
  PTR_DAT_10155264 = &DAT_10155b8c;
  PTR_DAT_10155268 = &DAT_10155b58;
  iVar8 = FUN_1011e1a0(0x8c);
  if (iVar8 != 0) {
    iVar8 = FUN_100c1510(iVar8,param_1);
    if (iVar8 != 0) {
      uVar11 = FUN_100c17a0(iVar8);
      if ((uVar11 & 1) != 0) {
        iVar15 = FUN_100c1f40(iVar8 + 0x74,&DAT_101480f0,&local_60,0);
        if (-1 < iVar15) {
          FUN_10140940(auStack_5c);
          return local_60;
        }
        FUN_10001950(iVar8);
        FUN_10005e20(iVar8);
        uVar10 = local_60;
      }
      FUN_100c15a0(iVar8);
      FUN_1011e240(iVar8,0x8c);
    }
  }
  uVar11 = FUN_10002b18();
  if ((uVar11 & 1) != 0) {
    FUN_100c2c90();
  }
LAB_100c2830:
  FUN_10140940(auStack_5c);
  return uVar10;
}

