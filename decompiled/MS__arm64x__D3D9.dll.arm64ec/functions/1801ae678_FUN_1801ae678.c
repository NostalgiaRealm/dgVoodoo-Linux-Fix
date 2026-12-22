/*
 * FUN_1801ae678 at 1801ae678
 * undefined FUN_1801ae678(void)
 * Address ranges: 1801ae678-1801aef67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1801ae678(longlong param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong extraout_x10;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  ulonglong in_stack_fffffffffffffe60;
  ulonglong in_stack_fffffffffffffe68;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar23;
  ulonglong in_stack_fffffffffffffe78;
  ulonglong in_stack_fffffffffffffe80;
  undefined8 in_stack_fffffffffffffe88;
  undefined4 uVar24;
  undefined *in_stack_fffffffffffffe90;
  ulonglong in_stack_fffffffffffffe98;
  undefined8 in_stack_fffffffffffffea8;
  uint in_stack_fffffffffffffec0;
  ulonglong local_e8 [2];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
  if ((*(char *)(param_1 + 0x24d) == '\0') || (*(char *)(param_1 + 0x24e) == '\0')) {
    FUN_1801a8228(param_1,param_2,param_3);
  }
  else {
    uVar5 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    uVar17 = (ulonglong)uVar5;
    if (((*(longlong *)(param_1 + 0x1b8) != 0) &&
        ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x4c) * 8 + ((ulonglong)(uVar5 >> 3) & 7))
          >> (uVar17 & 7) & 1) == 0)) &&
       (iVar6 = thunk_FUN_18021d404(*(longlong *)(param_1 + 0x1c8) + uVar17 * 0x20 + 0x10),
       iVar6 == 0)) {
      lVar13 = *(longlong *)(param_1 + 0x1c8);
      fVar22 = (float)*(int *)(lVar13 + uVar17 * 0x20 + 0x10);
      fVar21 = (float)*(int *)(lVar13 + uVar17 * 0x20 + 0x14);
      fVar20 = (float)*(int *)(lVar13 + uVar17 * 0x20 + 0x18);
      fVar19 = (float)*(int *)(lVar13 + uVar17 * 0x20 + 0x1c);
      cVar3 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 8) + 0x84);
      uVar18 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
      uVar10 = (ulonglong)uVar18;
      uVar11 = (ulonglong)(uVar18 >> 6);
      if (*(int *)(param_1 + 0x2c) == 0) {
        FUN_1801a37b0(*(longlong *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
      }
      if (*(char *)(param_1 + 0x24c) == '\0') {
        uVar15 = *(uint *)(&DAT_180226d00 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
      }
      else {
        uVar15 = 1;
      }
      uVar1 = 0xf8001018;
      in_stack_fffffffffffffe60 = *(ulonglong *)(param_1 + 0x7c);
      cVar4 = (&DAT_180226aa8)[*(uint *)(param_1 + 0x2c)];
      if (cVar3 == '\0') {
        uVar1 = 0xf8000000;
      }
      uVar2 = *(uint *)(&DAT_180226ae0 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
      if (in_stack_fffffffffffffe60 == 0) {
        in_stack_fffffffffffffe60 = *(ulonglong *)(param_1 + 0x74);
      }
      uVar23 = *(undefined4 *)(param_1 + 0xa8);
      local_e8[1] = 0;
      local_e8[0] = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_d8
                                  ,*(undefined4 *)(param_1 + 0x1d0),0);
      uVar8 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_d0,
                            *(undefined4 *)(param_1 + 0x90),uVar18);
      in_stack_fffffffffffffe90 = &DAT_180225ff8;
      in_stack_fffffffffffffec0 = 0;
      uVar7 = 1;
      in_stack_fffffffffffffe68 = 0;
      in_stack_fffffffffffffe78 = *(ulonglong *)(param_1 + 0x208);
      in_stack_fffffffffffffe80 = 0;
      uVar12 = *(undefined8 *)(param_1 + 0x1b8);
      in_stack_fffffffffffffe98 = local_e8[0];
      FUN_1801a3bc0(*(float *)(param_1 + 0x244) * fVar22,*(float *)(param_1 + 0x248) * fVar21,
                    *(float *)(param_1 + 0x244) * fVar20,*(float *)(param_1 + 0x248) * fVar19,fVar22
                    ,fVar21,fVar20,SUB41(fVar19,0),*(undefined8 *)(param_1 + 0x130),
                    *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,uVar18,
                    param_2,param_3,uVar18,in_stack_fffffffffffffe60,0,uVar12,
                    in_stack_fffffffffffffe78,0,uVar8,&DAT_180225ff8,local_e8[0],local_e8 + 1,
                    &DAT_180225ff8,uVar23,0,0,cVar3,
                    uVar2 & 0xf | (uVar1 | (uint)(cVar4 == '\0') << 10 | uVar15 & 7) << 4,1);
      uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar23 = (undefined4)((ulonglong)uVar12 >> 0x20);
      lVar13 = param_1 + uVar11 * 8 + 0x270;
      uVar16 = (ulonglong)(uVar18 >> 3) & 7;
      *(byte *)(lVar13 + uVar16) = *(byte *)(lVar13 + uVar16) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
      uVar16 = (ulonglong)(uVar18 >> 3) & 7;
      lVar13 = param_1 + uVar11 * 8 + 0x250;
      *(byte *)(lVar13 + uVar16) = *(byte *)(lVar13 + uVar16) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
      uVar16 = (ulonglong)(uVar18 >> 3) & 7;
      lVar13 = param_1 + uVar11 * 8 + 0x110;
      *(byte *)(lVar13 + uVar16) = *(byte *)(lVar13 + uVar16) | (byte)(1 << (uVar10 & 7));
      uVar16 = (ulonglong)(uVar18 >> 3) & 7;
      lVar13 = param_1 + uVar11 * 8 + 0x260;
      *(byte *)(lVar13 + uVar16) = *(byte *)(lVar13 + uVar16) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
      thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x1c8) + uVar10 * 0x20 + 0x10);
    }
    uVar10 = uVar17 << 5 | 0x10;
    iVar6 = thunk_FUN_18021d404(uVar10 + *(longlong *)(param_1 + 0x84));
    if (iVar6 == 0) {
      if (*(longlong *)(param_1 + 0x1b8) != 0) {
        thunk_FUN_18021d350(uVar10 + *(longlong *)(param_1 + 0x218),
                            uVar10 + *(longlong *)(param_1 + 0x218),
                            uVar10 + *(longlong *)(param_1 + 0x84));
        if (*(int *)(param_1 + 0x44) - 3U < 3) {
          FUN_1801ad078(param_1,param_2,param_3,2);
          lVar13 = *(longlong *)(param_1 + 0x130);
          uVar18 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
          local_b0 = (ulonglong)uVar18;
          *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548) + 0xb88) = lVar13;
          lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
          *(int *)(lVar14 + 0x684) = *(int *)(lVar14 + 0x684) + 1;
          local_c0 = *(undefined8 *)(param_1 + 0x208);
          uStack_a0 = 0;
          local_a8 = 0;
          local_90 = *(undefined8 *)(param_1 + 0x1b8);
          local_98 = 0;
          local_b8 = 0;
          local_88 = 0;
          uStack_70 = 0;
          uStack_78 = 0;
          local_68 = 0;
          local_80 = local_b0;
          FUN_180200648(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),local_90,local_b0,
                        0,0x400);
          FUN_180200648(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),
                        *(undefined8 *)(param_1 + 0x208),uVar18,0,0x800);
          FUN_180202040(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),&local_90,0,0,0,
                        &local_c0,0);
          lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
          iVar6 = *(int *)(lVar13 + 0x684) + -1;
          *(int *)(lVar13 + 0x684) = iVar6;
          if ((iVar6 == 0) && (*(int *)(lVar13 + 0x680) <= *(int *)(lVar13 + 0x678))) {
            FUN_1801ffee8(lVar13 + 8,0);
          }
          if ((((&DAT_180226da8)[*(uint *)(param_1 + 0x2c)] != '\0') &&
              (uVar11 = FUN_1801ac5e8(param_1),
              *(char *)(extraout_x10 + (uVar11 & 0xffffffff)) != '\0')) &&
             (*(char *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x20
                       + 0x6e9) != '\0')) {
            param_2 = param_2 + (*(int *)(param_1 + 0x34) + param_3) * *(int *)(param_1 + 0x3c);
            local_b0 = (ulonglong)param_2;
            lVar13 = *(longlong *)(param_1 + 0x130);
            *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548) + 0xb88) = lVar13;
            lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
            *(int *)(lVar14 + 0x684) = *(int *)(lVar14 + 0x684) + 1;
            local_90 = *(undefined8 *)(param_1 + 0x208);
            uStack_70 = 0;
            uStack_78 = 0;
            local_c0 = *(undefined8 *)(param_1 + 0x1b8);
            local_68 = 0;
            local_88 = 0;
            local_b8 = 0;
            uStack_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            local_80 = local_b0;
            FUN_180200648(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),local_c0,
                          local_b0,0,0x400);
            FUN_180200648(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),
                          *(undefined8 *)(param_1 + 0x208),param_2,0,0x800);
            FUN_180202040(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),&local_c0,0,0,0,
                          &local_90,0);
            lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
            iVar6 = *(int *)(lVar13 + 0x684) + -1;
            *(int *)(lVar13 + 0x684) = iVar6;
            if ((iVar6 == 0) && (*(int *)(lVar13 + 0x680) <= *(int *)(lVar13 + 0x678))) {
              FUN_1801ffee8(lVar13 + 8,0);
            }
          }
        }
        else {
          if (*(longlong *)(param_1 + 0x7c) != 0) {
            lVar13 = 0x84;
            if (*(int *)(param_1 + 0x2c) == 0x15) {
              lVar13 = 0x94;
            }
            FUN_1801a3d70(*(longlong *)(param_1 + 0x130),param_1 + 0x60,param_1 + 0x60,
                          *(longlong *)(param_1 + 0x7c),*(undefined8 *)(param_1 + 0x74),0,0,uVar17,
                          in_stack_fffffffffffffe60 & 0xffffffff00000000,
                          in_stack_fffffffffffffe68 & 0xffffffff00000000,CONCAT44(uVar23,uVar5),
                          in_stack_fffffffffffffe78 & 0xffffffff00000000,
                          in_stack_fffffffffffffe80 & 0xffffffff00000000,
                          CONCAT44(uVar24,*(undefined4 *)(*(longlong *)(param_1 + 0x130) + lVar13)),
                          (ulonglong)in_stack_fffffffffffffe90 & 0xffffffff00000000,
                          in_stack_fffffffffffffe98 & 0xffffffff00000000,
                          uVar10 + *(longlong *)(param_1 + 0x84),
                          CONCAT44(uVar7,*(undefined4 *)(param_1 + 0x1a0)),1,1,
                          in_stack_fffffffffffffec0 & 0xffffff00);
          }
          lVar13 = param_1 + ((ulonglong)(uVar5 >> 6) + 0x4a) * 8;
          uVar11 = (ulonglong)(uVar5 >> 3) & 7;
          *(byte *)(lVar13 + uVar11) = *(byte *)(lVar13 + uVar11) | (byte)(1 << (uVar17 & 7));
          iVar6 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
          if (*(int *)(param_1 + 0x2c) == 0) {
            FUN_1801a37b0(*(undefined8 *)(param_1 + 0x130),2,*(undefined8 *)(param_1 + 0x10));
          }
          uVar15 = *(uint *)(param_1 + 0x2c);
          uVar18 = 0x16;
          if (uVar15 != 0) {
            if (*(char *)(param_1 + 0x24c) == '\0') {
              uVar18 = *(uint *)(&DAT_180226ae0 + (ulonglong)uVar15 * 4);
            }
            else {
              uVar18 = 6;
            }
            uVar18 = uVar18 & 0xf |
                     (*(uint *)(&DAT_180226d00 + (ulonglong)uVar15 * 4) & 7 | 0x8000020) << 4;
          }
          uVar7 = FUN_1801af200(param_1,0,0);
          fVar19 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
          uVar23 = *(undefined4 *)(param_1 + 0x23c);
          uVar24 = *(undefined4 *)(param_1 + 0x1ec);
          uVar8 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_d0,
                                uVar7,0);
          uVar12 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_d8,
                                 *(undefined4 *)(param_1 + 0x224),iVar6);
          uVar9 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),local_e8,
                                *(undefined4 *)(param_1 + 0x1d4),iVar6);
          FUN_1801a3bc0(0,0,(float)*(uint *)(param_1 + 0x24) / fVar19,
                        (float)*(uint *)(param_1 + 0x28) / fVar19,0,0,
                        (float)*(uint *)(param_1 + 0x198) / fVar19,
                        SUB41((float)*(uint *)(param_1 + 0x19c) / fVar19,0),
                        *(undefined8 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x2c),param_2,iVar6,param_2,param_3,iVar6,
                        *(undefined8 *)(param_1 + 0x1b8),*(undefined8 *)(param_1 + 0x208),
                        *(undefined8 *)(param_1 + 0x74),0,0,uVar9,uVar12,uVar8,&DAT_180225ff8,
                        &DAT_180225ff8,uVar24,uVar23,0,0,uVar18,1);
        }
        if (*(longlong *)(param_1 + 0xc4) != 0) {
          FUN_1801a7fe0(param_1,param_1 + 0xb0,param_1 + 0x1a4);
          *(undefined8 *)(param_1 + 0x138) = 0;
        }
      }
      thunk_FUN_18021d2d8(uVar10 + *(longlong *)(param_1 + 0x84));
    }
    else if ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x4c) * 8 +
                       ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar17 & 7) & 1) == 0) {
      if (*(longlong *)(param_1 + 0x1b8) != 0) {
        uVar18 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
        uVar15 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
        if (uVar18 == 0) {
          uVar18 = 1;
        }
        if (uVar15 == 0) {
          uVar15 = 1;
        }
        thunk_FUN_18021d300(auStack_d0,0,0,CONCAT44(uVar18,uVar15),(longlong)(int)uVar18);
        FUN_1801a7fe0(param_1,param_1 + 500,param_1 + 0x1a4);
      }
      if (*(longlong *)(param_1 + 0xc4) != 0) {
        FUN_1801a7fe0(param_1,param_1 + 0xb0,param_1 + 0x1a4);
        *(undefined8 *)(param_1 + 0x138) = 0;
      }
    }
    param_1 = param_1 + ((ulonglong)(uVar5 >> 6) + 0x4c) * 8;
    uVar10 = (ulonglong)(uVar5 >> 3) & 7;
    *(byte *)(param_1 + uVar10) = *(byte *)(param_1 + uVar10) | (byte)(1 << (uVar17 & 7));
  }
  return;
}

