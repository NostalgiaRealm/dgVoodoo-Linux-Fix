/*
 * FUN_10027b50 at 10027b50
 * undefined FUN_10027b50(void)
 * Address ranges: 10027b50-1002943f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10027ee8) */

void FUN_10027b50(ulonglong *param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
  ulonglong *puVar4;
  uint *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 uVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  bool bVar13;
  ulonglong *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  ulonglong uVar26;
  uint uVar27;
  code *extraout_w11;
  ulonglong uVar28;
  int *piVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  ulonglong uVar35;
  byte *local_364;
  byte *local_360;
  byte *local_35c;
  int local_350;
  byte *local_348;
  byte *local_344;
  byte *local_340;
  byte *local_33c;
  undefined8 local_328;
  ulonglong local_308 [5];
  int local_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  ulonglong uStack_2b0;
  ulonglong uStack_2a8;
  ulonglong local_2a0;
  ulonglong uStack_298;
  ulonglong local_290;
  ulonglong local_280;
  ulonglong uStack_278;
  ulonglong uStack_270;
  ulonglong uStack_268;
  ulonglong local_260;
  ulonglong uStack_258;
  ulonglong uStack_250;
  ulonglong uStack_248;
  ulonglong local_240;
  ulonglong uStack_238;
  ulonglong local_230;
  undefined1 auStack_220 [480];
  
  if ((char)param_3[7] == -1) {
    uVar25 = 0;
  }
  else {
    uVar25 = (uint)*(byte *)((int)param_3 + 0x1d);
  }
  if ((uint)param_1[0x31e] < uVar25) {
    uVar25 = (uint)param_1[0x31e];
  }
  bVar12 = (char)param_3[0xf] != -1;
  uVar20 = 2;
  if (bVar12) {
    uVar20 = 3;
  }
  cVar9 = (char)param_3[0xb];
  uVar27 = (uint)bVar12;
  if ((char)param_3[0x11] != -1) {
    uVar27 = uVar20;
  }
  uVar20 = 0;
  if (cVar9 != -1) {
    uVar20 = 4;
  }
  if (((char)param_3[0x13] != -1) && (uVar20 = 8, cVar9 != -1)) {
    uVar20 = 0xc;
  }
  uVar21 = 0;
  if ((char)param_3[0x15] != -1) {
    uVar21 = 0x10;
  }
  if (((char)param_3[0x17] != -1) && (uVar21 = 0x20, (char)param_3[0x15] != -1)) {
    uVar21 = 0x30;
  }
  uVar22 = 0;
  if ((char)param_3[0x19] != -1) {
    uVar22 = 0x40;
  }
  if (((char)param_3[0x1b] != -1) && (uVar22 = 0x80, (char)param_3[0x19] != -1)) {
    uVar22 = 0xc0;
  }
  uVar23 = 0;
  if ((char)param_3[0x1d] != -1) {
    uVar23 = 0x100;
  }
  if (((char)param_3[0x1f] != -1) && (uVar23 = 0x200, (char)param_3[0x1d] != -1)) {
    uVar23 = 0x300;
  }
  uVar20 = uVar23 | uVar22 | uVar21 | uVar20 | uVar27 | (uint)((char)param_3[0x21] != -1) << 10;
  if ((char)param_3[7] != -1) {
    uVar20 = *(uint *)(&DAT_100a5538 + uVar25 * 4) | uVar20;
  }
  pbVar1 = (byte *)((int)param_3 + 0x4d);
  if ((((*(uint *)((int)param_1 + 0xf24) == (uint)*pbVar1) &&
       (*(uint *)((int)param_1 + 0xf34) == (uint)*(byte *)((int)param_3 + 0x55))) &&
      (*(uint *)((int)param_1 + 0xf44) == (uint)*(byte *)((int)param_3 + 0x5d))) &&
     (((*(uint *)((int)param_1 + 0xf54) == (uint)*(byte *)((int)param_3 + 0x65) &&
       (*(uint *)((int)param_1 + 0xf64) == (uint)*(byte *)((int)param_3 + 0x6d))) &&
      ((*(uint *)((int)param_1 + 0xf74) == (uint)*(byte *)((int)param_3 + 0x75) &&
       ((*(uint *)((int)param_1 + 0xf84) == (uint)*(byte *)((int)param_3 + 0x7d) &&
        (*(uint *)((int)param_1 + 0xf94) == (uint)*(byte *)((int)param_3 + 0x85))))))))) {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  local_33c = (byte *)((int)param_3 + 0x6d);
  local_340 = (byte *)((int)param_3 + 0x65);
  local_344 = (byte *)((int)param_3 + 0x5d);
  local_348 = (byte *)((int)param_3 + 0x55);
  local_35c = (byte *)((int)param_3 + 0x85);
  local_360 = (byte *)((int)param_3 + 0x7d);
  local_364 = (byte *)((int)param_3 + 0x75);
  if (param_3[1] == 0) {
    iVar24 = 0;
    if (*(char *)((int)param_1 + 0x1907) != '\0') {
      iVar24 = 6;
    }
  }
  else {
    if ((((uint)param_1[799] >> 2 & 1) == 0) || (*(int *)((int)param_1 + 0x18f4) == 0)) {
      iVar24 = 2;
      iVar15 = 1;
    }
    else {
      iVar24 = 4;
      iVar15 = 3;
    }
    if ((((char)param_1[0xf] != '\0') && (*(char *)((int)param_1 + 0x1903) == '\0')) &&
       (uVar25 = (*(uint *)((int)param_1 + 0x444) & 0xaaaaaaaa) >> 1 |
                 (*(uint *)((int)param_1 + 0x444) & 0x55555555) << 1,
       uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2,
       uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4,
       uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8,
       (uint)LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10) < 5)) {
      iVar24 = 5;
    }
    if (*(char *)((int)param_1 + 0xc) == '\0') {
      bVar13 = param_11 == 0;
    }
    else {
      bVar13 = cVar9 == -1 || param_11 == 0;
    }
    if (bVar13) {
      iVar24 = iVar15;
    }
    if (((uVar20 & 0x7800) != 0) || (*(char *)((int)param_1 + 0x1907) != '\0')) {
      iVar24 = iVar24 + 6;
    }
  }
  puVar14 = param_1;
  if (*(char *)((int)param_1 + 0x1d4a) != '\0') {
    puVar14 = (ulonglong *)FUN_10038390(param_1);
  }
  uStack_2d8 = 0;
  uStack_2d4 = 0;
  local_2e0 = 0;
  uStack_2dc = 0;
  uStack_2c8 = 0;
  uStack_2c4 = 0;
  uStack_2d0 = 0;
  uStack_2cc = 0;
  uStack_2b8 = 0;
  iStack_2b4 = 0;
  local_2c0 = 0;
  uStack_2bc = 0;
  uStack_2a8 = 0;
  uStack_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  local_290 = 0;
  if (bVar12) {
    *(uint *)((int)param_1 + 0x44c) =
         (uint)*pbVar1 |
         ((uint)*local_348 |
         ((uint)*local_344 |
         ((uint)*local_340 |
         ((uint)*local_33c |
         ((uint)*local_364 | ((uint)*local_360 | (uint)*local_35c << 3) << 3) << 3) << 3) << 3) << 3
         ) << 3;
  }
  if (*(int *)((int)param_1[0x3ac] + iVar24 * 4 + 0x7c) == 0) {
    bVar19 = 0;
    uVar25 = *(uint *)((int)param_1 + 0x18f4);
    if ((param_1[799] & 4) == 0) {
      uVar25 = 0;
    }
    uVar26 = (ulonglong)uVar25;
    uVar25 = (*(uint *)((int)param_1 + 0x444) & 0xaaaaaaaa) >> 1 |
             (*(uint *)((int)param_1 + 0x444) & 0x55555555) << 1;
    uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
    uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
    uVar27 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    uVar25 = 0;
    uVar27 = (uint)LZCOUNT(uVar27 >> 0x10 | uVar27 << 0x10);
    puVar14 = param_1;
    if (uVar27 != 0) {
      do {
        if (((*(byte *)((int)puVar14 + 0x42c) | 0x80) & *(byte *)((int)puVar14 + 0x43c)) != 0 ||
            ((*(byte *)((int)puVar14 + 0x424) | 0x80) & *(byte *)((int)puVar14 + 0x434)) != 0) {
          bVar19 = (&DAT_100a5f50)[uVar25] | bVar19;
        }
        uVar25 = uVar25 + 1;
        puVar14 = (ulonglong *)((int)puVar14 + 1);
      } while (uVar25 < uVar27);
    }
    *(uint *)((int)param_1 + 0x48c) =
         *(uint *)((int)param_1 + 0x48c) & 0x7fd00000 | (uint)param_11 << 0x1f | uVar20 & 0xfffff;
    FUN_1001c1e0(param_1 + 0x89,bVar19,local_308);
    puVar4 = param_1 + 0x3b9;
    uVar25 = (uint)*puVar4;
    if (uVar25 == 0) {
LAB_1002869c:
      piVar29 = (int *)((int)param_1 + 0x1dc4);
      puVar16 = (undefined4 *)FUN_100894d0(0x124);
      puVar14 = (ulonglong *)0x0;
      if (puVar16 == (undefined4 *)0x0) goto LAB_10028b50;
      uVar8 = *(undefined1 *)((int)param_1 + 0x1dbc);
      uVar28 = param_1[0x3b7];
      uVar18 = *(undefined4 *)((int)param_1 + 0x1db4);
      *puVar16 = &PTR_FUN_100a4798;
      *(undefined8 *)(puVar16 + 1) = 0;
      puVar16[4] = &PTR_FUN_100a4954;
      puVar16[3] = 0;
      uVar27 = 0;
      uVar35 = param_1[0x89];
      uVar33 = param_1[0x8c];
      uVar31 = param_1[0x8b];
      *(ulonglong *)(puVar16 + 8) = param_1[0x8a];
      *(ulonglong *)(puVar16 + 6) = uVar35;
      *(ulonglong *)(puVar16 + 0xc) = uVar33;
      *(ulonglong *)(puVar16 + 10) = uVar31;
      uVar35 = param_1[0x8d];
      uVar33 = param_1[0x90];
      uVar31 = param_1[0x8f];
      *(ulonglong *)(puVar16 + 0x10) = param_1[0x8e];
      *(ulonglong *)(puVar16 + 0xe) = uVar35;
      *(ulonglong *)(puVar16 + 0x14) = uVar33;
      *(ulonglong *)(puVar16 + 0x12) = uVar31;
      *(ulonglong *)(puVar16 + 0x16) = param_1[0x91];
      *puVar16 = &PTR_FUN_100a4894;
      puVar16[1] = uVar18;
      *(undefined8 *)(puVar16 + 0x1a) = 0;
      *(undefined8 *)(puVar16 + 0x18) = 0;
      *(undefined1 *)(puVar16 + 0x48) = uVar8;
      puVar16[2] = (int)uVar28;
      puVar16[3] = puVar16 + 0x18;
      uVar25 = (uint)*puVar4;
      if (uVar25 != 0) {
        uVar21 = 0;
        uVar22 = uVar25;
        do {
          uVar27 = uVar22 + uVar21 >> 1;
          puVar14 = (ulonglong *)(*piVar29 + uVar27 * 0x28);
          iVar15 = 0;
          if (((*puVar14 == local_308[0]) && (iVar15 = 1, puVar14[1] == local_308[1])) &&
             ((iVar15 = 2, puVar14[2] == local_308[2] && (iVar15 = 3, puVar14[3] == local_308[3]))))
          break;
          uVar23 = uVar27;
          if (puVar14[iVar15] <= local_308[iVar15]) {
            iVar15 = 0;
            if ((((*puVar14 == local_308[0]) && (iVar15 = 1, puVar14[1] == local_308[1])) &&
                ((iVar15 = 2, puVar14[2] == local_308[2] && (iVar15 = 3, puVar14[3] == local_308[3])
                 ))) || (local_308[iVar15] <= puVar14[iVar15])) break;
            uVar21 = uVar27 + 1;
            uVar27 = uVar21;
            uVar23 = uVar22;
          }
          uVar22 = uVar23;
        } while (uVar22 != uVar21);
      }
      if (uVar27 == uVar25) {
LAB_100288cc:
        puVar5 = (uint *)((int)param_1 + 0x1dcc);
        uVar21 = *puVar5;
        if (uVar21 == uVar25) {
          uVar25 = 0x10;
          if (uVar21 != 0) {
            uVar25 = uVar21 << 1;
          }
          iVar15 = 0x280;
          if (uVar21 != 0) {
            iVar15 = uVar21 * 0x50;
          }
          iVar15 = FUN_100895c0(iVar15);
          if (iVar15 != 0) {
            uVar21 = 0;
            if ((uint)*puVar4 != 0) {
              local_328 = local_308[3];
              do {
                puVar10 = (undefined8 *)(iVar15 + uVar21 * 0x28);
                puVar11 = (undefined8 *)(*piVar29 + uVar21 * 0x28);
                uVar21 = uVar21 + 1;
                uVar34 = *puVar11;
                uVar32 = puVar11[3];
                uVar30 = puVar11[2];
                puVar10[1] = puVar11[1];
                *puVar10 = uVar34;
                puVar10[3] = uVar32;
                puVar10[2] = uVar30;
                puVar10[4] = puVar11[4];
              } while (uVar21 < (uint)*puVar4);
            }
            FUN_100895e0((int)param_1[0x3b8]);
            *(int *)(param_1 + 0x3b8) = iVar15;
            *piVar29 = iVar15;
            *puVar5 = uVar25;
          }
        }
        uVar25 = (uint)*puVar4;
        if (*puVar5 != uVar25) {
          if (uVar27 < uVar25) {
            if (3 < uVar25 - uVar27) {
              do {
                puVar10 = (undefined8 *)(*piVar29 + uVar25 * 0x28);
                puVar10[1] = puVar10[-4];
                *puVar10 = puVar10[-5];
                puVar10[3] = puVar10[-2];
                puVar10[2] = puVar10[-3];
                puVar10[4] = puVar10[-1];
                puVar10 = (undefined8 *)(*piVar29 + (uVar25 - 2) * 0x28);
                iVar15 = *piVar29 + uVar25 * 0x28;
                uVar34 = *puVar10;
                uVar32 = puVar10[3];
                uVar30 = puVar10[2];
                *(undefined8 *)(iVar15 + -0x20) = puVar10[1];
                *(undefined8 *)(iVar15 + -0x28) = uVar34;
                *(undefined8 *)(iVar15 + -0x10) = uVar32;
                *(undefined8 *)(iVar15 + -0x18) = uVar30;
                *(undefined8 *)(iVar15 + -8) = puVar10[4];
                puVar10 = (undefined8 *)(*piVar29 + (uVar25 - 3) * 0x28);
                puVar11 = (undefined8 *)(*piVar29 + (uVar25 - 2) * 0x28);
                uVar34 = *puVar10;
                uVar32 = puVar10[3];
                uVar30 = puVar10[2];
                puVar11[1] = puVar10[1];
                *puVar11 = uVar34;
                puVar11[3] = uVar32;
                puVar11[2] = uVar30;
                puVar11[4] = puVar10[4];
                puVar10 = (undefined8 *)(*piVar29 + (uVar25 - 3) * 0x28);
                puVar11 = (undefined8 *)(*piVar29 + (uVar25 - 4) * 0x28);
                uVar25 = uVar25 - 4;
                uVar34 = *puVar11;
                uVar32 = puVar11[3];
                uVar30 = puVar11[2];
                puVar10[1] = puVar11[1];
                *puVar10 = uVar34;
                puVar10[3] = uVar32;
                puVar10[2] = uVar30;
                puVar10[4] = puVar11[4];
              } while (uVar27 + 3 < uVar25);
              if (uVar25 <= uVar27) goto LAB_10028ad0;
            }
            local_328 = local_308[3];
            do {
              puVar10 = (undefined8 *)(*piVar29 + uVar25 * 0x28);
              uVar25 = uVar25 - 1;
              puVar10[1] = puVar10[-4];
              *puVar10 = puVar10[-5];
              puVar10[3] = puVar10[-2];
              puVar10[2] = puVar10[-3];
              puVar10[4] = puVar10[-1];
            } while (uVar27 < uVar25);
          }
LAB_10028ad0:
          *(uint *)puVar4 = (uint)*puVar4 + 1;
          puVar14 = (ulonglong *)(*piVar29 + uVar27 * 0x28);
          puVar14[1] = local_308[1];
          *puVar14 = local_308[0];
          puVar14[3] = local_308[3];
          puVar14[2] = local_308[2];
          iVar15 = *piVar29 + uVar27 * 0x28;
          goto LAB_10028b0c;
        }
      }
      else {
        uVar21 = 0;
        do {
          if (*(ulonglong *)(*piVar29 + (uVar27 * 5 + uVar21) * 8) != local_308[uVar21])
          goto LAB_100288cc;
          uVar21 = uVar21 + 1;
        } while (uVar21 < 4);
        iVar15 = *piVar29 + uVar27 * 0x28;
LAB_10028b0c:
        *(undefined4 **)(iVar15 + 0x20) = puVar16;
      }
      puVar14 = (ulonglong *)FUN_10034da8(puVar16,uVar26);
    }
    else {
      uVar27 = 0;
      uVar21 = uVar25;
      do {
        uVar22 = uVar21 + uVar27 >> 1;
        puVar14 = (ulonglong *)(*(int *)((int)param_1 + 0x1dc4) + uVar22 * 0x28);
        iVar15 = 0;
        if (((*puVar14 == local_308[0]) && (iVar15 = 1, puVar14[1] == local_308[1])) &&
           ((iVar15 = 2, puVar14[2] == local_308[2] && (iVar15 = 3, puVar14[3] == local_308[3]))))
        break;
        uVar23 = uVar22;
        if (puVar14[iVar15] <= local_308[iVar15]) {
          iVar15 = 0;
          if (((((*puVar14 == local_308[0]) && (iVar15 = 1, puVar14[1] == local_308[1])) &&
               (iVar15 = 2, puVar14[2] == local_308[2])) && (iVar15 = 3, puVar14[3] == local_308[3])
              ) || (local_308[iVar15] <= puVar14[iVar15])) break;
          uVar27 = uVar22 + 1;
          uVar22 = uVar27;
          uVar23 = uVar21;
        }
        uVar21 = uVar23;
      } while (uVar21 != uVar27);
      if (uVar22 == uVar25) goto LAB_1002869c;
      uVar25 = 0;
      do {
        if (*(ulonglong *)(*(int *)((int)param_1 + 0x1dc4) + (uVar22 * 5 + uVar25) * 8) !=
            local_308[uVar25]) goto LAB_1002869c;
        uVar25 = uVar25 + 1;
      } while (uVar25 < 4);
      piVar29 = (int *)(*(int *)((int)param_1 + 0x1dc4) + uVar22 * 0x28 + 0x20);
      if (piVar29 == (int *)0x0) goto LAB_1002869c;
      piVar29 = (int *)(*piVar29 + 0xc);
      iVar15 = *piVar29;
      uVar25 = *(uint *)(iVar15 + 8);
      if (uVar25 == 0) {
LAB_100282e0:
        uVar18 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar18,&local_280,uVar26);
        piVar29 = (int *)*piVar29;
        uVar27 = 0;
        puVar5 = (uint *)(piVar29 + 2);
        uVar25 = *puVar5;
        if (uVar25 != 0) {
          uVar21 = 0;
          uVar22 = uVar25;
          do {
            uVar27 = uVar22 + uVar21 >> 1;
            uVar28 = *(ulonglong *)(piVar29[1] + uVar27 * 0x68);
            uVar23 = uVar27;
            if (uVar28 <= uVar26) {
              if (uVar26 <= uVar28) break;
              uVar21 = uVar27 + 1;
              uVar27 = uVar21;
              uVar23 = uVar22;
            }
            uVar22 = uVar23;
          } while (uVar22 != uVar21);
        }
        if ((uVar27 == uVar25) ||
           (puVar14 = (ulonglong *)(piVar29[1] + uVar27 * 0x68), *puVar14 != uVar26)) {
          puVar2 = (uint *)(piVar29 + 3);
          uVar21 = *puVar2;
          piVar3 = piVar29 + 1;
          if (uVar21 == uVar25) {
            uVar25 = 0x10;
            if (uVar21 != 0) {
              uVar25 = uVar21 << 1;
            }
            iVar15 = 0x680;
            if (uVar21 != 0) {
              iVar15 = uVar21 * 0xd0;
            }
            iVar15 = FUN_100895c0(iVar15);
            if (iVar15 != 0) {
              uVar21 = 0;
              if (*puVar5 != 0) {
                do {
                  puVar10 = (undefined8 *)(iVar15 + uVar21 * 0x68);
                  puVar11 = (undefined8 *)(*piVar3 + uVar21 * 0x68);
                  uVar21 = uVar21 + 1;
                  uVar34 = *puVar11;
                  uVar32 = puVar11[3];
                  uVar30 = puVar11[2];
                  puVar10[1] = puVar11[1];
                  *puVar10 = uVar34;
                  puVar10[3] = uVar32;
                  puVar10[2] = uVar30;
                  uVar34 = puVar11[4];
                  uVar32 = puVar11[7];
                  uVar30 = puVar11[6];
                  puVar10[5] = puVar11[5];
                  puVar10[4] = uVar34;
                  puVar10[7] = uVar32;
                  puVar10[6] = uVar30;
                  uVar34 = puVar11[8];
                  uVar32 = puVar11[0xb];
                  uVar30 = puVar11[10];
                  puVar10[9] = puVar11[9];
                  puVar10[8] = uVar34;
                  puVar10[0xb] = uVar32;
                  puVar10[10] = uVar30;
                  puVar10[0xc] = puVar11[0xc];
                } while (uVar21 < *puVar5);
              }
              FUN_100895e0(*piVar29);
              *piVar3 = iVar15;
              *piVar29 = iVar15;
              *puVar2 = uVar25;
            }
          }
          uVar25 = *puVar5;
          if (*puVar2 != uVar25) {
            if (uVar27 < uVar25) {
              if (3 < uVar25 - uVar27) {
                do {
                  puVar10 = (undefined8 *)(*piVar3 + uVar25 * 0x68);
                  puVar10[1] = puVar10[-0xc];
                  *puVar10 = puVar10[-0xd];
                  puVar10[3] = puVar10[-10];
                  puVar10[2] = puVar10[-0xb];
                  puVar10[5] = puVar10[-8];
                  puVar10[4] = puVar10[-9];
                  puVar10[7] = puVar10[-6];
                  puVar10[6] = puVar10[-7];
                  puVar10[9] = puVar10[-4];
                  puVar10[8] = puVar10[-5];
                  puVar10[0xb] = puVar10[-2];
                  puVar10[10] = puVar10[-3];
                  puVar10[0xc] = puVar10[-1];
                  puVar10 = (undefined8 *)(*piVar3 + (uVar25 - 2) * 0x68);
                  iVar15 = *piVar3 + uVar25 * 0x68;
                  uVar34 = *puVar10;
                  uVar32 = puVar10[3];
                  uVar30 = puVar10[2];
                  *(undefined8 *)(iVar15 + -0x60) = puVar10[1];
                  *(undefined8 *)(iVar15 + -0x68) = uVar34;
                  *(undefined8 *)(iVar15 + -0x50) = uVar32;
                  *(undefined8 *)(iVar15 + -0x58) = uVar30;
                  uVar34 = puVar10[4];
                  uVar32 = puVar10[7];
                  uVar30 = puVar10[6];
                  *(undefined8 *)(iVar15 + -0x40) = puVar10[5];
                  *(undefined8 *)(iVar15 + -0x48) = uVar34;
                  *(undefined8 *)(iVar15 + -0x30) = uVar32;
                  *(undefined8 *)(iVar15 + -0x38) = uVar30;
                  uVar34 = puVar10[8];
                  uVar32 = puVar10[0xb];
                  uVar30 = puVar10[10];
                  *(undefined8 *)(iVar15 + -0x20) = puVar10[9];
                  *(undefined8 *)(iVar15 + -0x28) = uVar34;
                  *(undefined8 *)(iVar15 + -0x10) = uVar32;
                  *(undefined8 *)(iVar15 + -0x18) = uVar30;
                  *(undefined8 *)(iVar15 + -8) = puVar10[0xc];
                  puVar10 = (undefined8 *)(*piVar3 + (uVar25 - 3) * 0x68);
                  puVar11 = (undefined8 *)(*piVar3 + (uVar25 - 2) * 0x68);
                  uVar34 = *puVar10;
                  uVar32 = puVar10[3];
                  uVar30 = puVar10[2];
                  puVar11[1] = puVar10[1];
                  *puVar11 = uVar34;
                  puVar11[3] = uVar32;
                  puVar11[2] = uVar30;
                  uVar34 = puVar10[4];
                  uVar32 = puVar10[7];
                  uVar30 = puVar10[6];
                  puVar11[5] = puVar10[5];
                  puVar11[4] = uVar34;
                  puVar11[7] = uVar32;
                  puVar11[6] = uVar30;
                  uVar34 = puVar10[8];
                  uVar32 = puVar10[0xb];
                  uVar30 = puVar10[10];
                  puVar11[9] = puVar10[9];
                  puVar11[8] = uVar34;
                  puVar11[0xb] = uVar32;
                  puVar11[10] = uVar30;
                  puVar11[0xc] = puVar10[0xc];
                  puVar10 = (undefined8 *)(*piVar3 + (uVar25 - 3) * 0x68);
                  puVar11 = (undefined8 *)(*piVar3 + (uVar25 - 4) * 0x68);
                  uVar25 = uVar25 - 4;
                  uVar34 = *puVar11;
                  uVar32 = puVar11[3];
                  uVar30 = puVar11[2];
                  puVar10[1] = puVar11[1];
                  *puVar10 = uVar34;
                  puVar10[3] = uVar32;
                  puVar10[2] = uVar30;
                  uVar34 = puVar11[4];
                  uVar32 = puVar11[7];
                  uVar30 = puVar11[6];
                  puVar10[5] = puVar11[5];
                  puVar10[4] = uVar34;
                  puVar10[7] = uVar32;
                  puVar10[6] = uVar30;
                  uVar34 = puVar11[8];
                  uVar32 = puVar11[0xb];
                  uVar30 = puVar11[10];
                  puVar10[9] = puVar11[9];
                  puVar10[8] = uVar34;
                  puVar10[0xb] = uVar32;
                  puVar10[10] = uVar30;
                  puVar10[0xc] = puVar11[0xc];
                } while (uVar27 + 3 < uVar25);
                if (uVar25 <= uVar27) goto LAB_10028618;
              }
              do {
                puVar10 = (undefined8 *)(*piVar3 + uVar25 * 0x68);
                uVar25 = uVar25 - 1;
                puVar10[1] = puVar10[-0xc];
                *puVar10 = puVar10[-0xd];
                puVar10[3] = puVar10[-10];
                puVar10[2] = puVar10[-0xb];
                puVar10[5] = puVar10[-8];
                puVar10[4] = puVar10[-9];
                puVar10[7] = puVar10[-6];
                puVar10[6] = puVar10[-7];
                puVar10[9] = puVar10[-4];
                puVar10[8] = puVar10[-5];
                puVar10[0xb] = puVar10[-2];
                puVar10[10] = puVar10[-3];
                puVar10[0xc] = puVar10[-1];
              } while (uVar27 < uVar25);
            }
LAB_10028618:
            *puVar5 = *puVar5 + 1;
            *(ulonglong *)(*piVar3 + uVar27 * 0x68 + 8) = uVar26;
            iVar15 = *piVar3 + uVar27 * 0x68;
            *(ulonglong *)(iVar15 + 0x18) = uStack_278;
            *(ulonglong *)(iVar15 + 0x10) = local_280;
            *(ulonglong *)(iVar15 + 0x28) = uStack_268;
            *(ulonglong *)(iVar15 + 0x20) = uStack_270;
            *(ulonglong *)(iVar15 + 0x38) = uStack_258;
            *(ulonglong *)(iVar15 + 0x30) = local_260;
            *(ulonglong *)(iVar15 + 0x48) = uStack_248;
            *(ulonglong *)(iVar15 + 0x40) = uStack_250;
            *(ulonglong *)(iVar15 + 0x58) = uStack_238;
            *(ulonglong *)(iVar15 + 0x50) = local_240;
            *(ulonglong *)(iVar15 + 0x60) = local_230;
            *(ulonglong *)(*piVar3 + uVar27 * 0x68) = uVar26;
          }
        }
        else {
          puVar14[3] = uStack_278;
          puVar14[2] = local_280;
          puVar14[5] = uStack_268;
          puVar14[4] = uStack_270;
          puVar14[7] = uStack_258;
          puVar14[6] = local_260;
          puVar14[9] = uStack_248;
          puVar14[8] = uStack_250;
          puVar14[0xb] = uStack_238;
          puVar14[10] = local_240;
          puVar14[0xc] = local_230;
        }
        puVar14 = (ulonglong *)(piVar29[1] + uVar27 * 0x68 + 0x10);
      }
      else {
        uVar27 = 0;
        uVar21 = uVar25;
        do {
          uVar22 = uVar21 + uVar27 >> 1;
          uVar28 = *(ulonglong *)(*(int *)(iVar15 + 4) + uVar22 * 0x68);
          uVar23 = uVar22;
          if (uVar28 <= uVar26) {
            if (uVar26 <= uVar28) break;
            uVar27 = uVar22 + 1;
            uVar22 = uVar27;
            uVar23 = uVar21;
          }
          uVar21 = uVar23;
        } while (uVar21 != uVar27);
        if (((uVar22 == uVar25) ||
            (puVar14 = (ulonglong *)(*(int *)(iVar15 + 4) + uVar22 * 0x68), *puVar14 != uVar26)) ||
           (puVar14 == (ulonglong *)0xfffffff0)) goto LAB_100282e0;
        puVar14 = puVar14 + 2;
      }
    }
    if (puVar14 != (ulonglong *)0x0) {
      local_290 = puVar14[10];
      uStack_2d8 = (undefined4)puVar14[1];
      uStack_2d4 = (undefined4)(puVar14[1] >> 0x20);
      local_2e0 = (int)*puVar14;
      uStack_2dc = (undefined4)(*puVar14 >> 0x20);
      uStack_2c8 = (undefined4)puVar14[3];
      uStack_2c4 = (undefined4)(puVar14[3] >> 0x20);
      uStack_2d0 = (undefined4)puVar14[2];
      uStack_2cc = (undefined4)(puVar14[2] >> 0x20);
      uStack_2a8 = puVar14[7];
      uStack_2b0 = puVar14[6];
      uStack_2b8 = (undefined4)puVar14[5];
      iStack_2b4 = (int)(puVar14[5] >> 0x20);
      local_2c0 = (undefined4)puVar14[4];
      uStack_2bc = (undefined4)(puVar14[4] >> 0x20);
      uStack_298 = puVar14[9];
      local_2a0 = puVar14[8];
    }
  }
