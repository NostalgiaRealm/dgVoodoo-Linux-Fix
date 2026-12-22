/*
 * FUN_100a2e50 at 100a2e50
 * undefined FUN_100a2e50(void)
 * Address ranges: 100a2e50-100a3733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100a2e50(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 extraout_x1;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int extraout_w15;
  int local_50 [4];
  
  iVar8 = FUN_100013c0();
  uVar10 = DAT_1015d110;
  iVar5 = extraout_w15 * -0x10;
  *(undefined4 *)(iVar8 + 4) = 0;
  *(undefined4 *)(iVar8 + 8) = param_3;
  iVar9 = FUN_10101318(uVar10,0);
  local_50[extraout_w15 * -4] = iVar8 + 0x1cf20;
  *(int *)(iVar8 + 0x1cf20) = iVar9;
  if (iVar9 == 0) goto LAB_100a36f8;
  *(undefined4 *)(iVar8 + 4) = 0;
  *(int *)(iVar8 + 0x30) = iVar9;
  *(undefined4 *)(iVar8 + 8) = param_3;
  if (param_4 == 6) {
LAB_100a2f38:
    uVar17 = 0x1e0000001b;
    uVar13 = 0x1c0000001c;
LAB_100a2f40:
    *(undefined8 *)(iVar8 + 0x3c) = uVar17;
    *(undefined8 *)(iVar8 + 0x44) = uVar13;
    *(undefined8 *)(iVar8 + 0x4c) = uVar17;
    *(undefined8 *)(iVar8 + 0x54) = uVar13;
  }
  else {
    if (param_4 == 0x15) {
      uVar17 = 0x1800000017;
      uVar13 = 0x1800000018;
      goto LAB_100a2f40;
    }
    if (param_4 == 0x16) {
      uVar17 = 0xb00000009;
      uVar13 = 0xb0000000b;
      goto LAB_100a2f40;
    }
    if (param_4 != 0x1c) goto LAB_100a2f38;
    *(undefined8 *)(iVar8 + 0x3c) = 0x1e0000001b;
    *(undefined8 *)(iVar8 + 0x44) = 0x1c0000001c;
    *(undefined8 *)(iVar8 + 0x4c) = 0x1800000017;
    *(undefined8 *)(iVar8 + 0x54) = 0x1800000018;
  }
  iVar16 = 0;
  uVar14 = 0;
  iVar15 = -0x7fbfdff0;
  do {
    iVar1 = uVar14 * 4;
    uVar14 = uVar14 + 1;
    iVar16 = iVar16 + *(int *)(*(int *)(iVar8 + 0x1c) + iVar1) * iVar15;
    iVar15 = iVar15 + -0x5bd643d2;
  } while (uVar14 < 0x3f);
  if (iVar16 == -0x3fb89a74) {
    *(int *)(iVar8 + 0x1cf1c) = *(int *)(iVar8 + 0x1cf1c) + 1;
  }
  FUN_100f6608(iVar9,extraout_x1,iVar8);
  if (_Reset == 5) {
    uVar10 = 0xb000;
  }
  else {
    uVar10 = 0xb000;
    if (_Reset == 6) {
      uVar10 = 0xc000;
    }
  }
  piVar4 = (int *)local_50[extraout_w15 * -4];
  piVar2 = (int *)(iVar8 + 0x34);
  uVar12 = FUN_1010ffe0(*piVar4,*piVar2,uVar10);
  uVar10 = DAT_1015d110;
  if ((uVar12 & 1) != 0) {
    iVar9 = *piVar4;
    *(int *)(iVar8 + 0x38) = iVar9 + *piVar2 * 0x28 + 0x18;
    *(int *)(iVar8 + 0x1cf24) = iVar9 + *piVar2 * 0x1700 + 0x6c0;
    iVar9 = iVar8 + 0x1d044;
    *(int *)(&stack0xffffffec + iVar5) = iVar9;
    uVar12 = FUN_101015b0(uVar12,uVar10,1,&DAT_10156c74,iVar9);
    uVar10 = DAT_1015d110;
    if ((uVar12 & 1) != 0) {
      iVar15 = iVar8 + 0x1cfa4;
      *(int *)(&stack0xfffffff0 + iVar5) = iVar15;
      uVar12 = FUN_101015b0(uVar12,uVar10,0x28,&DAT_10156bc0,iVar15);
      if ((uVar12 & 1) == 0) {
        uVar13 = FUN_101016e0(uVar12,1,iVar9);
      }
      else {
        if ((DAT_1015d3a0 & 1) == 0) {
          DAT_1015d3a0 = DAT_1015d3a0 | 1;
          *(undefined8 *)(&stack0xffffffc0 + iVar5) = 2;
          *(undefined4 *)(&stack0xffffffc8 + iVar5) = 0;
          uRam1015d038 = *(undefined8 *)(&stack0xffffffc8 + iVar5);
          _DAT_1015d030 = *(undefined8 *)(&stack0xffffffc0 + iVar5);
          *(undefined4 *)(&stack0xffffffc8 + iVar5) = 0;
          *(undefined8 *)(&stack0xffffffc0 + iVar5) = 3;
          uRam1015d04c = *(undefined8 *)(&stack0xffffffc8 + iVar5);
          _DAT_1015d044 = *(undefined8 *)(&stack0xffffffc0 + iVar5);
          DAT_1015d040 = 0;
          *(undefined4 *)(&stack0xffffffc8 + iVar5) = 0;
          DAT_1015d054 = 5;
          *(undefined8 *)(&stack0xffffffc0 + iVar5) = 0x100000003;
          uRam1015d060 = *(undefined8 *)(&stack0xffffffc8 + iVar5);
          _DAT_1015d058 = *(undefined8 *)(&stack0xffffffc0 + iVar5);
          *(undefined4 *)(&stack0xffffffc8 + iVar5) = 0;
          DAT_1015d068 = 5;
          *(undefined8 *)(&stack0xffffffc0 + iVar5) = 0x200000003;
          uRam1015d074 = *(undefined8 *)(&stack0xffffffc8 + iVar5);
          _DAT_1015d06c = *(undefined8 *)(&stack0xffffffc0 + iVar5);
          *(undefined4 *)(&stack0xffffffc8 + iVar5) = 0;
          DAT_1015d07c = 5;
          *(undefined8 *)(&stack0xffffffc0 + iVar5) = 0x300000003;
          uRam1015d088 = *(undefined8 *)(&stack0xffffffc8 + iVar5);
          _DAT_1015d080 = *(undefined8 *)(&stack0xffffffc0 + iVar5);
          *(undefined4 *)(&stack0xffffffc8 + iVar5) = 0;
          DAT_1015d090 = 5;
          *(undefined8 *)(&stack0xffffffc0 + iVar5) = 0x400000003;
          uRam1015d09c = *(undefined8 *)(&stack0xffffffc8 + iVar5);
          _DAT_1015d094 = *(undefined8 *)(&stack0xffffffc0 + iVar5);
          DAT_1015d0a4 = 5;
          *(undefined8 *)(&stack0xffffffc0 + iVar5) = 0x100000000;
          *(undefined **)(&stack0xffffffc8 + iVar5) = &DAT_10156c10;
          uRam1015d0b0 = *(undefined8 *)(&stack0xffffffc8 + iVar5);
          _DAT_1015d0a8 = *(undefined8 *)(&stack0xffffffc0 + iVar5);
          DAT_1015d0b8 = 5;
          DAT_1015d0bc = 0x100000001;
          DAT_1015d0c4 = 0x200000000;
          DAT_1015d0cc = 5;
        }
        pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        piVar4 = (int *)local_50[extraout_w15 * -4];
        *(code **)(&stack0xffffffe4 + iVar5) = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer
        ;
        uVar10 = (*pcVar6)();
        uVar13 = (*extraout_w11)(uVar10,*piVar2,1,&DAT_10156c60,0);
        *(int **)(&stack0xffffffe8 + iVar5) = (int *)(iVar8 + 0x1cf2c);
        *(int *)(iVar8 + 0x1cf2c) = (int)uVar13;
        if ((int)uVar13 != 0) {
          *(undefined4 *)(iVar8 + 0x1cf4c) = 0xffffffff;
          *(undefined8 *)(iVar8 + 0x1cf5c) = 0x300000000;
          *(undefined8 *)(iVar8 + 0x1cf94) = 1;
          puVar11 = (undefined4 *)FUN_1011e1a0(8);
          *(int *)(iVar8 + 0x1d048) = (int)puVar11;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = &PTR_s_POSITION_10156c28;
            *(undefined4 *)(*(int *)(iVar8 + 0x1d048) + 4) = 2;
            iVar9 = FUN_100f9f58(*piVar4 + 0x520,*piVar2,0x40000,0,1);
            *(int *)(iVar8 + 0x1cf28) = iVar9;
            if (iVar9 != 0) {
              FUN_1011ec60(&stack0xfffffff8 + iVar5,0,0x1000);
              uVar14 = 0;
              do {
                (*pcVar6)();
                cVar7 = (*extraout_w11_00)(iVar8,uVar14,&stack0xfffffff8 + iVar5);
                if (cVar7 == '\0') {
                  iVar9 = 0;
                  goto LAB_100a32f4;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < 3);
              iVar9 = 1;
LAB_100a32f4:
              iVar15 = 0;
              if (iVar9 != 0) {
                *(int *)(&stack0xffffffe0 + iVar5) = iVar9;
                iVar9 = 3;
                uVar14 = 0;
                do {
                  iVar15 = uVar14 * 8;
                  iVar16 = iVar8 + uVar14 * 4;
                  cVar7 = (&DAT_10156e54)[iVar15];
                  pcVar3 = (char *)(iVar16 + 0x5c);
                  *pcVar3 = cVar7;
                  if (cVar7 == -1) {
                    uVar12 = FUN_100bd290(iVar8,iVar9,(&DAT_10156e50)[uVar14 * 2],0);
                    if ((uVar12 & 1) != 0) {
                      *pcVar3 = (char)iVar9;
                      iVar9 = iVar9 + 1;
                      goto LAB_100a3350;
                    }
LAB_100a361c:
                    iVar15 = 0;
                    goto LAB_100a3410;
                  }
LAB_100a3350:
                  cVar7 = (&DAT_10156e55)[iVar15];
                  pcVar3 = (char *)(iVar16 + 0x5d);
                  *pcVar3 = cVar7;
                  if (cVar7 == -1) {
                    uVar12 = FUN_100bd290(iVar8,iVar9,(&DAT_10156e50)[uVar14 * 2],8);
                    if ((uVar12 & 1) == 0) goto LAB_100a361c;
                    *pcVar3 = (char)iVar9;
                    iVar9 = iVar9 + 1;
                  }
                  pcVar3 = (char *)(iVar8 + uVar14 * 4 + 0x5e);
                  cVar7 = (&DAT_10156e56)[iVar15];
                  *pcVar3 = cVar7;
                  if (cVar7 == -1) {
                    uVar12 = FUN_100bd290(iVar8,iVar9,(&DAT_10156e50)[uVar14 * 2],0x10);
                    if ((uVar12 & 1) == 0) goto LAB_100a361c;
                    *pcVar3 = (char)iVar9;
                    iVar9 = iVar9 + 1;
                  }
                  pcVar3 = (char *)(iVar8 + uVar14 * 4 + 0x5f);
                  cVar7 = (&DAT_10156e57)[uVar14 * 8];
                  *pcVar3 = cVar7;
                  if (cVar7 == -1) {
                    uVar12 = FUN_100bd290(iVar8,iVar9,(&DAT_10156e50)[uVar14 * 2],0x18);
                    if ((uVar12 & 1) == 0) goto LAB_100a361c;
                    *pcVar3 = (char)iVar9;
                    iVar9 = iVar9 + 1;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < 0xe);
                iVar15 = *(int *)(&stack0xffffffe0 + iVar5);
              }
LAB_100a3410:
              if ((*(int *)(*(int *)(iVar8 + 0x1c) + 0xff) == -0x3333333d) &&
                 (*(int *)(*(int *)(iVar8 + 0x1c) + 0x103) == -0x3333333d)) {
                *(int *)(iVar8 + 0x1cf1c) = *(int *)(iVar8 + 0x1cf1c) + 1;
              }
              if (iVar15 == 0) {
                FUN_1011e240(*(undefined4 *)(iVar8 + 0x1cf28),4);
                *(undefined4 *)(iVar8 + 0x1cf28) = 0;
              }
              else {
                FUN_100fb648(*(undefined4 *)(*(int *)(iVar8 + 0x1cf24) + 0x134c),
                             *(undefined4 *)(iVar8 + 0x1cf28),0,1,0);
                FUN_100fac70(*(int *)(*(int *)(iVar8 + 0x1cf24) + 0x134c) + 4,0);
                iVar9 = 0;
                if (*(int *)(iVar8 + 0x1cf20) != 0) {
                  iVar9 = *(int *)(iVar8 + 0x1cf20) + 0x520;
                }
                iVar9 = FUN_10103c78(iVar9,*(undefined4 *)(iVar8 + 0x34),
                                     *(int *)(iVar8 + 0x1cf24) + 0x1350,0xc0,0);
                piVar2 = (int *)(iVar8 + 0x1cfa0);
                *piVar2 = iVar9;
                if (iVar9 != 0) {
                  iVar15 = *(int *)(iVar8 + 0x1cf20);
                  iVar9 = 0;
                  if (iVar15 != 0) {
                    iVar9 = iVar15 + 0x508;
                  }
                  iVar16 = 0;
                  if (iVar15 != 0) {
                    iVar16 = iVar15 + 0x520;
                  }
                  iVar9 = FUN_10103c78(iVar16,*(undefined4 *)(iVar8 + 0x34),
                                       *(int *)(iVar8 + 0x1cf24) + 0x13b0,0x4000,iVar9);
                  *(int *)(iVar8 + 0x1cf9c) = iVar9;
                  if (iVar9 != 0) {
                    FUN_100bd7c8(iVar8);
                    *(undefined4 *)(iVar8 + 0x1d05c) = *(undefined4 *)(iVar8 + 0x1cf20);
                    *(undefined4 *)(iVar8 + 0x1d060) = *(undefined4 *)(iVar8 + 0x34);
                    *(undefined4 *)(iVar8 + 0x1d07c) = 0;
                    uVar10 = (*(code *)PTR_FUN_1015404c)(0,0,0,0);
                    *(undefined4 *)(iVar8 + 0x1d080) = uVar10;
                    iVar5 = *(int *)(iVar8 + 0x34);
                    iVar9 = *(int *)(iVar8 + 0x1cf20);
                    uVar12 = FUN_1010c4a0(FUN_1010c770);
                    if ((uVar12 & 1) == 0) {
                      *(undefined8 *)(iVar9 + iVar5 * 0x28 + 0x38) = 0;
                    }
                    (*(code *)PTR_FUN_101540c0)(*(int *)(iVar8 + 0x1cf20) + 0x4a0);
                    return 1;
                  }
                  if (*piVar2 != 0) {
                    FUN_1004c660(*piVar2,1);
                  }
                  *piVar2 = 0;
                }
              }
            }
            FUN_1011e240(*(undefined4 *)(iVar8 + 0x1cf28),4);
            *(undefined4 *)(iVar8 + 0x1cf28) = 0;
          }
          uVar10 = (**(code **)(&stack0xffffffe4 + iVar5))();
          uVar13 = (*extraout_w11_01)(uVar10);
          **(undefined4 **)(&stack0xffffffe8 + iVar5) = 0;
        }
        uVar13 = FUN_101016e0(uVar13,1,*(undefined4 *)(&stack0xffffffec + iVar5));
        iVar15 = *(int *)(&stack0xfffffff0 + iVar5);
      }
      FUN_101016e0(uVar13,0x28,iVar15);
    }
    FUN_101105c0(*(undefined4 *)(iVar8 + 0x1cf20),*(undefined4 *)(iVar8 + 0x34));
  }
  (*(code *)PTR_FUN_101540c0)(*(int *)local_50[extraout_w15 * -4] + 0x4a0);
LAB_100a36f8:
  puVar11 = (undefined4 *)local_50[extraout_w15 * -4];
  *(undefined4 *)(iVar8 + 0x30) = 0;
  FUN_100f1718(*puVar11);
  *puVar11 = 0;
  return 0;
}

