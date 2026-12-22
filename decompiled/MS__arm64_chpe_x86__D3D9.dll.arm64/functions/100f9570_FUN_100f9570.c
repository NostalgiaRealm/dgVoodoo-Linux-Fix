/*
 * FUN_100f9570 at 100f9570
 * undefined FUN_100f9570(void)
 * Address ranges: 100f9570-100f9b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100f9570(undefined8 param_1,undefined8 param_2,uint param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  ulonglong extraout_x1;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  longlong extraout_x15;
  uint uVar19;
  uint *puVar20;
  undefined4 unaff_w29;
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x50) = unaff_w29;
  uVar9 = FUN_100013c0();
  uVar7 = (ZEXT48(&stack0x00000000) - 0x50) + extraout_x15 * -0x10;
  puVar4 = (uint *)uVar7;
  puVar4[10] = param_3;
  puVar4[7] = 0x8876086c;
  puVar20 = (uint *)extraout_x1;
  if ((puVar20 == (uint *)0x0) || (param_3 == 0)) goto LAB_100f9b34;
  if (((*(uint *)(uVar9 - 0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    uVar19 = 0;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
LAB_100f95ec:
    puVar4[6] = uVar19;
  }
  else {
    uVar19 = 1;
    iVar18 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar18 != 0) goto LAB_100f95ec;
    FUN_10007af0(0);
    puVar4[6] = 1;
  }
  uVar19 = *puVar20;
  if ((uVar19 + 0xff00 < 5) || (uVar19 + 0xfe00 < 2 || uVar19 == 0xffff0300)) {
    *puVar4 = 0;
    iVar11 = *(int *)(uVar9 + 0x50);
    uVar2 = *(uint *)(iVar11 + 0xcc);
    iVar18 = 0;
    if (uVar2 < uVar19) {
      uVar14 = 0x7fffffff;
    }
    else {
      uVar14 = *(undefined4 *)(iVar11 + 300);
      iVar18 = iVar11 + 0x108;
    }
    if ((uVar19 & 0xff00) == 0x100) {
      cVar8 = FUN_10025800(extraout_x1 & 0xffffffff,puVar4 + 0x96,uVar7 & 0xffffffff);
    }
    else if ((uVar19 & 0xff00) == 0x200) {
      cVar8 = FUN_1010acf0(extraout_x1 & 0xffffffff,iVar18,puVar4 + 0x96,uVar7 & 0xffffffff);
    }
    else {
      if ((uVar19 & 0xff00) != 0x300) goto LAB_100f9a2c;
      cVar8 = FUN_1010c1f8(extraout_x1 & 0xffffffff,uVar14,puVar4 + 0x96,uVar7 & 0xffffffff);
    }
    if ((cVar8 != '\0' && uVar19 <= uVar2) &&
       (puVar10 = (undefined4 *)FUN_10156160(0x20), puVar10 != (undefined4 *)0x0)) {
      puVar4[5] = (uint)puVar10;
      *(undefined8 *)(puVar10 + 1) = 0;
      puVar10[3] = puVar10;
      *puVar10 = &PTR_FUN_10184b9c;
      puVar10[4] = uVar9 - 0x66b4;
      uVar19 = 0;
      *(undefined8 *)(puVar10 + 5) = 0;
      uVar7 = 0;
      puVar10[7] = 0;
      uVar2 = *puVar4;
      uVar16 = 0;
      if (uVar2 != 0) {
        do {
          iVar18 = (int)uVar16;
          uVar5 = uVar16 & 1;
          uVar12 = iVar18 + 1;
          uVar16 = (ulonglong)uVar12;
          uVar7 = ((ulonglong)puVar20[iVar18] << (uVar5 << 5)) + uVar7;
        } while (uVar12 < uVar2);
      }
      uVar12 = *(uint *)(uVar9 + 0xa4);
      puVar4[4] = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (uVar12 != 0) {
        uVar13 = 0;
        uVar15 = uVar12;
        do {
          uVar17 = uVar15 + uVar13 >> 1;
          uVar16 = *(ulonglong *)(*(int *)(uVar9 + 0xa0) + uVar17 * 0x18);
          uVar6 = uVar17;
          if (uVar16 <= uVar7) {
            if (uVar7 <= uVar16) break;
            uVar13 = uVar17 + 1;
            uVar17 = uVar13;
            uVar6 = uVar15;
          }
          uVar15 = uVar6;
        } while (uVar15 != uVar13);
        if ((uVar17 != uVar12) &&
           (puVar1 = (ulonglong *)(*(int *)(uVar9 + 0xa0) + uVar17 * 0x18), *puVar1 == uVar7)) {
          puVar1 = puVar1 + 2;
          puVar4[3] = (uint)puVar1;
          if (puVar1 != (ulonglong *)0x0) {
            piVar3 = *(int **)puVar1;
            uVar12 = piVar3[1];
            if (uVar12 != 0) {
              *(ulonglong *)(puVar4 + 8) = uVar7;
              iVar18 = *piVar3;
              puVar4[1] = 0;
              puVar4[2] = uVar9;
              uVar13 = 0;
LAB_100f9834:
              uVar9 = iVar18 + uVar13 * 0x228;
              if ((*(uint *)(uVar9 + 0x218) != uVar2) ||
                 (iVar11 = FUN_101564f0(extraout_x1 & 0xffffffff,*(undefined4 *)(uVar9 + 0x21c),
                                        ((ulonglong)uVar2 & 0x3fffffff) << 2), iVar11 != 0))
              goto LAB_100f9860;
              puVar4[1] = uVar9;
              uVar7 = *(ulonglong *)(puVar4 + 8);
              puVar20 = (uint *)puVar4[1];
              uVar9 = puVar4[2];
              uVar14 = (*(code *)puVar4[4])();
              (*extraout_w11_00)(uVar14,puVar10);
              *puVar20 = (uint)puVar10;
              iVar18 = FUN_100ff4d0(uVar9 + 0xb0,puVar4 + 5,puVar20);
              uVar19 = iVar18 + 8;
              piVar3 = *(int **)puVar4[3];
              puVar20 = (uint *)(piVar3 + 1);
              uVar12 = *puVar20;
              if (uVar13 < uVar12) {
                uVar13 = uVar13 + 1;
                if (uVar13 < uVar12) {
                  *(ulonglong *)(puVar4 + 8) = uVar7;
                  puVar4[1] = uVar19;
                  do {
                    iVar18 = *piVar3 + uVar13 * 0x228;
                    FUN_10156540(iVar18 + -0x228,iVar18,0x228);
                    uVar12 = *puVar20;
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar12);
                  uVar19 = puVar4[1];
                  uVar7 = *(ulonglong *)(puVar4 + 8);
                }
                *puVar20 = uVar12 - 1;
              }
              if (uVar19 == 0) goto LAB_100f9874;
              goto LAB_100f999c;
            }
          }
        }
      }
      goto LAB_100f9874;
    }
  }
LAB_100f9a2c:
  if (puVar4[6] == 0) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
LAB_100f9b34:
  return puVar4[7];
LAB_100f9860:
  uVar13 = uVar13 + 1;
  if (uVar12 <= uVar13) goto code_r0x100f986c;
  goto LAB_100f9834;
code_r0x100f986c:
  uVar19 = puVar4[1];
  uVar9 = puVar4[2];
  uVar7 = *(ulonglong *)(puVar4 + 8);
LAB_100f9874:
  iVar18 = uVar2 * 4;
  if (uVar2 >> 0x1e != 0) {
    iVar18 = -1;
  }
  uVar12 = FUN_10156250(iVar18);
  uVar13 = 0;
  puVar4[2] = uVar12;
  if ((uVar12 != 0) && (uVar13 = FUN_10156160(0x1270), uVar13 != 0)) {
    FUN_10156540(uVar12,extraout_x1 & 0xffffffff,((ulonglong)uVar2 & 0x3fffffff) << 2);
    FUN_10156540(uVar13,puVar4 + 0x96,0x1270);
    puVar4[3] = uVar9 + 0xac;
    uVar14 = (*(code *)puVar4[4])();
    uVar15 = (*extraout_w11)(uVar14,uVar12,uVar13,puVar10);
    if (uVar15 != 0) {
      puVar4[0x92] = uVar2;
      puVar4[0x93] = uVar12;
      puVar4[0xc] = (uint)puVar10;
      puVar4[0xd] = uVar15;
      puVar4[0xe] = uVar13;
      *(ulonglong *)(puVar4 + 0x94) = uVar7;
      uVar14 = *(undefined4 *)puVar4[3];
      FUN_1000c700(uVar14,(int)puVar4 + 0x589,puVar4 + 0xf,0xe0);
      FUN_1000c700(uVar14,puVar4 + 0xfa,puVar4 + 0x80,0x10);
      FUN_1000c700(uVar14,puVar4 + 0x13e,puVar4 + 0x89,0x10);
      iVar18 = FUN_100ff4d0(uVar9 + 0xb0,puVar4 + 5,puVar4 + 0xc);
      uVar19 = iVar18 + 8;
    }
  }
  if (uVar19 == 0) {
    FUN_10156270(puVar4[2]);
    FUN_10156200(uVar13,0x1270);
  }
LAB_100f999c:
  if (uVar19 != 0) {
    uVar9 = *puVar4;
    iVar18 = uVar9 * 4;
    if (uVar9 >> 0x1e != 0) {
      iVar18 = -1;
    }
    iVar18 = FUN_10156250(iVar18);
    if (iVar18 != 0) {
      piVar3 = puVar10 + 7;
      *piVar3 = iVar18;
      puVar10[5] = uVar19;
      FUN_10156540(iVar18,extraout_x1 & 0xffffffff,((ulonglong)uVar9 & 0x3fffffff) << 2);
      uVar19 = puVar4[10];
      puVar10[6] = uVar9;
      uVar9 = FUN_10100fc0(puVar10,&DAT_10183540,uVar19);
      puVar4[7] = uVar9;
      if (-1 < (int)uVar9) goto LAB_100f9a2c;
      FUN_10156270(*piVar3);
      *piVar3 = 0;
      puVar10[6] = 0;
    }
  }
  *puVar10 = &PTR_FUN_10184b9c;
  FUN_10156200(puVar10,0x20);
  goto LAB_100f9a2c;
}

