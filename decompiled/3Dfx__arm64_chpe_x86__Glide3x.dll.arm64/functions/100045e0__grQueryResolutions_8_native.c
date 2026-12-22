/*
 * _grQueryResolutions@8_native at 100045e0
 * undefined _grQueryResolutions@8_native(void)
 * Address ranges: 100045e0-10004b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grQueryResolutions_8_native(int *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *extraout_w8;
  undefined4 *puVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  ulonglong extraout_x11;
  int extraout_w12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  uint local_60;
  int iStack_5c;
  int local_50;
  
  iVar6 = FUN_1000b660();
  iVar16 = 0;
  uVar10 = FUN_1000c0d8(iVar6);
  if ((uVar10 & 1) == 0) {
    return 0;
  }
  if (((*param_1 != 0x7fff7fff) || (param_1[1] != 0x7fff7fff)) ||
     (uVar11 = FUN_1000d7c8(iVar6), pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer,
     (int)uVar11 != 4)) {
    uVar9 = 0;
    do {
      iVar7 = *param_1;
      if ((iVar7 == 0xff || iVar7 == -1) || (iVar7 == (&DAT_100a3760)[uVar9])) {
        uVar13 = 0;
        do {
          iVar7 = param_1[1];
          if ((iVar7 == 0xff || iVar7 == -1) || (iVar7 == (&DAT_100a3730)[uVar13])) {
            uVar15 = 2;
            do {
              if (param_1[2] == 0xffffffff || param_1[2] == uVar15) {
                uVar14 = 0;
                do {
                  if ((param_1[3] == 0xffffffff || param_1[3] == uVar14) &&
                     ((uint)(ushort)(&DAT_100a36f2)[uVar9 * 2] *
                      (uint)(ushort)(&DAT_100a36f0)[uVar9 * 2] * (uVar14 + uVar15) * 2 <=
                      *(uint *)(*(int *)(iVar6 + 0x1c) + 0x78f))) {
                    if (param_2 != (uint *)0x0) {
                      *param_2 = (&DAT_100a3760)[uVar9];
                      param_2[1] = (&DAT_100a3730)[uVar13];
                      param_2[2] = uVar15;
                      param_2[3] = uVar14;
                      param_2 = param_2 + 4;
                    }
                    iVar16 = iVar16 + 0x10;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 <= (uVar15 == 2));
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < 4);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < 9);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x10);
    return iVar16;
  }
  piVar1 = (int *)(iVar6 + 0x18);
  if (*piVar1 == 0) {
    piVar2 = (int *)(iVar6 + 0x1c);
    uVar9 = *(uint *)(*piVar2 + 0x764);
    if ((uVar9 < 7) && ((0x69U >> (ulonglong)(uVar9 & 0x1f) & 1) != 0)) {
      *(undefined1 *)(*piVar2 + 0x78a) = 1;
    }
    uVar8 = DAT_100ac88c;
    piVar3 = (int *)(*piVar2 + 0x764);
    if ((*piVar3 - 5U < 2) || (*piVar3 == 0)) {
      uVar10 = FUN_10060880(uVar11,piVar3);
      uVar10 = uVar10 & 0xffffffff;
    }
    else {
      auVar17 = FUN_10060938(piVar3);
      uVar9 = *(uint *)(extraout_w12 + 0x836);
      if (uVar9 < 2) {
LAB_10004704:
        uVar11 = 0;
      }
      else if (uVar9 == 2) {
        uVar11 = 1;
      }
      else if (uVar9 == 3) {
        uVar11 = 2;
      }
      else {
        if (uVar9 != 4) goto LAB_10004704;
        uVar11 = 3;
      }
      iVar7 = FUN_100879b0(0x3bc);
      if (iVar7 == 0) {
        uVar10 = 0;
      }
      else {
        FUN_1007c908(iVar7,uVar8,uVar11);
        puVar12 = (undefined4 *)extraout_x11;
        *puVar12 = &PTR_FUN_100a2e6c;
        puVar12[0xea] = 0;
        uVar10 = extraout_x11 & 0xffffffff;
        *(undefined1 (*) [16])(puVar12 + 0xeb) = auVar17;
        *(undefined8 *)(puVar12 + 0xda) = 0xffffffffffffffff;
        *(undefined8 *)(puVar12 + 0xd8) = 0xffffffffffffffff;
        *(undefined8 *)(puVar12 + 0xde) = 0xffffffffffffffff;
        *(undefined8 *)(puVar12 + 0xdc) = 0xffffffffffffffff;
        *(undefined8 *)(puVar12 + 0xe2) = 0xffffffffffffffff;
        *(undefined8 *)(puVar12 + 0xe0) = 0xffffffffffffffff;
        *(undefined8 *)(puVar12 + 0xe6) = 0xffffffffffffffff;
        *(undefined8 *)(puVar12 + 0xe4) = 0xffffffffffffffff;
        *(bool *)(puVar12 + 0xe9) = *(int *)*(undefined1 (*) [16])(puVar12 + 0xeb) == 5;
      }
    }
    *piVar1 = (int)uVar10;
    if ((int)uVar10 == 0) {
      return 0;
    }
    iVar7 = *piVar2;
    uVar8 = (*pcVar4)();
    auVar17 = (*extraout_w11)(uVar8,&DAT_100a24a0);
    (*pcVar4)(auVar17._0_8_,auVar17._8_8_,auVar17._0_8_ & 0xffffffff);
    cVar5 = (*extraout_w11_00)(uVar10,iVar7 + 0x764);
    if (cVar5 == '\0') {
      return 0;
    }
    uVar8 = (*pcVar4)();
    cVar5 = (*extraout_w11_01)(uVar8);
    if (cVar5 != '\0') {
      uVar8 = (*pcVar4)();
      iVar7 = (*extraout_w11_02)(uVar8);
      if (iVar7 != 0) {
        uVar8 = (*pcVar4)();
        uVar8 = (*extraout_w11_03)(uVar8,0);
        *(undefined4 *)(iVar6 + 0x10) = uVar8;
        iVar7 = 0;
        if (*(int *)(*piVar2 + 0x76c) != 0) {
          iVar7 = *(int *)(*piVar2 + 0x76c) + -1;
        }
        *(int *)(iVar6 + 0x14) = iVar7;
        goto LAB_100048c0;
      }
    }
    if (*piVar1 != 0) {
      uVar8 = (*pcVar4)();
      (*extraout_w11_06)(uVar8,1);
    }
    *piVar1 = 0;
  }
  else {
LAB_100048c0:
    uVar8 = (*pcVar4)();
    uVar9 = (*extraout_w11_04)(uVar8,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                               *extraout_w8);
    if (uVar9 != 0) {
      uVar13 = 0;
      do {
        uVar15 = 2;
        do {
          uVar14 = 0;
          do {
            if (param_2 != (uint *)0x0) {
              puVar12 = (undefined4 *)(*(int *)(iVar6 + 0x1c) + 0x77c);
              uVar8 = (*pcVar4)();
              (*extraout_w11_05)(uVar8,&local_60,*(undefined4 *)(iVar6 + 0x10),
                                 *(undefined4 *)(iVar6 + 0x14),*puVar12,uVar13);
              *param_2 = local_60 | iStack_5c << 0x10;
              param_2[1] = local_50 << 0x10;
              param_2[2] = uVar15;
              param_2[3] = uVar14;
              param_2 = param_2 + 4;
            }
            uVar14 = uVar14 + 1;
            iVar16 = iVar16 + 0x10;
          } while (uVar14 <= (uVar15 == 2));
          uVar15 = uVar15 + 1;
        } while (uVar15 < 4);
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar9);
    }
  }
  return iVar16;
}

