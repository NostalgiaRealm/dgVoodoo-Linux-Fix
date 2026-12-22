/*
 * FUN_180098b98 at 180098b98
 * undefined FUN_180098b98(void)
 * Address ranges: 180098b98-18009965f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180098b98(longlong param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  ulonglong *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [32];
  
  uVar9 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
  uVar26 = (ulonglong)uVar9;
  if (*(longlong *)(param_1 + 0x1c8) != 0) {
    uVar24 = uVar26 * 0x20;
    local_b0 = uVar24 | 0x10;
    iVar12 = (*__imp_USER32_dll_IsRectEmpty)(local_b0 + *(longlong *)(param_1 + 0x1c8));
    if (iVar12 == 0) {
      lVar19 = *(longlong *)(param_1 + 0x1c8);
      uVar25 = 1;
      fVar30 = (float)*(int *)(uVar24 + lVar19 + 0x10);
      fVar29 = (float)*(int *)(uVar24 + lVar19 + 0x14);
      fVar28 = (float)*(int *)(uVar24 + lVar19 + 0x18);
      fVar27 = (float)*(int *)(uVar24 + lVar19 + 0x1c);
      if (*(int *)(param_1 + 0x44) - 3U < 3) {
        lVar19 = *(longlong *)(param_1 + 0x7c);
        if (lVar19 == 0) {
          lVar19 = *(longlong *)(param_1 + 0x74);
        }
        uVar2 = *(undefined4 *)(param_1 + 0xa8);
        uVar14 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1980),auStack_98,
                               *(undefined4 *)(param_1 + 0x94),uVar26);
        uVar15 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_a0,
                               *(undefined4 *)(param_1 + 0x220),0);
        uVar16 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_a8,
                               *(undefined4 *)(param_1 + 0x1d0),0);
        FUN_18008f9c0(*(float *)(param_1 + 0x244) * fVar30,*(float *)(param_1 + 0x248) * fVar29,
                      *(float *)(param_1 + 0x244) * fVar28,*(float *)(param_1 + 0x248) * fVar27,
                      fVar30,fVar29,fVar28,fVar27,*(undefined8 *)(param_1 + 0x130),
                      *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,uVar26
                      ,param_2,param_3,uVar26,0,0,*(undefined8 *)(param_1 + 0x1b8),
                      *(undefined8 *)(param_1 + 0x208),lVar19,&DAT_18022a160,&DAT_18022a160,uVar16,
                      uVar15,uVar14,0,0,uVar2,0,0x17,1);
        if ((((&DAT_18022a618)[*(uint *)(param_1 + 0x2c)] != '\0') &&
            (uVar24 = FUN_1800978a0(param_1), (&DAT_18022a618)[uVar24 & 0xffffffff] != '\0')) &&
           (*(char *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x20 +
                     0x6e9) != '\0')) {
          lVar19 = *(longlong *)(param_1 + 0x7c);
          iVar12 = param_2 + (*(int *)(param_1 + 0x34) + param_3) * *(int *)(param_1 + 0x3c);
          if (lVar19 == 0) {
            lVar19 = *(longlong *)(param_1 + 0x74);
          }
          uVar2 = *(undefined4 *)(param_1 + 0xa8);
          uVar14 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1980),auStack_98,
                                 *(undefined4 *)(param_1 + 0x94),uVar26);
          uVar15 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_a0,
                                 *(undefined4 *)(param_1 + 0x220),1);
          uVar16 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_a8,
                                 *(undefined4 *)(param_1 + 0x1d0),1);
          FUN_18008f9c0(*(float *)(param_1 + 0x244) * fVar30,*(float *)(param_1 + 0x248) * fVar29,
                        *(float *)(param_1 + 0x244) * fVar28,*(float *)(param_1 + 0x248) * fVar27,
                        fVar30,fVar29,fVar28,fVar27,*(undefined8 *)(param_1 + 0x130),
                        *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,
                        iVar12,param_2,param_3,iVar12,0,0,*(undefined8 *)(param_1 + 0x1b8),
                        *(undefined8 *)(param_1 + 0x208),lVar19,&DAT_18022a160,&DAT_18022a160,uVar16
                        ,uVar15,uVar14,0,0,uVar2,0,0x27,1);
        }
        uVar24 = (ulonglong)(uVar9 >> 3) & 7;
        lVar19 = param_1 + (ulonglong)(uVar9 >> 6) * 8 + 0x250;
        *(byte *)(lVar19 + uVar24) = *(byte *)(lVar19 + uVar24) & ((byte)(1 << (uVar26 & 7)) ^ 0xff)
        ;
        uVar24 = (ulonglong)(uVar9 >> 3) & 7;
        lVar19 = param_1 + (ulonglong)(uVar9 >> 6) * 8 + 0x280;
        *(byte *)(lVar19 + uVar24) = *(byte *)(lVar19 + uVar24) | (byte)(1 << (uVar26 & 7));
      }
      else {
        cVar6 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 8) + 0x84);
        uVar10 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
        uVar24 = (ulonglong)uVar10;
        uVar17 = (ulonglong)(uVar10 >> 6);
        bVar11 = (*(byte *)(param_1 + (uVar17 + 0x4c) * 8 + ((ulonglong)(uVar10 >> 3) & 7)) >>
                  (uVar24 & 7) & 1) != 0;
        if (*(int *)(param_1 + 0x2c) == 0) {
          FUN_18008f5d8(*(longlong *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
          bVar11 = (*(byte *)(param_1 + (uVar17 + 0x4e) * 8 + ((ulonglong)(uVar10 >> 3) & 7)) >>
                    (uVar24 & 7) & 1) == 0 && bVar11;
        }
        if (*(char *)(param_1 + 0x24c) == '\0') {
          uVar18 = *(uint *)(&DAT_18022a570 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
        }
        else {
          uVar18 = 1;
        }
        uVar3 = 0xffe00040;
        cVar7 = (&DAT_18022a318)[*(uint *)(param_1 + 0x2c)];
        uVar21 = *(uint *)(&DAT_18022a350 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
        if (cVar6 == '\0') {
          uVar3 = 0xffe00000;
        }
        uVar20 = 0x18;
        if (cVar6 == '\0') {
          uVar20 = 0;
        }
        lVar19 = *(longlong *)(param_1 + 0x7c);
        if (lVar19 == 0) {
          lVar19 = *(longlong *)(param_1 + 0x74);
        }
        if (bVar11 == 0) {
          local_b8 = 0;
          puVar13 = &local_b8;
        }
        else {
          puVar13 = (ulonglong *)
                    FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_a8
                                  ,*(undefined4 *)(param_1 + 0x220),0);
        }
        uVar2 = *(undefined4 *)(param_1 + 0xa8);
        uVar14 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_a0,
                               *(undefined4 *)(param_1 + 0x1d0),0);
        uVar15 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_98,
                               *(undefined4 *)(param_1 + 0x90),uVar10);
        FUN_18008f9c0(*(float *)(param_1 + 0x244) * fVar30,*(float *)(param_1 + 0x248) * fVar29,
                      *(float *)(param_1 + 0x244) * fVar28,*(float *)(param_1 + 0x248) * fVar27,
                      fVar30,fVar29,fVar28,fVar27,*(undefined8 *)(param_1 + 0x130),
                      *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,uVar10
                      ,param_2,param_3,uVar10,lVar19,0,*(undefined8 *)(param_1 + 0x1b8),
                      *(undefined8 *)(param_1 + 0x208),0,uVar15,&DAT_18022a160,uVar14,puVar13,
                      &DAT_18022a160,uVar2,0,0,cVar6,
                      uVar21 & 0xf |
                      (uVar20 | (uVar3 | (uint)(cVar7 == '\0') << 4 | (uint)bVar11) << 6 |
                      uVar18 & 7) << 4,1);
        lVar19 = param_1 + uVar17 * 8 + 0x270;
        uVar22 = (ulonglong)(uVar10 >> 3) & 7;
        lVar1 = param_1 + uVar17 * 8 + 0x250;
        *(byte *)(lVar19 + uVar22) = *(byte *)(lVar19 + uVar22) & ((byte)(1 << (uVar24 & 7)) ^ 0xff)
        ;
        uVar22 = (ulonglong)(uVar10 >> 3) & 7;
        *(byte *)(lVar1 + uVar22) = *(byte *)(lVar1 + uVar22) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
        lVar19 = param_1 + uVar17 * 8 + 0x110;
        uVar22 = (ulonglong)(uVar10 >> 3) & 7;
        *(byte *)(lVar19 + uVar22) = *(byte *)(lVar19 + uVar22) | (byte)(1 << (uVar24 & 7));
        uVar22 = (ulonglong)(uVar10 >> 3) & 7;
        lVar19 = param_1 + uVar17 * 8 + 0x260;
        *(byte *)(lVar19 + uVar22) = *(byte *)(lVar19 + uVar22) & ((byte)(1 << (uVar24 & 7)) ^ 0xff)
        ;
        (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x1c8) + uVar24 * 0x20 + 0x10);
      }
      (*__imp_USER32_dll_SetRectEmpty)(local_b0 + *(longlong *)(param_1 + 0x1c8));
      goto LAB_1800994d0;
    }
  }
  uVar25 = 0;
  if (((*(int *)(param_1 + 0x2c) == 0) &&
      ((*(byte *)(param_1 + ((ulonglong)(uVar9 >> 6) + 0x4e) * 8 + ((ulonglong)(uVar9 >> 3) & 7)) >>
        (uVar26 & 7) & 1) != 0)) && (*(longlong *)(param_1 + 0x1c8) != 0)) {
    uVar10 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
    uVar18 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
    if (uVar10 == 0) {
      uVar10 = 1;
    }
    if (uVar18 == 0) {
      uVar18 = 1;
    }
    cVar6 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 8) + 0x84);
    uVar20 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    uVar24 = (ulonglong)uVar20;
    uVar17 = (ulonglong)(uVar20 >> 6);
    bVar8 = *(byte *)(param_1 + (uVar17 + 0x4c) * 8 + ((ulonglong)(uVar20 >> 3) & 7));
    local_b8 = uVar17;
    FUN_18008f5d8(*(longlong *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
    uVar21 = *(uint *)(param_1 + 0x2c);
    uVar3 = (uint)((*(byte *)(param_1 + (uVar17 + 0x4e) * 8 + ((ulonglong)(uVar20 >> 3) & 7)) >>
                    (uVar24 & 7) & 1) == 0 && (bVar8 >> (uVar24 & 7) & 1) != 0);
    if (*(char *)(param_1 + 0x24c) == '\0') {
      uVar23 = *(uint *)(&DAT_18022a570 + (ulonglong)uVar21 * 4);
    }
    else {
      uVar23 = 1;
    }
    uVar5 = *(uint *)(&DAT_18022a350 + (ulonglong)uVar21 * 4);
    lVar19 = *(longlong *)(param_1 + 0x7c);
    uVar4 = 0xffe00040;
    cVar7 = (&DAT_18022a318)[uVar21];
    if (cVar6 == '\0') {
      uVar4 = 0xffe00000;
    }
    uVar21 = 0x18;
    if (cVar6 == '\0') {
      uVar21 = 0;
    }
    if (lVar19 == 0) {
      lVar19 = *(longlong *)(param_1 + 0x74);
    }
    if (uVar3 == 0) {
      local_b0 = 0;
      puVar13 = &local_b0;
    }
    else {
      puVar13 = (ulonglong *)
                FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_98,
                              *(undefined4 *)(param_1 + 0x220),0);
    }
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    uVar25 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_a0,
                           *(undefined4 *)(param_1 + 0x1d0),0);
    uVar14 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_a8,
                           *(undefined4 *)(param_1 + 0x90),uVar20);
    FUN_18008f9c0(*(float *)(param_1 + 0x244) * 0.0,*(float *)(param_1 + 0x248) * 0.0,
                  *(float *)(param_1 + 0x244) * (float)(int)uVar18,
                  *(float *)(param_1 + 0x248) * (float)(int)uVar10,0,0,(float)(int)uVar18,
                  (float)(int)uVar10,*(undefined8 *)(param_1 + 0x130),
                  *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,uVar20,
                  param_2,param_3,uVar20,lVar19,0,*(undefined8 *)(param_1 + 0x1b8),
                  *(undefined8 *)(param_1 + 0x208),0,uVar14,&DAT_18022a160,uVar25,puVar13,
                  &DAT_18022a160,uVar2,0,0,cVar6,
                  uVar5 & 0xf |
                  (uVar21 | (uVar4 | (uint)(cVar7 == '\0') << 4 | uVar3) << 6 | uVar23 & 7) << 4,1);
    uVar17 = (ulonglong)(uVar20 >> 3) & 7;
    lVar19 = param_1 + local_b8 * 8 + 0x270;
    *(byte *)(lVar19 + uVar17) = *(byte *)(lVar19 + uVar17) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
    uVar17 = (ulonglong)(uVar20 >> 3) & 7;
    lVar19 = param_1 + local_b8 * 8 + 0x250;
    *(byte *)(lVar19 + uVar17) = *(byte *)(lVar19 + uVar17) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
    uVar17 = (ulonglong)(uVar20 >> 3) & 7;
    lVar19 = param_1 + local_b8 * 8 + 0x110;
    *(byte *)(lVar19 + uVar17) = *(byte *)(lVar19 + uVar17) | (byte)(1 << (uVar24 & 7));
    lVar19 = param_1 + local_b8 * 8 + 0x260;
    uVar17 = (ulonglong)(uVar20 >> 3) & 7;
    *(byte *)(lVar19 + uVar17) = *(byte *)(lVar19 + uVar17) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
    (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x1c8) + uVar24 * 0x20 + 0x10);
    uVar25 = 1;
  }
LAB_1800994d0:
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(longlong *)(param_1 + 0x7c) != 0) {
      if (param_4 == 2) {
        if (*(longlong *)(param_1 + 0x208) == 0) {
          return uVar25;
        }
        lVar19 = (ulonglong)(uVar9 >> 6) + 0x50;
      }
      else {
        if (param_4 != 1) {
          return uVar25;
        }
        if (*(longlong *)(param_1 + 0x154) == 0) {
          return uVar25;
        }
        lVar19 = (ulonglong)(uVar9 >> 6) + 0x4a;
      }
      if ((*(byte *)(param_1 + lVar19 * 8 + ((ulonglong)(uVar9 >> 3) & 7)) >> (uVar26 & 7) & 1) == 0
         ) {
        FUN_180098300(param_1,param_2,param_3,param_4);
      }
    }
  }
  else if (((param_4 == 1) && (*(longlong *)(param_1 + 0x7c) != 0)) &&
          (lVar19 = param_1 + ((ulonglong)(uVar9 >> 6) + 0x4a) * 8,
          (*(byte *)(lVar19 + ((ulonglong)(uVar9 >> 3) & 7)) >> (uVar26 & 7) & 1) == 0)) {
    if (*(char *)(param_1 + 0x24c) == '\0') {
      func_0x0001801ba810(auStack_90,*(undefined4 *)(param_1 + 0x2c));
    }
    FUN_18008fb60(*(undefined8 *)(param_1 + 0x130),param_1 + 0x60,param_1 + 0x60);
    uVar24 = (ulonglong)(uVar9 >> 3) & 7;
    *(byte *)(lVar19 + uVar24) = *(byte *)(lVar19 + uVar24) | (byte)(1 << (uVar26 & 7));
  }
  return uVar25;
}