LAB_10028b50:
  if (local_2e0 == 0) {
    local_2e0 = *(int *)((int)param_1[0x3ac] + iVar24 * 4 + 0x7c);
    iVar15 = iVar24 * 0x28;
    uStack_2d4 = (undefined4)*(undefined8 *)(iVar15 + 0x100a5758);
    uStack_2d0 = (undefined4)((ulonglong)*(undefined8 *)(iVar15 + 0x100a5758) >> 0x20);
    uStack_2dc = (undefined4)*(undefined8 *)(iVar15 + 0x100a5750);
    uStack_2d8 = (undefined4)((ulonglong)*(undefined8 *)(iVar15 + 0x100a5750) >> 0x20);
    uStack_2c4 = (undefined4)*(undefined8 *)(iVar15 + 0x100a5768);
    local_2c0 = (undefined4)((ulonglong)*(undefined8 *)(iVar15 + 0x100a5768) >> 0x20);
    uStack_2cc = (undefined4)*(undefined8 *)(iVar15 + 0x100a5760);
    uStack_2c8 = (undefined4)((ulonglong)*(undefined8 *)(iVar15 + 0x100a5760) >> 0x20);
    uStack_2bc = (undefined4)*(undefined8 *)(iVar15 + 0x100a5770);
    uStack_2b8 = (undefined4)((ulonglong)*(undefined8 *)(iVar15 + 0x100a5770) >> 0x20);
  }
  iVar15 = local_2e0;
  if ((((uint)param_1[799] >> 2 & 1) != 0) && (iVar24 == 0 || iVar24 == 6)) {
    puVar14 = (ulonglong *)FUN_10037ff0(param_1);
  }
  bVar13 = iVar24 == 5 || iVar24 == 0xb;
  cVar9 = *(char *)((int)param_1 + 0x191b);
  *(bool *)((int)param_1 + 0x191b) = bVar13;
  uVar27 = 0;
  *(byte *)(param_1 + 0x3a7) = bVar13 != (bool)cVar9 | (byte)param_1[0x3a7];
  uVar26 = (ulonglong)*param_3;
  piVar29 = (int *)((int)param_1 + 0x1da4);
  puVar5 = (uint *)((int)param_1 + 0x1dac);
  uVar25 = *puVar5;
  if (uVar25 != 0) {
    uVar21 = 0;
    uVar22 = uVar25;
    do {
      uVar27 = uVar22 + uVar21 >> 1;
      uVar28 = *(ulonglong *)(*piVar29 + uVar27 * 0x18);
      uVar23 = uVar27;
      if (uVar28 <= uVar26) {
        if (uVar26 <= uVar28) break;
        uVar21 = uVar27 + 1;
        uVar27 = uVar21;
        uVar23 = uVar22;
      }
      uVar22 = uVar23;
    } while (uVar22 != uVar21);
  }
  if ((uVar27 != uVar25) && (*(ulonglong *)(uVar27 * 0x18 + *piVar29) == uVar26)) goto LAB_10028f1c;
  puVar4 = param_1 + 0x3b5;
  uVar21 = (uint)*puVar4;
  if (uVar25 == uVar21) {
    uVar25 = uVar21 * 2;
    iVar24 = uVar21 * 0x30;
    if ((ulonglong)uVar25 * 0x18 >> 0x20 != 0) {
      iVar24 = -1;
    }
    iVar17 = FUN_100895c0(iVar24);
    puVar14 = (ulonglong *)0x0;
    iVar24 = iVar17;
    if (iVar17 != 0) {
      for (; 3 < uVar25; uVar25 = uVar25 - 4) {
        *(undefined8 *)(iVar24 + 8) = 0;
        *(undefined1 *)(iVar24 + 0x10) = 0;
        *(undefined8 *)(iVar24 + 0x20) = 0;
        *(undefined1 *)(iVar24 + 0x28) = 0;
        *(undefined8 *)(iVar24 + 0x38) = 0;
        *(undefined1 *)(iVar24 + 0x40) = 0;
        *(undefined8 *)(iVar24 + 0x50) = 0;
        *(undefined1 *)(iVar24 + 0x58) = 0;
        iVar24 = iVar24 + 0x60;
      }
      for (; uVar25 != 0; uVar25 = uVar25 - 1) {
        *(undefined8 *)(iVar24 + 8) = 0;
        *(undefined1 *)(iVar24 + 0x10) = 0;
        iVar24 = iVar24 + 0x18;
      }
      uVar25 = 0;
      if ((uint)*puVar4 != 0) {
        do {
          puVar10 = (undefined8 *)(iVar17 + uVar25 * 0x18);
          puVar11 = (undefined8 *)(*piVar29 + uVar25 * 0x18);
          uVar25 = uVar25 + 1;
          uVar30 = *puVar11;
          puVar10[1] = puVar11[1];
          *puVar10 = uVar30;
          puVar10[2] = puVar11[2];
        } while (uVar25 < (uint)*puVar4);
      }
      puVar14 = (ulonglong *)FUN_100895e0(*piVar29);
      *piVar29 = iVar17;
      *(uint *)puVar4 = (uint)*puVar4 << 1;
    }
  }
  uVar25 = *puVar5;
  if (uVar27 < uVar25) {
    if (3 < uVar25 - uVar27) {
      do {
        puVar10 = (undefined8 *)(*piVar29 + uVar25 * 0x18);
        puVar10[1] = puVar10[-2];
        *puVar10 = puVar10[-3];
        puVar10[2] = puVar10[-1];
        puVar10 = (undefined8 *)(*piVar29 + (uVar25 - 2) * 0x18);
        iVar24 = *piVar29 + uVar25 * 0x18;
        uVar30 = *puVar10;
        *(undefined8 *)(iVar24 + -0x10) = puVar10[1];
        *(undefined8 *)(iVar24 + -0x18) = uVar30;
        *(undefined8 *)(iVar24 + -8) = puVar10[2];
        puVar10 = (undefined8 *)(*piVar29 + (uVar25 - 3) * 0x18);
        puVar11 = (undefined8 *)(*piVar29 + (uVar25 - 2) * 0x18);
        uVar30 = *puVar10;
        puVar11[1] = puVar10[1];
        *puVar11 = uVar30;
        puVar11[2] = puVar10[2];
        puVar10 = (undefined8 *)(*piVar29 + (uVar25 - 3) * 0x18);
        puVar11 = (undefined8 *)(*piVar29 + (uVar25 - 4) * 0x18);
        uVar25 = uVar25 - 4;
        uVar30 = *puVar11;
        puVar10[1] = puVar11[1];
        *puVar10 = uVar30;
        puVar10[2] = puVar11[2];
      } while (uVar27 + 3 < uVar25);
      if (uVar25 <= uVar27) goto LAB_10028e90;
    }
    do {
      puVar10 = (undefined8 *)(*piVar29 + uVar25 * 0x18);
      uVar25 = uVar25 - 1;
      puVar10[1] = puVar10[-2];
      *puVar10 = puVar10[-3];
      puVar10[2] = puVar10[-1];
    } while (uVar27 < uVar25);
  }
