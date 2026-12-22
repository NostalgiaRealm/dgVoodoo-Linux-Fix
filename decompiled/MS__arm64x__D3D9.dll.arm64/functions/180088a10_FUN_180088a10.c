/*
 * FUN_180088a10 at 180088a10
 * undefined FUN_180088a10(void)
 * Address ranges: 180088a10-1800894ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180088a10(longlong param_1,ulonglong param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  longlong lVar23;
  uint uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  
  uVar25 = 0;
  uVar19 = (uint)param_2;
  uVar5 = uVar19 + *(int *)(param_1 + 0x3c) * param_3;
  uVar20 = (ulonglong)uVar5;
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    lVar23 = uVar20 * 0x28;
    iVar7 = (*__imp_USER32_dll_IsRectEmpty)(lVar23 + 0x18 + *(longlong *)(param_1 + 0xd0));
    if (iVar7 == 0) {
      lVar9 = *(longlong *)(param_1 + 0x198);
      if ((lVar9 != 0) && (lVar11 = *(longlong *)(param_1 + 0xb8), lVar11 != 0)) {
        lVar15 = *(longlong *)(param_1 + 0xd0);
        uVar25 = 1;
        lVar1 = lVar23 + lVar15 + 0x18;
        fVar29 = (float)*(int *)(lVar23 + lVar15 + 0x18);
        fVar28 = (float)*(int *)(lVar23 + lVar15 + 0x1c);
        fVar27 = (float)*(int *)(lVar23 + lVar15 + 0x20);
        fVar26 = (float)*(int *)(lVar23 + lVar15 + 0x24);
        if (*(int *)(param_1 + 0x44) - 3U < 3) {
          FUN_1800850e0(param_1,lVar9,lVar11,uVar5,0,lVar1);
          lVar9 = *(longlong *)(param_1 + 0x80);
          if (lVar9 == 0) {
            lVar9 = *(longlong *)(param_1 + 0x78);
          }
          lVar11 = *(longlong *)(param_1 + 0x1a0);
          if (lVar11 == 0) {
            lVar11 = *(longlong *)(param_1 + 0x198);
          }
          FUN_180083de8(*(float *)(param_1 + 0x240) * fVar29,*(float *)(param_1 + 0x244) * fVar28,
                        *(float *)(param_1 + 0x240) * fVar27,*(float *)(param_1 + 0x244) * fVar26,
                        fVar29,fVar28,fVar27,fVar26,*(undefined8 *)(param_1 + 0x110),
                        *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),
                        param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,0,0,0,lVar11,
                        *(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x1e8),lVar9,
                        *(undefined8 *)(lVar23 + *(longlong *)(param_1 + 0x90) + 8),0,0x17,1);
          uVar21 = (ulonglong)(uVar5 >> 6);
          uVar12 = (ulonglong)(uVar5 >> 3) & 7;
          lVar9 = param_1 + uVar21 * 8 + 0x250;
          *(byte *)(lVar9 + uVar12) = *(byte *)(lVar9 + uVar12) & ((byte)(1 << (uVar20 & 7)) ^ 0xff)
          ;
          uVar12 = (ulonglong)(uVar5 >> 3) & 7;
          lVar9 = param_1 + uVar21 * 8 + 0x280;
          *(byte *)(lVar9 + uVar12) = *(byte *)(lVar9 + uVar12) | (byte)(1 << (uVar20 & 7));
          uVar12 = (ulonglong)(uVar5 >> 3) & 7;
          lVar9 = param_1 + uVar21 * 8 + 0xf0;
          *(byte *)(lVar9 + uVar12) = *(byte *)(lVar9 + uVar12) | (byte)(1 << (uVar20 & 7));
          (*__imp_USER32_dll_SetRect)
                    (*(longlong *)(param_1 + 0x90) + lVar23 + 0x18,0,0,
                     *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar19 & 0x1f),
                     *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar19 & 0x1f));
        }
        else {
          FUN_1800850e0(param_1,lVar9,lVar11,param_2 & 0xffffffff,param_3,lVar1);
          cVar4 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 8) + 0x84);
          uVar24 = uVar19 + *(int *)(param_1 + 0x3c) * param_3;
          uVar21 = (ulonglong)uVar24;
          uVar12 = (ulonglong)(uVar24 >> 6);
          bVar6 = (*(byte *)(param_1 + (uVar12 + 0x4c) * 8 + ((ulonglong)(uVar24 >> 3) & 7)) >>
                   (uVar21 & 7) & 1) != 0;
          if (*(int *)(param_1 + 0x2c) == 0) {
            FUN_180083a60(*(longlong *)(param_1 + 0x110),1,*(undefined8 *)(param_1 + 0x10));
            bVar6 = (*(byte *)(param_1 + (uVar12 + 0x4e) * 8 + ((ulonglong)(uVar24 >> 3) & 7)) >>
                     (uVar21 & 7) & 1) == 0 && bVar6;
          }
          uVar10 = (ulonglong)*(uint *)(param_1 + 0x2c);
          if (*(char *)(param_1 + 0x248) == '\0') {
            uVar16 = *(uint *)(&DAT_18022a570 + uVar10 * 4);
          }
          else {
            uVar16 = 1;
          }
          uVar2 = 0xffe00010;
          if ((&DAT_18022a318)[uVar10] != '\0') {
            uVar2 = 0xffe00000;
          }
          uVar13 = 0x18;
          if (cVar4 == '\0') {
            uVar13 = 0;
          }
          if (bVar6 == 0) {
            uVar17 = 0;
          }
          else {
            uVar17 = *(undefined8 *)(param_1 + 0x1e8);
          }
          lVar9 = *(longlong *)(param_1 + 0x1a0);
          if (lVar9 == 0) {
            lVar9 = *(longlong *)(param_1 + 0x198);
          }
          FUN_180083de8(*(float *)(param_1 + 0x240) * fVar29,*(float *)(param_1 + 0x244) * fVar28,
                        *(float *)(param_1 + 0x240) * fVar27,*(float *)(param_1 + 0x244) * fVar26,
                        fVar29,fVar28,fVar27,fVar26,*(undefined8 *)(param_1 + 0x110),uVar10,uVar10,
                        param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,
                        *(undefined8 *)(param_1 + 0x78),
                        *(undefined8 *)(*(longlong *)(param_1 + 0x90) + uVar21 * 0x28),0,lVar9,
                        *(undefined8 *)(param_1 + 0x1a8),uVar17,0,0,cVar4,
                        *(uint *)(&DAT_18022a350 + uVar10 * 4) & 0xf |
                        (uVar13 | (uVar2 | bVar6) << 6 | uVar16 & 7) << 4,1);
          uVar10 = (ulonglong)(uVar24 >> 3) & 7;
          lVar9 = param_1 + uVar12 * 8 + 0x270;
          *(byte *)(lVar9 + uVar10) = *(byte *)(lVar9 + uVar10) & ((byte)(1 << (uVar21 & 7)) ^ 0xff)
          ;
          lVar9 = param_1 + uVar12 * 8 + 0x250;
          uVar10 = (ulonglong)(uVar24 >> 3) & 7;
          *(byte *)(lVar9 + uVar10) = *(byte *)(lVar9 + uVar10) & ((byte)(1 << (uVar21 & 7)) ^ 0xff)
          ;
          uVar10 = (ulonglong)(uVar24 >> 3) & 7;
          lVar9 = param_1 + uVar12 * 8 + 0xf0;
          *(byte *)(lVar9 + uVar10) = *(byte *)(lVar9 + uVar10) | (byte)(1 << (uVar21 & 7));
          lVar9 = param_1 + uVar12 * 8 + 0x260;
          uVar12 = (ulonglong)(uVar24 >> 3) & 7;
          *(byte *)(lVar9 + uVar12) = *(byte *)(lVar9 + uVar12) & ((byte)(1 << (uVar21 & 7)) ^ 0xff)
          ;
          (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x1b0) + uVar21 * 0x28 + 0x18);
        }
      }
      (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0xd0) + lVar23 + 0x18);
      uVar12 = extraout_x1;
      goto LAB_18008914c;
    }
  }
  uVar12 = (ulonglong)*(uint *)(param_1 + 0x2c);
  if (*(uint *)(param_1 + 0x2c) == 0) {
    lVar23 = param_1 + ((ulonglong)(uVar5 >> 6) + 0x4e) * 8;
    uVar12 = 0;
    if ((*(byte *)(lVar23 + ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar20 & 7) & 1) == 0) {
      iVar7 = (*__imp_USER32_dll_IsRectEmpty)(*(longlong *)(param_1 + 0x1b0) + uVar20 * 0x28 + 0x18)
      ;
      uVar12 = extraout_x1_00;
      if (iVar7 != 0) goto LAB_18008914c;
      uVar12 = (ulonglong)*(uint *)(param_1 + 0x2c);
    }
    if ((*(byte *)(lVar23 + ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar20 & 7) & 1) == 0) {
      lVar23 = *(longlong *)(param_1 + 0x1b0);
      iVar7 = *(int *)(lVar23 + uVar20 * 0x28 + 0x1c);
      uVar16 = *(uint *)(lVar23 + uVar20 * 0x28 + 0x20);
      uVar24 = *(uint *)(lVar23 + uVar20 * 0x28 + 0x24);
      iVar22 = *(int *)(lVar23 + uVar20 * 0x28 + 0x18);
    }
    else {
      iVar22 = 0;
      iVar7 = 0;
      uVar24 = *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar19 & 0x1f);
      uVar16 = *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar19 & 0x1f);
      if (uVar24 == 0) {
        uVar24 = 1;
      }
      if (uVar16 == 0) {
        uVar16 = 1;
      }
    }
    cVar4 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 8) + 0x84);
    uVar2 = uVar19 + *(int *)(param_1 + 0x3c) * param_3;
    uVar10 = (ulonglong)uVar2;
    uVar21 = (ulonglong)(uVar2 >> 6);
    bVar6 = (*(byte *)(param_1 + (uVar21 + 0x4c) * 8 + ((ulonglong)(uVar2 >> 3) & 7)) >>
             (uVar10 & 7) & 1) != 0;
    if ((int)uVar12 == 0) {
      FUN_180083a60(*(longlong *)(param_1 + 0x110),1,*(undefined8 *)(param_1 + 0x10));
      uVar12 = (ulonglong)*(uint *)(param_1 + 0x2c);
      bVar6 = (*(byte *)(param_1 + (uVar21 + 0x4e) * 8 + ((ulonglong)(uVar2 >> 3) & 7)) >>
               (uVar10 & 7) & 1) == 0 && bVar6;
    }
    if (*(char *)(param_1 + 0x248) == '\0') {
      uVar13 = *(uint *)(&DAT_18022a570 + uVar12 * 4);
    }
    else {
      uVar13 = 1;
    }
    uVar3 = 0xffe00010;
    if ((&DAT_18022a318)[uVar12] != '\0') {
      uVar3 = 0xffe00000;
    }
    uVar14 = 0x18;
    if (cVar4 == '\0') {
      uVar14 = 0;
    }
    if (bVar6 == 0) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(undefined8 *)(param_1 + 0x1e8);
    }
    lVar23 = *(longlong *)(param_1 + 0x1a0);
    if (lVar23 == 0) {
      lVar23 = *(longlong *)(param_1 + 0x198);
    }
    FUN_180083de8((float)iVar22 * *(float *)(param_1 + 0x240),
                  (float)iVar7 * *(float *)(param_1 + 0x244),
                  (float)(int)uVar16 * *(float *)(param_1 + 0x240),
                  (float)(int)uVar24 * *(float *)(param_1 + 0x244),*(undefined8 *)(param_1 + 0x110),
                  uVar12,uVar12,param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,
                  *(undefined8 *)(param_1 + 0x78),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x90) + uVar10 * 0x28),0,lVar23,
                  *(undefined8 *)(param_1 + 0x1a8),uVar25,0,0,cVar4,
                  *(uint *)(&DAT_18022a350 + uVar12 * 4) & 0xf |
                  (uVar14 | (uVar3 | bVar6) << 6 | uVar13 & 7) << 4,1);
    uVar12 = (ulonglong)(uVar2 >> 3) & 7;
    lVar23 = param_1 + uVar21 * 8 + 0x270;
    *(byte *)(lVar23 + uVar12) = *(byte *)(lVar23 + uVar12) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
    lVar23 = param_1 + uVar21 * 8 + 0x250;
    uVar12 = (ulonglong)(uVar2 >> 3) & 7;
    *(byte *)(lVar23 + uVar12) = *(byte *)(lVar23 + uVar12) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
    uVar12 = (ulonglong)(uVar2 >> 3) & 7;
    lVar23 = param_1 + uVar21 * 8 + 0xf0;
    *(byte *)(lVar23 + uVar12) = *(byte *)(lVar23 + uVar12) | (byte)(1 << (uVar10 & 7));
    lVar23 = param_1 + uVar21 * 8 + 0x260;
    uVar12 = (ulonglong)(uVar2 >> 3) & 7;
    *(byte *)(lVar23 + uVar12) = *(byte *)(lVar23 + uVar12) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
    (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x1b0) + uVar10 * 0x28 + 0x18);
    uVar25 = 1;
    uVar12 = extraout_x1_01;
  }
LAB_18008914c:
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    lVar23 = *(longlong *)(param_1 + 0x80);
    if (lVar23 != 0) {
      if (param_4 == 2) {
        if ((*(longlong *)(param_1 + 0x1e8) != 0) &&
           ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x50) * 8 +
                      ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar20 & 7) & 1) == 0)) {
          iVar7 = *(int *)(param_1 + 0x178);
          if (iVar7 == 1) {
            uVar18 = 0xf;
          }
          else if (iVar7 == 2) {
            uVar18 = 0x10;
          }
          else if (iVar7 == 4) {
            uVar18 = 0x11;
          }
          else if (iVar7 == 8) {
            uVar18 = 0x12;
          }
          else if (iVar7 == 0x10) {
            uVar18 = 0x13;
          }
          else {
            uVar18 = 0xffffffff;
          }
          FUN_180083de8(0,0,(float)*(uint *)(param_1 + 0x24),(float)*(uint *)(param_1 + 0x28),0,0,
                        (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),
                        *(undefined8 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x2c),param_2 & 0xffffffff,param_3,
                        param_2 & 0xffffffff,param_3,0,0,0,lVar23,*(undefined8 *)(param_1 + 0x88),0,
                        *(undefined8 *)(param_1 + 0x1d8),
                        *(undefined8 *)
                         (*(longlong *)(param_1 + 0x1f0) +
                          (ulonglong)(uVar19 + *(int *)(param_1 + 0x3c) * param_3) * 0x28 + 8),0,
                        uVar18,1);
        }
      }
      else if (((param_4 == 1) && (*(longlong *)(param_1 + 0x140) != 0)) &&
              ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x4a) * 8 +
                         ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar20 & 7) & 1) == 0)) {
        iVar7 = *(int *)(param_1 + 0x178);
        if (iVar7 == 1) {
          uVar18 = 0xf;
        }
        else if (iVar7 == 2) {
          uVar18 = 0x10;
        }
        else if (iVar7 == 4) {
          uVar18 = 0x11;
        }
        else if (iVar7 == 8) {
          uVar18 = 0x12;
        }
        else if (iVar7 == 0x10) {
          uVar18 = 0x13;
        }
        else {
          uVar18 = 0xffffffff;
        }
        FUN_180083de8(0,0,(float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),0,0,
                      (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),
                      *(undefined8 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x2c),
                      *(undefined4 *)(param_1 + 0x2c),param_2 & 0xffffffff,param_3,
                      param_2 & 0xffffffff,param_3,0,0,0,lVar23,*(undefined8 *)(param_1 + 0x88),0,
                      *(undefined8 *)(param_1 + 0x130),
                      *(undefined8 *)
                       (*(longlong *)(param_1 + 0x148) +
                        (ulonglong)(uVar19 + *(int *)(param_1 + 0x3c) * param_3) * 0x28 + 8),0,
                      uVar18,1);
        param_1 = param_1 + (((param_2 & 0xffffffff) >> 6) + 0x4a) * 8;
        uVar20 = (param_2 & 0xffffffff) >> 3 & 7;
        *(byte *)(param_1 + uVar20) = *(byte *)(param_1 + uVar20) | (byte)(1 << (param_2 & 7));
      }
    }
  }
  else if (((param_4 == 1) && (*(longlong *)(param_1 + 0x80) != 0)) &&
          (lVar23 = param_1 + ((ulonglong)(uVar5 >> 6) + 0x4a) * 8,
          (*(byte *)(lVar23 + ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar20 & 7) & 1) == 0)) {
    FUN_1800e1318(*(undefined8 *)(param_1 + 0x50),uVar12,param_1);
    if (*(char *)(param_1 + 0x248) == '\0') {
      func_0x0001801ba810(auStack_90,*(undefined4 *)(param_1 + 0x2c));
    }
    else {
      lVar9 = 0x84;
      if (*(int *)(param_1 + 0x2c) == 0x15) {
        lVar9 = 0x94;
      }
      local_8c = *(undefined4 *)(lVar9 + *(longlong *)(param_1 + 8));
    }
    plVar8 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
    (**(code **)(*plVar8 + 0x1c8))
              (plVar8,*(undefined8 *)(param_1 + 0x78),uVar5,*(undefined8 *)(param_1 + 0x80),uVar5,
               local_8c);
    uVar12 = (ulonglong)(uVar5 >> 3) & 7;
    *(byte *)(lVar23 + uVar12) = *(byte *)(lVar23 + uVar12) | (byte)(1 << (uVar20 & 7));
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + 0x50) + 0x620);
  }
  return uVar25;
}

