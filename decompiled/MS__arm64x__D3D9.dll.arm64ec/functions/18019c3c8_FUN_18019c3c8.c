/*
 * FUN_18019c3c8 at 18019c3c8
 * undefined FUN_18019c3c8(void)
 * Address ranges: 18019c3c8-18019ce7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18019c3c8(longlong param_1,ulonglong param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  code *extraout_x11;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar22;
  longlong lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint local_b0;
  int local_ac;
  undefined1 auStack_78 [24];
  
  uVar21 = 0;
  uVar22 = (uint)param_2;
  uVar5 = uVar22 + *(int *)(param_1 + 0x3c) * param_3;
  uVar11 = (ulonglong)uVar5;
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    lVar23 = uVar11 * 0x28;
    iVar7 = thunk_FUN_18021d404(lVar23 + 0x18 + *(longlong *)(param_1 + 0xd0));
    if (iVar7 == 0) {
      lVar8 = *(longlong *)(param_1 + 0x198);
      if ((lVar8 != 0) && (lVar10 = *(longlong *)(param_1 + 0xb8), lVar10 != 0)) {
        lVar18 = *(longlong *)(param_1 + 0xd0);
        uVar21 = 1;
        lVar1 = lVar23 + lVar18 + 0x18;
        fVar27 = (float)*(int *)(lVar23 + lVar18 + 0x18);
        fVar26 = (float)*(int *)(lVar23 + lVar18 + 0x1c);
        fVar25 = (float)*(int *)(lVar23 + lVar18 + 0x20);
        fVar24 = (float)*(int *)(lVar23 + lVar18 + 0x24);
        if (*(int *)(param_1 + 0x44) - 3U < 3) {
          FUN_180198558(param_1,lVar8,lVar10,uVar5,0,lVar1);
          lVar8 = *(longlong *)(param_1 + 0x80);
          if (lVar8 == 0) {
            lVar8 = *(longlong *)(param_1 + 0x78);
          }
          lVar10 = *(longlong *)(param_1 + 0x1a0);
          if (lVar10 == 0) {
            lVar10 = *(longlong *)(param_1 + 0x198);
          }
          FUN_180196e28(*(float *)(param_1 + 0x240) * fVar27,*(float *)(param_1 + 0x244) * fVar26,
                        *(float *)(param_1 + 0x240) * fVar25,*(float *)(param_1 + 0x244) * fVar24,
                        fVar27,fVar26,fVar25,fVar24,*(undefined8 *)(param_1 + 0x110),
                        *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),
                        param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,0,0,0,lVar10,
                        *(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x1e8),lVar8,
                        *(undefined8 *)(lVar23 + *(longlong *)(param_1 + 0x90) + 8),0,0x17,1);
          uVar13 = (ulonglong)(uVar5 >> 6);
          uVar15 = (ulonglong)(uVar5 >> 3) & 7;
          lVar8 = param_1 + uVar13 * 8 + 0x250;
          *(byte *)(lVar8 + uVar15) = *(byte *)(lVar8 + uVar15) & ((byte)(1 << (uVar11 & 7)) ^ 0xff)
          ;
          uVar15 = (ulonglong)(uVar5 >> 3) & 7;
          lVar8 = param_1 + uVar13 * 8 + 0x280;
          *(byte *)(lVar8 + uVar15) = *(byte *)(lVar8 + uVar15) | (byte)(1 << (uVar11 & 7));
          lVar8 = param_1 + uVar13 * 8 + 0xf0;
          uVar13 = (ulonglong)(uVar5 >> 3) & 7;
          *(byte *)(lVar8 + uVar13) = *(byte *)(lVar8 + uVar13) | (byte)(1 << (uVar11 & 7));
          thunk_FUN_18021d300(*(longlong *)(param_1 + 0x90) + lVar23 + 0x18,0,0,
                              *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar22 & 0x1f),
                              *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar22 & 0x1f));
        }
        else {
          FUN_180198558(param_1,lVar8,lVar10,param_2 & 0xffffffff,param_3,lVar1);
          cVar4 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 8) + 0x84);
          uVar17 = uVar22 + *(int *)(param_1 + 0x3c) * param_3;
          uVar15 = (ulonglong)uVar17;
          uVar13 = (ulonglong)(uVar17 >> 6);
          bVar6 = (*(byte *)(param_1 + (uVar13 + 0x4c) * 8 + ((ulonglong)(uVar17 >> 3) & 7)) >>
                   (uVar15 & 7) & 1) != 0;
          if (*(int *)(param_1 + 0x2c) == 0) {
            FUN_180196a68(*(longlong *)(param_1 + 0x110),1,*(undefined8 *)(param_1 + 0x10));
            bVar6 = (*(byte *)(param_1 + (uVar13 + 0x4e) * 8 + ((ulonglong)(uVar17 >> 3) & 7)) >>
                     (uVar15 & 7) & 1) == 0 && bVar6;
          }
          local_b0 = (uint)bVar6;
          uVar9 = (ulonglong)*(uint *)(param_1 + 0x2c);
          if (*(char *)(param_1 + 0x248) == '\0') {
            uVar14 = *(uint *)(&DAT_180226d00 + uVar9 * 4);
          }
          else {
            uVar14 = 1;
          }
          uVar2 = 0xffe00010;
          if ((&DAT_180226aa8)[uVar9] != '\0') {
            uVar2 = 0xffe00000;
          }
          uVar16 = 0x18;
          if (cVar4 == '\0') {
            uVar16 = 0;
          }
          if (local_b0 == 0) {
            uVar20 = 0;
          }
          else {
            uVar20 = *(undefined8 *)(param_1 + 0x1e8);
          }
          lVar8 = *(longlong *)(param_1 + 0x1a0);
          if (lVar8 == 0) {
            lVar8 = *(longlong *)(param_1 + 0x198);
          }
          FUN_180196e28(*(float *)(param_1 + 0x240) * fVar27,*(float *)(param_1 + 0x244) * fVar26,
                        *(float *)(param_1 + 0x240) * fVar25,*(float *)(param_1 + 0x244) * fVar24,
                        fVar27,fVar26,fVar25,fVar24,*(undefined8 *)(param_1 + 0x110),uVar9,uVar9,
                        param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,
                        *(undefined8 *)(param_1 + 0x78),
                        *(undefined8 *)(*(longlong *)(param_1 + 0x90) + uVar15 * 0x28),0,lVar8,
                        *(undefined8 *)(param_1 + 0x1a8),uVar20,0,0,cVar4,
                        *(uint *)(&DAT_180226ae0 + uVar9 * 4) & 0xf |
                        (uVar16 | (uVar2 | local_b0) << 6 | uVar14 & 7) << 4,1);
          lVar8 = param_1 + uVar13 * 8 + 0x270;
          uVar9 = (ulonglong)(uVar17 >> 3) & 7;
          lVar10 = param_1 + uVar13 * 8 + 0x250;
          *(byte *)(lVar8 + uVar9) = *(byte *)(lVar8 + uVar9) & ((byte)(1 << (uVar15 & 7)) ^ 0xff);
          uVar9 = (ulonglong)(uVar17 >> 3) & 7;
          *(byte *)(lVar10 + uVar9) = *(byte *)(lVar10 + uVar9) & ((byte)(1 << (uVar15 & 7)) ^ 0xff)
          ;
          lVar8 = param_1 + uVar13 * 8 + 0xf0;
          uVar9 = (ulonglong)(uVar17 >> 3) & 7;
          *(byte *)(lVar8 + uVar9) = *(byte *)(lVar8 + uVar9) | (byte)(1 << (uVar15 & 7));
          lVar8 = param_1 + uVar13 * 8 + 0x260;
          uVar13 = (ulonglong)(uVar17 >> 3) & 7;
          *(byte *)(lVar8 + uVar13) = *(byte *)(lVar8 + uVar13) & ((byte)(1 << (uVar15 & 7)) ^ 0xff)
          ;
          thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x1b0) + uVar15 * 0x28 + 0x18);
        }
      }
      thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0xd0) + lVar23 + 0x18);
      uVar13 = extraout_x1;
      goto LAB_18019cb14;
    }
  }
  uVar13 = (ulonglong)*(uint *)(param_1 + 0x2c);
  if (*(uint *)(param_1 + 0x2c) == 0) {
    lVar23 = param_1 + ((ulonglong)(uVar5 >> 6) + 0x4e) * 8;
    uVar13 = 0;
    if ((*(byte *)(lVar23 + ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar11 & 7) & 1) == 0) {
      iVar7 = thunk_FUN_18021d404(*(longlong *)(param_1 + 0x1b0) + uVar11 * 0x28 + 0x18);
      uVar13 = extraout_x1_00;
      if (iVar7 != 0) goto LAB_18019cb14;
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x2c);
    }
    if ((*(byte *)(lVar23 + ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar11 & 7) & 1) == 0) {
      lVar23 = *(longlong *)(param_1 + 0x1b0);
      local_ac = *(int *)(lVar23 + uVar11 * 0x28 + 0x1c);
      uVar14 = *(uint *)(lVar23 + uVar11 * 0x28 + 0x20);
      uVar17 = *(uint *)(lVar23 + uVar11 * 0x28 + 0x24);
      local_b0 = *(int *)(lVar23 + uVar11 * 0x28 + 0x18);
    }
    else {
      local_b0 = 0;
      local_ac = 0;
      uVar17 = *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar22 & 0x1f);
      uVar14 = *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar22 & 0x1f);
      if (uVar17 == 0) {
        uVar17 = 1;
      }
      if (uVar14 == 0) {
        uVar14 = 1;
      }
    }
    cVar4 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 8) + 0x84);
    uVar2 = uVar22 + *(int *)(param_1 + 0x3c) * param_3;
    uVar9 = (ulonglong)uVar2;
    uVar15 = (ulonglong)(uVar2 >> 6);
    bVar6 = (*(byte *)(param_1 + (uVar15 + 0x4c) * 8 + ((ulonglong)(uVar2 >> 3) & 7)) >> (uVar9 & 7)
            & 1) != 0;
    if ((int)uVar13 == 0) {
      FUN_180196a68(*(longlong *)(param_1 + 0x110),1,*(undefined8 *)(param_1 + 0x10));
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x2c);
      bVar6 = (*(byte *)(param_1 + (uVar15 + 0x4e) * 8 + ((ulonglong)(uVar2 >> 3) & 7)) >>
               (uVar9 & 7) & 1) == 0 && bVar6;
    }
    if (*(char *)(param_1 + 0x248) == '\0') {
      uVar16 = *(uint *)(&DAT_180226d00 + uVar13 * 4);
    }
    else {
      uVar16 = 1;
    }
    uVar3 = 0xffe00010;
    if ((&DAT_180226aa8)[uVar13] != '\0') {
      uVar3 = 0xffe00000;
    }
    uVar12 = 0x18;
    if (cVar4 == '\0') {
      uVar12 = 0;
    }
    if (bVar6 == 0) {
      uVar21 = 0;
    }
    else {
      uVar21 = *(undefined8 *)(param_1 + 0x1e8);
    }
    lVar23 = *(longlong *)(param_1 + 0x1a0);
    if (lVar23 == 0) {
      lVar23 = *(longlong *)(param_1 + 0x198);
    }
    FUN_180196e28((float)(int)local_b0 * *(float *)(param_1 + 0x240),
                  (float)local_ac * *(float *)(param_1 + 0x244),
                  (float)(int)uVar14 * *(float *)(param_1 + 0x240),
                  (float)(int)uVar17 * *(float *)(param_1 + 0x244),*(undefined8 *)(param_1 + 0x110),
                  uVar13,uVar13,param_2 & 0xffffffff,param_3,param_2 & 0xffffffff,param_3,
                  *(undefined8 *)(param_1 + 0x78),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x90) + uVar9 * 0x28),0,lVar23,
                  *(undefined8 *)(param_1 + 0x1a8),uVar21,0,0,cVar4,
                  *(uint *)(&DAT_180226ae0 + uVar13 * 4) & 0xf |
                  (uVar12 | (uVar3 | bVar6) << 6 | uVar16 & 7) << 4,1);
    uVar13 = (ulonglong)(uVar2 >> 3) & 7;
    lVar23 = param_1 + uVar15 * 8 + 0x270;
    *(byte *)(lVar23 + uVar13) = *(byte *)(lVar23 + uVar13) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
    lVar23 = param_1 + uVar15 * 8 + 0x250;
    uVar13 = (ulonglong)(uVar2 >> 3) & 7;
    *(byte *)(lVar23 + uVar13) = *(byte *)(lVar23 + uVar13) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
    uVar13 = (ulonglong)(uVar2 >> 3) & 7;
    lVar23 = param_1 + uVar15 * 8 + 0xf0;
    *(byte *)(lVar23 + uVar13) = *(byte *)(lVar23 + uVar13) | (byte)(1 << (uVar9 & 7));
    lVar23 = param_1 + uVar15 * 8 + 0x260;
    uVar13 = (ulonglong)(uVar2 >> 3) & 7;
    *(byte *)(lVar23 + uVar13) = *(byte *)(lVar23 + uVar13) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
    thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x1b0) + uVar9 * 0x28 + 0x18);
    uVar21 = 1;
    uVar13 = extraout_x1_01;
  }
LAB_18019cb14:
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    lVar23 = *(longlong *)(param_1 + 0x80);
    if (lVar23 != 0) {
      if (param_4 == 2) {
        if ((*(longlong *)(param_1 + 0x1e8) != 0) &&
           ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x50) * 8 +
                      ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar11 & 7) & 1) == 0)) {
          iVar7 = *(int *)(param_1 + 0x178);
          if (iVar7 == 1) {
            uVar19 = 0xf;
          }
          else if (iVar7 == 2) {
            uVar19 = 0x10;
          }
          else if (iVar7 == 4) {
            uVar19 = 0x11;
          }
          else if (iVar7 == 8) {
            uVar19 = 0x12;
          }
          else if (iVar7 == 0x10) {
            uVar19 = 0x13;
          }
          else {
            uVar19 = 0xffffffff;
          }
          FUN_180196e28(0,0,(float)*(uint *)(param_1 + 0x24),(float)*(uint *)(param_1 + 0x28),0,0,
                        (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),
                        *(undefined8 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x2c),param_2 & 0xffffffff,param_3,
                        param_2 & 0xffffffff,param_3,0,0,0,lVar23,*(undefined8 *)(param_1 + 0x88),0,
                        *(undefined8 *)(param_1 + 0x1d8),
                        *(undefined8 *)
                         (*(longlong *)(param_1 + 0x1f0) +
                          (ulonglong)(uVar22 + *(int *)(param_1 + 0x3c) * param_3) * 0x28 + 8),0,
                        uVar19,1);
        }
      }
      else if (((param_4 == 1) && (*(longlong *)(param_1 + 0x140) != 0)) &&
              ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x4a) * 8 +
                         ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar11 & 7) & 1) == 0)) {
        iVar7 = *(int *)(param_1 + 0x178);
        if (iVar7 == 1) {
          uVar19 = 0xf;
        }
        else if (iVar7 == 2) {
          uVar19 = 0x10;
        }
        else if (iVar7 == 4) {
          uVar19 = 0x11;
        }
        else if (iVar7 == 8) {
          uVar19 = 0x12;
        }
        else if (iVar7 == 0x10) {
          uVar19 = 0x13;
        }
        else {
          uVar19 = 0xffffffff;
        }
        FUN_180196e28(0,0,(float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),0,0,
                      (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),
                      *(undefined8 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x2c),
                      *(undefined4 *)(param_1 + 0x2c),param_2 & 0xffffffff,param_3,
                      param_2 & 0xffffffff,param_3,0,0,0,lVar23,*(undefined8 *)(param_1 + 0x88),0,
                      *(undefined8 *)(param_1 + 0x130),
                      *(undefined8 *)
                       (*(longlong *)(param_1 + 0x148) +
                        (ulonglong)(uVar22 + *(int *)(param_1 + 0x3c) * param_3) * 0x28 + 8),0,
                      uVar19,1);
        param_1 = param_1 + (((param_2 & 0xffffffff) >> 6) + 0x4a) * 8;
        uVar11 = (param_2 & 0xffffffff) >> 3 & 7;
        *(byte *)(param_1 + uVar11) = *(byte *)(param_1 + uVar11) | (byte)(1 << (param_2 & 7));
      }
    }
  }
  else if (((param_4 == 1) && (*(longlong *)(param_1 + 0x80) != 0)) &&
          (lVar23 = param_1 + ((ulonglong)(uVar5 >> 6) + 0x4a) * 8,
          (*(byte *)(lVar23 + ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar11 & 7) & 1) == 0)) {
    FUN_1801fb1d8(*(undefined8 *)(param_1 + 0x50),uVar13,param_1);
    if (*(char *)(param_1 + 0x248) == '\0') {
      FUN_1801ba810(auStack_78,*(undefined4 *)(param_1 + 0x2c));
    }
    uVar20 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar20,*(undefined8 *)(param_1 + 0x78),uVar5,*(undefined8 *)(param_1 + 0x80),
                    uVar5);
    uVar13 = (ulonglong)(uVar5 >> 3) & 7;
    *(byte *)(lVar23 + uVar13) = *(byte *)(lVar23 + uVar13) | (byte)(1 << (uVar11 & 7));
    thunk_FUN_18021cdec(*(longlong *)(param_1 + 0x50) + 0x620);
  }
  return uVar21;
}

