/*
 * FUN_1801ad948 at 1801ad948
 * undefined FUN_1801ad948(void)
 * Address ranges: 1801ad948-1801ae44f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801ad948(longlong param_1,uint param_2,int param_3,int param_4)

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
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong extraout_x10;
  uint uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint local_ec;
  ulonglong *local_e0;
  undefined8 *local_b8;
  undefined8 local_b0;
  uint local_a8;
  ulonglong local_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [32];
  
  uVar9 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
  uVar15 = (ulonglong)uVar9;
  local_a8 = uVar9;
  if (*(longlong *)(param_1 + 0x1c8) != 0) {
    uVar21 = uVar15 * 0x20;
    local_a0 = uVar21 | 0x10;
    iVar12 = thunk_FUN_18021d404(local_a0 + *(longlong *)(param_1 + 0x1c8));
    if (iVar12 == 0) {
      lVar19 = *(longlong *)(param_1 + 0x1c8);
      uVar24 = 1;
      fVar28 = (float)*(int *)(uVar21 + lVar19 + 0x10);
      fVar27 = (float)*(int *)(uVar21 + lVar19 + 0x14);
      fVar26 = (float)*(int *)(uVar21 + lVar19 + 0x18);
      fVar25 = (float)*(int *)(uVar21 + lVar19 + 0x1c);
      if (*(int *)(param_1 + 0x44) - 3U < 3) {
        lVar19 = *(longlong *)(param_1 + 0x7c);
        if (lVar19 == 0) {
          lVar19 = *(longlong *)(param_1 + 0x74);
        }
        uVar2 = *(undefined4 *)(param_1 + 0xa8);
        uVar13 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1980),auStack_88,
                               *(undefined4 *)(param_1 + 0x94),local_a8);
        local_b0 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_90,
                                 *(undefined4 *)(param_1 + 0x220),0);
        uVar14 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_98,
                               *(undefined4 *)(param_1 + 0x1d0),0);
        FUN_1801a3bc0(*(float *)(param_1 + 0x244) * fVar28,*(float *)(param_1 + 0x248) * fVar27,
                      *(float *)(param_1 + 0x244) * fVar26,*(float *)(param_1 + 0x248) * fVar25,
                      fVar28,fVar27,fVar26,fVar25,*(undefined8 *)(param_1 + 0x130),
                      *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,
                      local_a8,param_2,param_3,local_a8,0,0,*(undefined8 *)(param_1 + 0x1b8),
                      *(undefined8 *)(param_1 + 0x208),lVar19,&DAT_180225ff8,&DAT_180225ff8,uVar14,
                      local_b0,uVar13,0,0,uVar2,0,0x17,1);
        if ((((&DAT_180226da8)[*(uint *)(param_1 + 0x2c)] != '\0') &&
            (uVar21 = FUN_1801ac5e8(param_1),
            *(char *)(extraout_x10 + (uVar21 & 0xffffffff)) != '\0')) &&
           (*(char *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x20 +
                     0x6e9) != '\0')) {
          iVar12 = param_2 + (*(int *)(param_1 + 0x34) + param_3) * *(int *)(param_1 + 0x3c);
          lVar19 = *(longlong *)(param_1 + 0x7c);
          if (lVar19 == 0) {
            lVar19 = *(longlong *)(param_1 + 0x74);
          }
          uVar2 = *(undefined4 *)(param_1 + 0xa8);
          uVar13 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1980),auStack_88,
                                 *(undefined4 *)(param_1 + 0x94),local_a8);
          local_b0 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),
                                   auStack_90,*(undefined4 *)(param_1 + 0x220),1);
          uVar14 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_98,
                                 *(undefined4 *)(param_1 + 0x1d0),1);
          FUN_1801a3bc0(*(float *)(param_1 + 0x244) * fVar28,*(float *)(param_1 + 0x248) * fVar27,
                        *(float *)(param_1 + 0x244) * fVar26,*(float *)(param_1 + 0x248) * fVar25,
                        fVar28,fVar27,fVar26,fVar25,*(undefined8 *)(param_1 + 0x130),
                        *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,
                        iVar12,param_2,param_3,iVar12,0,0,*(undefined8 *)(param_1 + 0x1b8),
                        *(undefined8 *)(param_1 + 0x208),lVar19,&DAT_180225ff8,&DAT_180225ff8,uVar14
                        ,local_b0,uVar13,0,0,uVar2,0,0x27,1);
        }
        uVar21 = (ulonglong)(uVar9 >> 3) & 7;
        lVar19 = param_1 + (ulonglong)(uVar9 >> 6) * 8 + 0x250;
        *(byte *)(lVar19 + uVar21) = *(byte *)(lVar19 + uVar21) & ((byte)(1 << (uVar15 & 7)) ^ 0xff)
        ;
        uVar21 = (ulonglong)(uVar9 >> 3) & 7;
        lVar19 = param_1 + (ulonglong)(uVar9 >> 6) * 8 + 0x280;
        *(byte *)(lVar19 + uVar21) = *(byte *)(lVar19 + uVar21) | (byte)(1 << (uVar15 & 7));
      }
      else {
        cVar6 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 8) + 0x84);
        uVar10 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
        uVar21 = (ulonglong)uVar10;
        uVar18 = (ulonglong)(uVar10 >> 6);
        bVar11 = (*(byte *)(param_1 + (uVar18 + 0x4c) * 8 + ((ulonglong)(uVar10 >> 3) & 7)) >>
                  (uVar21 & 7) & 1) != 0;
        if (*(int *)(param_1 + 0x2c) == 0) {
          FUN_1801a37b0(*(longlong *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
          bVar11 = (*(byte *)(param_1 + (uVar18 + 0x4e) * 8 + ((ulonglong)(uVar10 >> 3) & 7)) >>
                    (uVar21 & 7) & 1) == 0 && bVar11;
        }
        local_ec = (uint)bVar11;
        if (*(char *)(param_1 + 0x24c) == '\0') {
          uVar20 = *(uint *)(&DAT_180226d00 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
        }
        else {
          uVar20 = 1;
        }
        uVar3 = 0xffe00040;
        cVar7 = (&DAT_180226aa8)[*(uint *)(param_1 + 0x2c)];
        if (cVar6 == '\0') {
          uVar3 = 0xffe00000;
        }
        uVar16 = 0x18;
        if (cVar6 == '\0') {
          uVar16 = 0;
        }
        uVar5 = *(uint *)(&DAT_180226ae0 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
        lVar19 = *(longlong *)(param_1 + 0x7c);
        if (lVar19 == 0) {
          lVar19 = *(longlong *)(param_1 + 0x74);
        }
        if (local_ec == 0) {
          local_b8 = &local_b0;
          local_b0 = 0;
        }
        else {
          local_b8 = (undefined8 *)
                     FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),
                                   auStack_98,*(undefined4 *)(param_1 + 0x220),0);
        }
        uVar2 = *(undefined4 *)(param_1 + 0xa8);
        uVar13 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_90,
                               *(undefined4 *)(param_1 + 0x1d0),0);
        uVar14 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_88,
                               *(undefined4 *)(param_1 + 0x90),uVar10);
        FUN_1801a3bc0(*(float *)(param_1 + 0x244) * fVar28,*(float *)(param_1 + 0x248) * fVar27,
                      *(float *)(param_1 + 0x244) * fVar26,*(float *)(param_1 + 0x248) * fVar25,
                      fVar28,fVar27,fVar26,fVar25,*(undefined8 *)(param_1 + 0x130),
                      *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,uVar10
                      ,param_2,param_3,uVar10,lVar19,0,*(undefined8 *)(param_1 + 0x1b8),
                      *(undefined8 *)(param_1 + 0x208),0,uVar14,&DAT_180225ff8,uVar13,local_b8,
                      &DAT_180225ff8,uVar2,0,0,cVar6,
                      uVar5 & 0xf |
                      (uVar16 | (uVar3 | (uint)(cVar7 == '\0') << 4 | local_ec) << 6 | uVar20 & 7)
                      << 4,1);
        lVar19 = param_1 + uVar18 * 8 + 0x270;
        uVar23 = (ulonglong)(uVar10 >> 3) & 7;
        lVar1 = param_1 + uVar18 * 8 + 0x250;
        *(byte *)(lVar19 + uVar23) = *(byte *)(lVar19 + uVar23) & ((byte)(1 << (uVar21 & 7)) ^ 0xff)
        ;
        uVar23 = (ulonglong)(uVar10 >> 3) & 7;
        *(byte *)(lVar1 + uVar23) = *(byte *)(lVar1 + uVar23) & ((byte)(1 << (uVar21 & 7)) ^ 0xff);
        lVar19 = param_1 + uVar18 * 8 + 0x110;
        uVar23 = (ulonglong)(uVar10 >> 3) & 7;
        *(byte *)(lVar19 + uVar23) = *(byte *)(lVar19 + uVar23) | (byte)(1 << (uVar21 & 7));
        lVar19 = param_1 + uVar18 * 8 + 0x260;
        uVar18 = (ulonglong)(uVar10 >> 3) & 7;
        *(byte *)(lVar19 + uVar18) = *(byte *)(lVar19 + uVar18) & ((byte)(1 << (uVar21 & 7)) ^ 0xff)
        ;
        thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x1c8) + uVar21 * 0x20 + 0x10);
      }
      thunk_FUN_18021d2d8(local_a0 + *(longlong *)(param_1 + 0x1c8));
      goto LAB_1801ae2c4;
    }
  }
  uVar24 = 0;
  if (((*(int *)(param_1 + 0x2c) == 0) &&
      ((*(byte *)(param_1 + ((ulonglong)(uVar9 >> 6) + 0x4e) * 8 + ((ulonglong)(uVar9 >> 3) & 7)) >>
        (uVar15 & 7) & 1) != 0)) && (*(longlong *)(param_1 + 0x1c8) != 0)) {
    uVar10 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
    uVar20 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
    if (uVar10 == 0) {
      uVar10 = 1;
    }
    if (uVar20 == 0) {
      uVar20 = 1;
    }
    cVar6 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 8) + 0x84);
    uVar5 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    uVar21 = (ulonglong)uVar5;
    uVar18 = (ulonglong)(uVar5 >> 6);
    bVar8 = *(byte *)(param_1 + (uVar18 + 0x4c) * 8 + ((ulonglong)(uVar5 >> 3) & 7));
    FUN_1801a37b0(*(longlong *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
    uVar16 = *(uint *)(param_1 + 0x2c);
    uVar3 = (uint)((*(byte *)(param_1 + (uVar18 + 0x4e) * 8 + ((ulonglong)(uVar5 >> 3) & 7)) >>
                    (uVar21 & 7) & 1) == 0 && (bVar8 >> (uVar21 & 7) & 1) != 0);
    if (*(char *)(param_1 + 0x24c) == '\0') {
      uVar17 = *(uint *)(&DAT_180226d00 + (ulonglong)uVar16 * 4);
    }
    else {
      uVar17 = 1;
    }
    cVar7 = (&DAT_180226aa8)[uVar16];
    uVar4 = 0xffe00040;
    if (cVar6 == '\0') {
      uVar4 = 0xffe00000;
    }
    uVar22 = 0x18;
    if (cVar6 == '\0') {
      uVar22 = 0;
    }
    uVar16 = *(uint *)(&DAT_180226ae0 + (ulonglong)uVar16 * 4);
    lVar19 = *(longlong *)(param_1 + 0x7c);
    if (lVar19 == 0) {
      lVar19 = *(longlong *)(param_1 + 0x74);
    }
    if (uVar3 == 0) {
      local_e0 = &local_a0;
      local_a0 = 0;
    }
    else {
      local_e0 = (ulonglong *)
                 FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_88,
                               *(undefined4 *)(param_1 + 0x220),0);
    }
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    uVar24 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_90,
                           *(undefined4 *)(param_1 + 0x1d0),0);
    uVar13 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_98,
                           *(undefined4 *)(param_1 + 0x90),uVar5);
    FUN_1801a3bc0(*(float *)(param_1 + 0x244) * 0.0,*(float *)(param_1 + 0x248) * 0.0,
                  *(float *)(param_1 + 0x244) * (float)(int)uVar20,
                  *(float *)(param_1 + 0x248) * (float)(int)uVar10,0,0,(float)(int)uVar20,
                  (float)(int)uVar10,*(undefined8 *)(param_1 + 0x130),
                  *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,uVar5,
                  param_2,param_3,uVar5,lVar19,0,*(undefined8 *)(param_1 + 0x1b8),
                  *(undefined8 *)(param_1 + 0x208),0,uVar13,&DAT_180225ff8,uVar24,local_e0,
                  &DAT_180225ff8,uVar2,0,0,cVar6,
                  uVar16 & 0xf |
                  (uVar22 | (uVar4 | (uint)(cVar7 == '\0') << 4 | uVar3) << 6 | uVar17 & 7) << 4,1);
    lVar19 = param_1 + uVar18 * 8 + 0x270;
    uVar23 = (ulonglong)(uVar5 >> 3) & 7;
    lVar1 = param_1 + uVar18 * 8 + 0x250;
    *(byte *)(lVar19 + uVar23) = *(byte *)(lVar19 + uVar23) & ((byte)(1 << (uVar21 & 7)) ^ 0xff);
    uVar23 = (ulonglong)(uVar5 >> 3) & 7;
    *(byte *)(lVar1 + uVar23) = *(byte *)(lVar1 + uVar23) & ((byte)(1 << (uVar21 & 7)) ^ 0xff);
    lVar19 = param_1 + uVar18 * 8 + 0x110;
    uVar23 = (ulonglong)(uVar5 >> 3) & 7;
    *(byte *)(lVar19 + uVar23) = *(byte *)(lVar19 + uVar23) | (byte)(1 << (uVar21 & 7));
    lVar19 = param_1 + uVar18 * 8 + 0x260;
    uVar18 = (ulonglong)(uVar5 >> 3) & 7;
    *(byte *)(lVar19 + uVar18) = *(byte *)(lVar19 + uVar18) & ((byte)(1 << (uVar21 & 7)) ^ 0xff);
    thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x1c8) + uVar21 * 0x20 + 0x10);
    uVar24 = 1;
  }
LAB_1801ae2c4:
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(longlong *)(param_1 + 0x7c) != 0) {
      if (param_4 == 2) {
        if (*(longlong *)(param_1 + 0x208) == 0) {
          return uVar24;
        }
        lVar19 = (ulonglong)(uVar9 >> 6) + 0x50;
      }
      else {
        if (param_4 != 1) {
          return uVar24;
        }
        if (*(longlong *)(param_1 + 0x154) == 0) {
          return uVar24;
        }
        lVar19 = (ulonglong)(uVar9 >> 6) + 0x4a;
      }
      if ((*(byte *)(param_1 + lVar19 * 8 + ((ulonglong)(uVar9 >> 3) & 7)) >> (uVar15 & 7) & 1) == 0
         ) {
        FUN_1801ad078(param_1,param_2,param_3,param_4);
      }
    }
  }
  else if (((param_4 == 1) && (*(longlong *)(param_1 + 0x7c) != 0)) &&
          (lVar19 = param_1 + ((ulonglong)(uVar9 >> 6) + 0x4a) * 8,
          (*(byte *)(lVar19 + ((ulonglong)(uVar9 >> 3) & 7)) >> (uVar15 & 7) & 1) == 0)) {
    if (*(char *)(param_1 + 0x24c) == '\0') {
      FUN_1801ba810(auStack_80,*(undefined4 *)(param_1 + 0x2c));
    }
    FUN_1801a3d70(*(undefined8 *)(param_1 + 0x130),param_1 + 0x60,param_1 + 0x60);
    uVar21 = (ulonglong)(uVar9 >> 3) & 7;
    *(byte *)(lVar19 + uVar21) = *(byte *)(lVar19 + uVar21) | (byte)(1 << (uVar15 & 7));
  }
  return uVar24;
}

