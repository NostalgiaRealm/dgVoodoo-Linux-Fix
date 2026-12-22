/*
 * FUN_180066ad0 at 180066ad0
 * undefined FUN_180066ad0(void)
 * Address ranges: 180066ad0-180066b47;180066e00-180066e1b;180067de8-18006848f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort * FUN_180066ad0(undefined8 param_1,longlong param_2,undefined8 param_3,ushort *param_4,
                      undefined8 param_5,ulonglong param_6)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  bool bVar7;
  byte bVar8;
  ushort *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  longlong lVar17;
  uint uVar18;
  uint extraout_w14;
  ulonglong extraout_x14;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float extraout_s16;
  undefined8 uVar24;
  float extraout_s17;
  undefined8 uVar25;
  undefined8 uVar26;
  ulonglong in_stack_fffffffffffffeb0;
  uint7 uVar27;
  undefined4 uStack_10c;
  uint3 uStack_10b;
  undefined4 local_e0;
  undefined1 local_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  uint auStack_c0 [12];
  undefined8 local_90;
  longlong lStack_88;
  undefined8 local_80;
  
  uVar6 = *param_4;
  lVar17 = param_2 + 0x218;
  uVar12 = param_6 & 0xffffffff;
  puVar9 = param_4 + 2;
  local_90 = param_1;
  lStack_88 = param_2;
  local_80 = param_3;
  if ((uVar6 & 0xffc0) != 0) {
    if (uVar6 < 0x5a) {
                    /* WARNING: Could not emulate address calculation at 0x000180066b38 */
                    /* WARNING: Treating indirect jump as call */
      puVar9 = (ushort *)
               (*(code *)(&UNK_1800678a4 +
                         (longlong)*(int *)(&DAT_180068490 + (ulonglong)(uVar6 - 0x40) * 4) * 4))();
      return puVar9;
    }
    goto LAB_180068430;
  }
  uVar19 = (uint)uVar6;
  if (uVar6 - 2 < 2) {
    fVar21 = 1.0;
    if (uVar19 != 2) {
      fVar21 = -1.0;
    }
    lVar2 = (ulonglong)(*(uint *)(param_4 + 4) >> 0x18 & 0xf) * 8;
    lVar1 = (ulonglong)(*(uint *)(param_4 + 6) >> 0x18 & 0xf) * 8;
    fVar22 = *(float *)(&DAT_18022e090 + lVar1);
    fVar23 = *(float *)(&DAT_18022e090 + lVar2);
    fVar21 = *(float *)(&DAT_18022e094 + lVar1) * fVar21 + *(float *)(&DAT_18022e094 + lVar2);
    uVar10 = FUN_180065e10(param_1,param_2,*(undefined4 *)puVar9,uVar12,param_5,param_6,lVar17);
    in_stack_fffffffffffffeb0 = in_stack_fffffffffffffeb0 & 0xffffffffffffff00;
    uVar10 = FUN_180065f20(uVar10,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                           (ulonglong)uStack_10b << 0x28,0,0,in_stack_fffffffffffffeb0);
    FUN_180065f20(uVar10,param_2,param_3,1,*(undefined4 *)(param_4 + 6),
                  (ulonglong)uStack_10b << 0x28,0,0,in_stack_fffffffffffffeb0 & 0xffffffffffffff00);
    iVar3 = *(int *)(param_2 + 0x334);
    uVar18 = 0x80000000;
    if (uVar19 != 3) {
      uVar18 = 0;
    }
    puVar14 = (uint *)(param_2 + 0x380);
    *puVar14 = uVar18 ^ *puVar14;
    if (iVar3 == 0 && fVar21 == 0.0) {
      uVar19 = *(uint *)(param_2 + 0x330);
    }
    else {
      uVar19 = 0;
    }
    uVar12 = FUN_1800f1a98(0xe4,*(undefined1 *)(param_2 + 0x344));
    if ((fVar23 == 1.0) && (fVar22 == 1.0)) {
      FUN_1800f14a0(param_2,param_3,uVar19,param_2 + 0x340,param_2 + 0x360);
    }
    else {
      uVar11 = func_0x00018020baf0(extraout_x14 & 0xffffffff);
      puVar15 = (uint *)(param_2 + 0x360);
      if (fVar23 == fVar22) {
        FUN_18005fe70(fVar23,uVar11,auStack_c0,param_2,uVar11 & 0xffffffff,puVar15);
        FUN_1800f14a0(param_2,param_3,0,param_2 + 0x340);
        puVar14 = (uint *)(uVar12 & 0xff | 0x100);
        uVar19 = uVar19 | 0x38;
        puVar15 = auStack_c0;
        puVar16 = (uint *)(param_2 + 0x340);
      }
      else {
        fVar20 = fVar22;
        if (fVar22 == 1.0) {
          fVar20 = fVar23;
        }
        FUN_18005fe70(fVar20,uVar11,auStack_c0,param_2,uVar11 & 0xffffffff,puVar15);
        uVar19 = uVar19 | 0x32;
        puVar16 = puVar14;
        if (fVar22 == 1.0) {
          puVar16 = puVar15;
          puVar15 = puVar14;
        }
        puVar14 = auStack_c0;
      }
      FUN_1800f14a0(param_2,param_3,uVar19,param_2 + 0x340,puVar14,puVar16,puVar15,0);
    }
    if (fVar21 != 0.0) {
      uVar11 = func_0x00018020baf0(*(undefined1 *)(param_2 + 0x344));
      FUN_18005fe70(fVar21,uVar11,auStack_c0,param_2,uVar11 & 0xffffffff);
      if (iVar3 == 0) {
        uVar19 = *(uint *)(param_2 + 0x330);
      }
      else {
        uVar19 = 0;
      }
      uVar12 = uVar12 & 0xff | 0x100;
      puVar14 = auStack_c0;
      lVar17 = param_2 + 0x340;
LAB_180068418:
      FUN_1800f14a0(param_2,param_3,uVar19,param_2 + 0x340,uVar12,lVar17,puVar14,0);
    }
  }
  else {
    if (1 < uVar19 - 8) {
      if (uVar19 == 4) {
        uVar10 = FUN_180065e10(param_1,param_2,*(undefined4 *)puVar9,uVar12,param_5,param_6,lVar17);
        if (*(int *)(param_2 + 0x334) == 0) {
          uVar19 = *(uint *)(param_2 + 0x330);
        }
        else {
          uVar19 = 0;
        }
        FUN_180066550(uVar10,param_2,param_3,*(undefined4 *)(param_4 + 4),
                      *(undefined4 *)(param_4 + 6),*(undefined4 *)(param_4 + 8));
        FUN_1800f14a0(param_2,param_3,uVar19 | 0x32,param_2 + 0x340,param_2 + 0x360,param_2 + 0x380,
                      param_2 + 0x3a0,0);
      }
      else {
        if (uVar19 == 5) {
          fVar22 = *(float *)(&DAT_18022e094 + (ulonglong)(*(uint *)(param_4 + 4) >> 0x18 & 0xf) * 8
                             );
          fVar21 = *(float *)(&DAT_18022e094 + (ulonglong)(*(uint *)(param_4 + 6) >> 0x18 & 0xf) * 8
                             );
          uVar10 = FUN_180065e10(param_1,param_2,*(undefined4 *)puVar9,uVar12,param_5,param_6,lVar17
                                );
          if (*(int *)(param_2 + 0x334) == 0) {
            uVar19 = *(uint *)(param_2 + 0x330);
          }
          else {
            uVar19 = 0;
          }
          if ((extraout_s17 == 1.0) && (extraout_s16 == 1.0)) {
            uVar27 = (uint7)(in_stack_fffffffffffffeb0 >> 8);
            if ((fVar22 != 0.0) || (fVar21 != 0.0)) {
              if ((ABS(fVar22) == 1.0) && (fVar21 == 0.0)) {
                uVar12 = (ulonglong)uVar27 << 8;
                uVar10 = FUN_180065f20(uVar10,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                                       (ulonglong)uStack_10b << 0x28,0,0,uVar12);
                FUN_180065f20(uVar10,param_2,param_3,1,*(undefined4 *)(param_4 + 6),
                              (ulonglong)uStack_10b << 0x28,0,0,uVar12 & 0xffffffffffffff00);
                uVar26 = *(undefined8 *)(param_2 + 0x388);
                uVar25 = *(undefined8 *)(param_2 + 0x380);
                uVar24 = *(undefined8 *)(param_2 + 0x398);
                uVar10 = *(undefined8 *)(param_2 + 0x390);
                bVar7 = 0.0 <= fVar22;
              }
              else {
                if ((ABS(fVar21) != 1.0) || (fVar22 != 0.0)) goto LAB_180068154;
                uVar12 = (ulonglong)uVar27 << 8;
                uVar10 = FUN_180065f20(uVar10,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                                       (ulonglong)uStack_10b << 0x28,0,0,uVar12);
                FUN_180065f20(uVar10,param_2,param_3,1,*(undefined4 *)(param_4 + 6),
                              (ulonglong)uStack_10b << 0x28,0,0,uVar12 & 0xffffffffffffff00);
                uVar26 = *(undefined8 *)(param_2 + 0x368);
                uVar25 = *(undefined8 *)(param_2 + 0x360);
                uVar24 = *(undefined8 *)(param_2 + 0x378);
                uVar10 = *(undefined8 *)(param_2 + 0x370);
                bVar7 = true;
                if (!NAN(fVar21)) {
                  bVar7 = 0.0 <= fVar21;
                }
              }
              *(undefined8 *)(param_2 + 0x3a8) = uVar26;
              *(undefined8 *)(param_2 + 0x3a0) = uVar25;
              *(undefined8 *)(param_2 + 0x3b8) = uVar24;
              *(undefined8 *)(param_2 + 0x3b0) = uVar10;
              uVar18 = 0x80000000;
              if (bVar7) {
                uVar18 = 0;
              }
              puVar14 = (uint *)(param_2 + 0x3a0);
              lVar17 = param_2 + 0x380;
              uVar12 = param_2 + 0x360;
              *(uint *)(param_2 + 0x3a0) = uVar18 ^ *(uint *)(param_2 + 0x3a0);
              uVar19 = uVar19 | 0x32;
              goto LAB_180068418;
            }
            uVar12 = (ulonglong)uVar27 << 8;
            uVar10 = FUN_180065f20(uVar10,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                                   (ulonglong)uStack_10b << 0x28,0,0,uVar12);
            FUN_180065f20(uVar10,param_2,param_3,1,*(undefined4 *)(param_4 + 6),
                          (ulonglong)uStack_10b << 0x28,0,0,uVar12 & 0xffffffffffffff00);
          }
          else {
LAB_180068154:
            FUN_180066410(uVar10,param_2,param_3,*(undefined4 *)(param_4 + 4),
                          *(undefined4 *)(param_4 + 6));
          }
          uVar19 = uVar19 | 0x38;
          goto LAB_180066e00;
        }
        if (uVar19 == 1) {
          uVar10 = FUN_180065e10(param_1,param_2,*(undefined4 *)(param_4 + 2),uVar12,param_5,param_6
                                 ,lVar17);
          FUN_180065f20(uVar10,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                        *(undefined8 *)(param_2 + 0x340),*(uint *)(param_4 + 2) >> 7 & 0x2000,
                        *(uint *)(param_4 + 2) >> 0x18 & 0xf,1);
          *(undefined4 *)(param_2 + 0x334) = 0;
          puVar9 = param_4 + 6;
          goto LAB_180068430;
        }
        if (uVar19 != 0x12) goto LAB_180068430;
        uVar18 = *(uint *)(param_4 + 4);
        uVar19 = uVar18 & 0xf000000;
        lVar2 = 0x10;
        if (uVar19 == 0x6000000) {
          lVar2 = 0xc;
        }
        uVar4 = *(undefined4 *)(lVar2 + (longlong)param_4);
        lVar2 = 0xc;
        if (uVar19 == 0x6000000) {
          lVar2 = 0x10;
        }
        uVar5 = *(undefined4 *)(lVar2 + (longlong)param_4);
        uVar10 = FUN_180065e10(param_1,param_2,*(undefined4 *)puVar9,uVar12,param_5,param_6,lVar17);
        if (uVar19 == 0x6000000) {
          uVar18 = uVar18 & 0xf0ffffff;
        }
        FUN_180066550(uVar10,param_2,param_3,uVar18,uVar5,uVar4);
        local_dc = *(undefined1 *)(param_2 + 0x344);
        local_e0 = FUN_1800eff78(param_2,4,0);
        uStack_c8 = 0xffffffffffffffff;
        local_d0 = 0xffffffffffffffff;
        *(uint *)(param_2 + 0x3a0) = *(uint *)(param_2 + 0x3a0) ^ 0x80000000;
        FUN_1800f14a0(param_2,param_3,0,&local_e0,param_2 + 0x380,param_2 + 0x3a0,0);
        *(uint *)(param_2 + 0x3a0) = *(uint *)(param_2 + 0x3a0) ^ 0x80000000;
        bVar8 = FUN_1800f1a98(0xe4,local_dc);
        FUN_1800f14a0(param_2,param_3,extraout_w14 | 0x32,param_2 + 0x340,(ulonglong)bVar8 | 0x100,
                      &local_e0,param_2 + 0x360,param_2 + 0x3a0,0);
      }
      puVar9 = param_4 + 10;
      goto LAB_180068430;
    }
    uVar10 = FUN_180065e10(param_1,param_2,*(undefined4 *)puVar9,uVar12,param_5,param_6,lVar17);
    FUN_180066410(uVar10,param_2,param_3,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 6));
    uVar18 = 0x10;
    if (uVar19 != 8) {
      uVar18 = 0x11;
    }
    if (*(int *)(param_2 + 0x334) == 0) {
      uVar19 = *(uint *)(param_2 + 0x330);
    }
    else {
      uVar19 = 0;
    }
    uVar19 = uVar19 | uVar18;
LAB_180066e00:
    FUN_1800f14a0(param_2,param_3,uVar19,param_2 + 0x340,param_2 + 0x360,param_2 + 0x380,0);
  }
  puVar9 = param_4 + 8;
LAB_180068430:
  piVar13 = (int *)(param_2 + 0x3c0);
  iVar3 = *piVar13;
  uVar12 = 0;
  while ((iVar3 != 0 && ((uint)uVar12 < 4))) {
    param_2 = func_0x00018020c028(param_2,piVar13[uVar12]);
    piVar13[uVar12 & 0xffffffff] = 0;
    uVar12 = (ulonglong)((int)uVar12 + 1);
    iVar3 = piVar13[uVar12];
  }
  return puVar9;
}

