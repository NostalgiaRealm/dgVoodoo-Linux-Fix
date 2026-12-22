/*
 * FUN_1800998b8 at 1800998b8
 * undefined FUN_1800998b8(void)
 * Address ranges: 1800998b8-18009a1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1800998b8(longlong param_1,uint param_2,int param_3)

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
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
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
  ulonglong local_f8 [2];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [16];
  undefined8 local_d0;
  undefined4 local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
  if ((*(char *)(param_1 + 0x24d) == '\0') || (*(char *)(param_1 + 0x24e) == '\0')) {
    FUN_180093b30(param_1,param_2,param_3);
  }
  else {
    uVar5 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    uVar18 = (ulonglong)uVar5;
    if (((*(longlong *)(param_1 + 0x1b8) != 0) &&
        ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x4c) * 8 + ((ulonglong)(uVar5 >> 3) & 7))
          >> (uVar18 & 7) & 1) == 0)) &&
       (iVar6 = (*__imp_USER32_dll_IsRectEmpty)
                          (*(longlong *)(param_1 + 0x1c8) + uVar18 * 0x20 + 0x10), iVar6 == 0)) {
      lVar13 = *(longlong *)(param_1 + 0x1c8);
      fVar22 = (float)*(int *)(lVar13 + uVar18 * 0x20 + 0x10);
      fVar21 = (float)*(int *)(lVar13 + uVar18 * 0x20 + 0x14);
      fVar20 = (float)*(int *)(lVar13 + uVar18 * 0x20 + 0x18);
      fVar19 = (float)*(int *)(lVar13 + uVar18 * 0x20 + 0x1c);
      cVar3 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 8) + 0x84);
      uVar17 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
      uVar10 = (ulonglong)uVar17;
      uVar11 = (ulonglong)(uVar17 >> 6);
      if (*(int *)(param_1 + 0x2c) == 0) {
        FUN_18008f5d8(*(longlong *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
      }
      if (*(char *)(param_1 + 0x24c) == '\0') {
        uVar16 = *(uint *)(&DAT_18022a570 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
      }
      else {
        uVar16 = 1;
      }
      uVar1 = 0xf8001018;
      in_stack_fffffffffffffe60 = *(ulonglong *)(param_1 + 0x7c);
      cVar4 = (&DAT_18022a318)[*(uint *)(param_1 + 0x2c)];
      if (cVar3 == '\0') {
        uVar1 = 0xf8000000;
      }
      uVar2 = *(uint *)(&DAT_18022a350 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4);
      if (in_stack_fffffffffffffe60 == 0) {
        in_stack_fffffffffffffe60 = *(ulonglong *)(param_1 + 0x74);
      }
      uVar23 = *(undefined4 *)(param_1 + 0xa8);
      local_f8[1] = 0;
      local_f8[0] = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_e8
                                  ,*(undefined4 *)(param_1 + 0x1d0),0);
      uVar8 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_e0,
                            *(undefined4 *)(param_1 + 0x90),uVar17);
      in_stack_fffffffffffffe90 = &DAT_18022a160;
      in_stack_fffffffffffffec0 = 0;
      uVar7 = 1;
      in_stack_fffffffffffffe68 = 0;
      in_stack_fffffffffffffe78 = *(ulonglong *)(param_1 + 0x208);
      in_stack_fffffffffffffe80 = 0;
      uVar12 = *(undefined8 *)(param_1 + 0x1b8);
      in_stack_fffffffffffffe98 = local_f8[0];
      FUN_18008f9c0(*(float *)(param_1 + 0x244) * fVar22,*(float *)(param_1 + 0x248) * fVar21,
                    *(float *)(param_1 + 0x244) * fVar20,*(float *)(param_1 + 0x248) * fVar19,fVar22
                    ,fVar21,fVar20,fVar19,*(undefined8 *)(param_1 + 0x130),
                    *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,uVar17,
                    param_2,param_3,uVar17,in_stack_fffffffffffffe60,0,uVar12,
                    in_stack_fffffffffffffe78,0,uVar8,&DAT_18022a160,local_f8[0],local_f8 + 1,
                    &DAT_18022a160,uVar23,0,0,cVar3,
                    uVar2 & 0xf | (uVar1 | (uint)(cVar4 == '\0') << 10 | uVar16 & 7) << 4,1);
      uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar23 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar15 = (ulonglong)(uVar17 >> 3) & 7;
      lVar13 = param_1 + uVar11 * 8 + 0x270;
      *(byte *)(lVar13 + uVar15) = *(byte *)(lVar13 + uVar15) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
      uVar15 = (ulonglong)(uVar17 >> 3) & 7;
      lVar13 = param_1 + uVar11 * 8 + 0x250;
      *(byte *)(lVar13 + uVar15) = *(byte *)(lVar13 + uVar15) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
      uVar15 = (ulonglong)(uVar17 >> 3) & 7;
      lVar13 = param_1 + uVar11 * 8 + 0x110;
      *(byte *)(lVar13 + uVar15) = *(byte *)(lVar13 + uVar15) | (byte)(1 << (uVar10 & 7));
      lVar13 = param_1 + uVar11 * 8 + 0x260;
      uVar11 = (ulonglong)(uVar17 >> 3) & 7;
      *(byte *)(lVar13 + uVar11) = *(byte *)(lVar13 + uVar11) & ((byte)(1 << (uVar10 & 7)) ^ 0xff);
      (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x1c8) + uVar10 * 0x20 + 0x10);
    }
    uVar10 = uVar18 << 5 | 0x10;
    iVar6 = (*__imp_USER32_dll_IsRectEmpty)(uVar10 + *(longlong *)(param_1 + 0x84));
    if (iVar6 == 0) {
      if (*(longlong *)(param_1 + 0x1b8) != 0) {
        (*__imp_USER32_dll_UnionRect)
                  (uVar10 + *(longlong *)(param_1 + 0x218),uVar10 + *(longlong *)(param_1 + 0x218),
                   uVar10 + *(longlong *)(param_1 + 0x84));
        if (*(int *)(param_1 + 0x44) - 3U < 3) {
          FUN_180098300(param_1,param_2,param_3,2);
          lVar13 = *(longlong *)(param_1 + 0x130);
          uVar11 = (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3);
          *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548) + 0xb88) = lVar13;
          lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
          *(int *)(lVar14 + 0x684) = *(int *)(lVar14 + 0x684) + 1;
          local_d0 = *(undefined8 *)(param_1 + 0x208);
          uStack_b0 = 0;
          local_b8 = 0;
          local_a0 = *(undefined8 *)(param_1 + 0x1b8);
          local_a8 = 0;
          local_c8 = 0;
          local_98 = 0;
          uStack_80 = 0;
          uStack_88 = 0;
          local_78 = 0;
          local_c0 = uVar11;
          local_90 = uVar11;
          FUN_1800e4968(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),local_a0,uVar11,0,
                        0x400);
          FUN_1800e4968(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),
                        *(undefined8 *)(param_1 + 0x208),uVar11,0,0x800);
          FUN_1800e5ec0(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),&local_a0,0,0,0,
                        &local_d0,0);
          lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
          iVar6 = *(int *)(lVar13 + 0x684) + -1;
          *(int *)(lVar13 + 0x684) = iVar6;
          if ((iVar6 == 0) && (*(int *)(lVar13 + 0x680) <= *(int *)(lVar13 + 0x678))) {
            FUN_1800e4308(lVar13 + 8,0);
          }
          if ((((&DAT_18022a618)[*(uint *)(param_1 + 0x2c)] != '\0') &&
              (uVar11 = FUN_1800978a0(param_1), (&DAT_18022a618)[uVar11 & 0xffffffff] != '\0')) &&
             (*(char *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x20
                       + 0x6e9) != '\0')) {
            uVar11 = (ulonglong)
                     (param_2 + (*(int *)(param_1 + 0x34) + param_3) * *(int *)(param_1 + 0x3c));
            lVar13 = *(longlong *)(param_1 + 0x130);
            *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548) + 0xb88) = lVar13;
            lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
            *(int *)(lVar14 + 0x684) = *(int *)(lVar14 + 0x684) + 1;
            local_a0 = *(undefined8 *)(param_1 + 0x208);
            uStack_80 = 0;
            uStack_88 = 0;
            local_d0 = *(undefined8 *)(param_1 + 0x1b8);
            local_78 = 0;
            local_98 = 0;
            local_c8 = 0;
            uStack_b0 = 0;
            local_b8 = 0;
            local_a8 = 0;
            local_c0 = uVar11;
            local_90 = uVar11;
            FUN_1800e4968(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),local_d0,uVar11,
                          0,0x400);
            FUN_1800e4968(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),
                          *(undefined8 *)(param_1 + 0x208),uVar11,0,0x800);
            FUN_1800e5ec0(*(undefined8 *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548),&local_d0,0,0,0,
                          &local_a0,0);
            lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x1cf68) + 0x1548);
            iVar6 = *(int *)(lVar13 + 0x684) + -1;
            *(int *)(lVar13 + 0x684) = iVar6;
            if ((iVar6 == 0) && (*(int *)(lVar13 + 0x680) <= *(int *)(lVar13 + 0x678))) {
              FUN_1800e4308(lVar13 + 8,0);
            }
          }
        }
        else {
          if (*(longlong *)(param_1 + 0x7c) != 0) {
            lVar13 = 0x84;
            if (*(int *)(param_1 + 0x2c) == 0x15) {
              lVar13 = 0x94;
            }
            FUN_18008fb60(*(longlong *)(param_1 + 0x130),param_1 + 0x60,param_1 + 0x60,
                          *(longlong *)(param_1 + 0x7c),*(undefined8 *)(param_1 + 0x74),0,0,uVar18,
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
          *(byte *)(lVar13 + uVar11) = *(byte *)(lVar13 + uVar11) | (byte)(1 << (uVar18 & 7));
          iVar6 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
          if (*(int *)(param_1 + 0x2c) == 0) {
            FUN_18008f5d8(*(undefined8 *)(param_1 + 0x130),2,*(undefined8 *)(param_1 + 0x10));
          }
          uVar16 = *(uint *)(param_1 + 0x2c);
          uVar17 = 0x16;
          if (uVar16 != 0) {
            if (*(char *)(param_1 + 0x24c) == '\0') {
              uVar17 = *(uint *)(&DAT_18022a350 + (ulonglong)uVar16 * 4);
            }
            else {
              uVar17 = 6;
            }
            uVar17 = uVar17 & 0xf |
                     (*(uint *)(&DAT_18022a570 + (ulonglong)uVar16 * 4) & 7 | 0x8000020) << 4;
          }
          uVar7 = FUN_18009a438(param_1,0,0);
          fVar19 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
          uVar23 = *(undefined4 *)(param_1 + 0x23c);
          uVar24 = *(undefined4 *)(param_1 + 0x1ec);
          uVar8 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_e0,
                                uVar7,0);
          uVar12 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_e8,
                                 *(undefined4 *)(param_1 + 0x224),iVar6);
          uVar9 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),local_f8,
                                *(undefined4 *)(param_1 + 0x1d4),iVar6);
          FUN_18008f9c0(0,0,(float)*(uint *)(param_1 + 0x24) / fVar19,
                        (float)*(uint *)(param_1 + 0x28) / fVar19,0,0,
                        (float)*(uint *)(param_1 + 0x198) / fVar19,
                        (float)*(uint *)(param_1 + 0x19c) / fVar19,*(undefined8 *)(param_1 + 0x130),
                        *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,
                        iVar6,param_2,param_3,iVar6,*(undefined8 *)(param_1 + 0x1b8),
                        *(undefined8 *)(param_1 + 0x208),*(undefined8 *)(param_1 + 0x74),0,0,uVar9,
                        uVar12,uVar8,&DAT_18022a160,&DAT_18022a160,uVar24,uVar23,0,0,uVar17,1);
        }
        if (*(longlong *)(param_1 + 0xc4) != 0) {
          FUN_1800938f8(param_1,param_1 + 0xb0,param_1 + 0x1a4);
          *(undefined8 *)(param_1 + 0x138) = 0;
        }
      }
      (*__imp_USER32_dll_SetRectEmpty)(uVar10 + *(longlong *)(param_1 + 0x84));
    }
    else if ((*(byte *)(param_1 + ((ulonglong)(uVar5 >> 6) + 0x4c) * 8 +
                       ((ulonglong)(uVar5 >> 3) & 7)) >> (uVar18 & 7) & 1) == 0) {
      if (*(longlong *)(param_1 + 0x1b8) != 0) {
        uVar17 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
        uVar16 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
        if (uVar17 == 0) {
          uVar17 = 1;
        }
        if (uVar16 == 0) {
          uVar16 = 1;
        }
        (*__imp_USER32_dll_SetRect)(auStack_e0,0,0,CONCAT44(uVar17,uVar16),(longlong)(int)uVar17);
        FUN_1800938f8(param_1,param_1 + 500,param_1 + 0x1a4);
      }
      if (*(longlong *)(param_1 + 0xc4) != 0) {
        FUN_1800938f8(param_1,param_1 + 0xb0,param_1 + 0x1a4);
        *(undefined8 *)(param_1 + 0x138) = 0;
      }
    }
    param_1 = param_1 + ((ulonglong)(uVar5 >> 6) + 0x4c) * 8;
    uVar10 = (ulonglong)(uVar5 >> 3) & 7;
    *(byte *)(param_1 + uVar10) = *(byte *)(param_1 + uVar10) | (byte)(1 << (uVar18 & 7));
  }
  return;
}