LAB_10028e90:
  iVar17 = uVar27 * 0x18;
  *(ulonglong *)(iVar17 + *piVar29) = uVar26;
  iVar24 = iVar17 + *piVar29;
  *(uint **)(iVar24 + 8) = param_3;
  *(undefined1 *)(iVar24 + 0xc) = 0;
  *(undefined2 *)(iVar24 + 0xd) = local_328._5_2_;
  *(undefined1 *)(iVar24 + 0xf) = local_328._7_1_;
  uVar18 = FUN_10041710(puVar14,param_3,auStack_220);
  uVar18 = FUN_10078f28((int)param_1[0x3b6] + 0x1670,auStack_220,uVar18);
  *(undefined4 *)(iVar17 + *piVar29 + 0x10) = uVar18;
  *puVar5 = *puVar5 + 1;
LAB_10028f1c:
  iVar24 = *(int *)(uVar27 * 0x18 + *piVar29 + 0x10);
  uVar25 = (0x1000 - *(int *)((int)param_1 + 0x54)) - (int)param_1[10];
  uVar27 = (0x1000 - (int)param_1[0xd]) - *(int *)((int)param_1 + 0x6c);
  bVar13 = *(char *)((int)param_1 + 0x1904) == '\0';
  puVar6 = (undefined *)0x100aa290;
  if (bVar13) {
    puVar6 = &DAT_100aa2b0;
  }
  puVar7 = (undefined *)0x100aa250;
  if (bVar13) {
    puVar7 = &DAT_100aa270;
  }
  if (((((*(char *)((int)param_1 + 0x1905) != '\0') || ((uint)param_1[0x132] != uVar20 || bVar12))
       || (*(int *)((int)param_1 + 0x4f4) != param_6)) ||
      ((((int)param_1[0x96] != param_7 || (*(int *)((int)param_1 + 0x2064) != param_5)) ||
       ((*(int *)((int)param_1 + 0x2024) != param_4 ||
        ((*(int *)((int)param_1 + 0x1dfc) != iVar15 || ((uint)param_1[0x31c] != param_3[1]))))))))
     || ((*(int *)((int)param_1 + 0x1e2c) != *(int *)(puVar7 + param_2 * 4) ||
         (((*(int *)((int)param_1 + 0x206c) != *(int *)(puVar6 + param_2 * 4) ||
           (((*(int *)((int)param_1 + 0x6c) != 0) != (param_9 != 0) || uVar25 < param_8) ||
            uVar27 < param_9)) || (*(int *)((int)param_1 + 0x1e24) != iVar24)))))) {
    iVar17 = param_7;
    if (param_4 != (int)param_1[0x3ae]) {
      iVar17 = 0;
    }
    FUN_100298d0(param_1,uVar25 < param_8,uVar27 < param_9,iVar17);
    local_350 = param_6;
    if (param_4 == (int)param_1[0x3ae]) {
      local_350 = *(int *)((int)param_1 + 0x5c);
    }
    if (*(char *)((int)param_1 + 0x1905) != '\0') {
      *(undefined1 *)((int)param_1 + 0x1d39) = 1;
      *(byte *)((int)param_1 + 0x1d34) = *(byte *)((int)param_1 + 0x1d34) | 1;
    }
    if (bVar12) {
      *(uint *)((int)param_1 + 0xf24) = (uint)*pbVar1;
      *(uint *)((int)param_1 + 0xf34) = (uint)*local_348;
      *(uint *)((int)param_1 + 0xf44) = (uint)*local_344;
      *(uint *)((int)param_1 + 0xf54) = (uint)*local_340;
      *(uint *)((int)param_1 + 0xf64) = (uint)*local_33c;
      *(uint *)((int)param_1 + 0xf74) = (uint)*local_364;
      *(uint *)((int)param_1 + 0xf84) = (uint)*local_360;
      *(uint *)((int)param_1 + 0xf94) = (uint)*local_35c;
      *(undefined1 *)((int)param_1 + 0x1d41) = 1;
    }
    if ((uint)param_1[0x132] != uVar20) {
      *(uint *)(param_1 + 0x132) = uVar20;
      *(undefined1 *)((int)param_1 + 0x1d41) = 1;
    }
    if ((int)param_1[0x96] != param_7) {
      *(int *)(param_1 + 0x96) = param_7;
      *(undefined1 *)((int)param_1 + 0x1d3f) = 1;
    }
    if (*(int *)((int)param_1 + 0x2024) != param_4) {
      *(int *)((int)param_1 + 0x2024) = param_4;
      *(undefined1 *)((int)param_1 + 0x1d3f) = 1;
    }
    if (*(int *)((int)param_1 + 0x4f4) != local_350) {
      *(int *)((int)param_1 + 0x4f4) = local_350;
      *(undefined1 *)((int)param_1 + 0x1d3f) = 1;
    }
    if (*(int *)((int)param_1 + 0x2064) != param_5) {
      *(int *)((int)param_1 + 0x2064) = param_5;
      *(undefined1 *)(param_1 + 0x3a8) = 1;
    }
    if (*(int *)((int)param_1 + 0x1e24) != iVar24) {
      *(int *)((int)param_1 + 0x1e24) = iVar24;
      *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    }
    if (*(int *)((int)param_1 + 0x1e0c) != iStack_2b4) {
      *(int *)((int)param_1 + 0x1e0c) = iStack_2b4;
      *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    }
    if (*(int *)((int)param_1 + 0x1dfc) != iVar15) {
      *(int *)((int)param_1 + 0x1dfc) = iVar15;
      param_1[0x42b] = CONCAT44(uStack_2d0,uStack_2d4);
      param_1[0x42a] = CONCAT44(uStack_2d8,uStack_2dc);
      param_1[0x42d] = CONCAT44(local_2c0,uStack_2c4);
      param_1[0x42c] = CONCAT44(uStack_2c8,uStack_2cc);
      param_1[0x42e] = CONCAT44(uStack_2b8,uStack_2bc);
      *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    }
    if (((uint)param_1[0x31c] != param_3[1]) || (*(char *)((int)param_1 + 0x1905) != '\0')) {
      *(uint *)(param_1 + 0x31c) = param_3[1];
      *(undefined1 *)((int)param_1 + 0x1d3e) = 1;
    }
    if (*(int *)((int)param_1 + 0x206c) != *(int *)(puVar6 + param_2 * 4)) {
      *(int *)((int)param_1 + 0x206c) = *(int *)(puVar6 + param_2 * 4);
      *(undefined1 *)(param_1 + 0x43a) = 1;
    }
    if (*(int *)((int)param_1 + 0x1e2c) != *(int *)(puVar7 + param_2 * 4)) {
      *(int *)((int)param_1 + 0x1e2c) = *(int *)(puVar7 + param_2 * 4);
      *(undefined1 *)((int)param_1 + 0x21d1) = 1;
    }
    bVar19 = *(byte *)((int)param_1 + 0x1905);
    *(byte *)((int)param_1 + 0x1d3c) = *(byte *)((int)param_1 + 0x1d3c) | bVar19;
    *(byte *)((int)param_1 + 0x1d3b) = *(byte *)((int)param_1 + 0x1d3b) | bVar19;
    *(byte *)((int)param_1 + 0x1d3d) = *(byte *)((int)param_1 + 0x1d3d) | bVar19;
    *(byte *)(param_1 + 0x3a7) = (byte)param_1[0x3a7] | bVar19;
    if (bVar19 != 0) {
      *(undefined1 *)((int)param_1 + 0x1905) = 0;
      FUN_10037dc0(param_1);
    }
  }
  return;
}

