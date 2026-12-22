/*
 * FUN_1800899d8 at 1800899d8
 * undefined FUN_1800899d8(void)
 * Address ranges: 1800899d8-18008a097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800899d8(longlong param_1,uint param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined8 extraout_x1;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_80 [16];
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_180085340(param_1,param_2,param_3);
  }
  else {
    uVar3 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    uVar14 = (ulonglong)uVar3;
    if ((*(longlong *)(param_1 + 0x1a8) != 0) &&
       (iVar4 = (*__imp_USER32_dll_IsRectEmpty)
                          (*(longlong *)(param_1 + 0x1b0) + uVar14 * 0x28 + 0x18), iVar4 == 0)) {
      lVar9 = *(longlong *)(param_1 + 0x1b0);
      fVar20 = (float)*(int *)(lVar9 + uVar14 * 0x28 + 0x18);
      fVar19 = (float)*(int *)(lVar9 + uVar14 * 0x28 + 0x1c);
      fVar18 = (float)*(int *)(lVar9 + uVar14 * 0x28 + 0x20);
      fVar17 = (float)*(int *)(lVar9 + uVar14 * 0x28 + 0x24);
      cVar2 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 8) + 0x84);
      uVar13 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
      uVar16 = (ulonglong)uVar13;
      uVar15 = (ulonglong)(uVar13 >> 6);
      if (*(int *)(param_1 + 0x2c) == 0) {
        FUN_180083a60(*(longlong *)(param_1 + 0x110),1,*(undefined8 *)(param_1 + 0x10));
      }
      uVar6 = (ulonglong)*(uint *)(param_1 + 0x2c);
      if (*(char *)(param_1 + 0x248) == '\0') {
        uVar10 = *(uint *)(&DAT_18022a570 + uVar6 * 4);
      }
      else {
        uVar10 = 1;
      }
      uVar1 = 0xf8000400;
      if ((&DAT_18022a318)[uVar6] != '\0') {
        uVar1 = 0xf8000000;
      }
      uVar7 = 0x18;
      if (cVar2 == '\0') {
        uVar7 = 0;
      }
      lVar9 = *(longlong *)(param_1 + 0x1a0);
      if (lVar9 == 0) {
        lVar9 = *(longlong *)(param_1 + 0x198);
      }
      FUN_180083de8(*(float *)(param_1 + 0x240) * fVar20,*(float *)(param_1 + 0x244) * fVar19,
                    *(float *)(param_1 + 0x240) * fVar18,*(float *)(param_1 + 0x244) * fVar17,fVar20
                    ,fVar19,fVar18,fVar17,*(undefined8 *)(param_1 + 0x110),uVar6,uVar6,param_2,
                    param_3,param_2,param_3,*(undefined8 *)(param_1 + 0x78),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x90) + uVar16 * 0x28),0,lVar9,
                    *(undefined8 *)(param_1 + 0x1a8),0,0,0,cVar2,
                    *(uint *)(&DAT_18022a350 + uVar6 * 4) & 0xf | (uVar1 | uVar7 | uVar10 & 7) << 4,
                    1);
      uVar6 = (ulonglong)(uVar13 >> 3) & 7;
      lVar9 = param_1 + uVar15 * 8 + 0x270;
      *(byte *)(lVar9 + uVar6) = *(byte *)(lVar9 + uVar6) & ((byte)(1 << (uVar16 & 7)) ^ 0xff);
      uVar6 = (ulonglong)(uVar13 >> 3) & 7;
      lVar9 = param_1 + uVar15 * 8 + 0x250;
      *(byte *)(lVar9 + uVar6) = *(byte *)(lVar9 + uVar6) & ((byte)(1 << (uVar16 & 7)) ^ 0xff);
      uVar6 = (ulonglong)(uVar13 >> 3) & 7;
      lVar9 = param_1 + uVar15 * 8 + 0xf0;
      *(byte *)(lVar9 + uVar6) = *(byte *)(lVar9 + uVar6) | (byte)(1 << (uVar16 & 7));
      uVar6 = (ulonglong)(uVar13 >> 3) & 7;
      lVar9 = param_1 + uVar15 * 8 + 0x260;
      *(byte *)(lVar9 + uVar6) = *(byte *)(lVar9 + uVar6) & ((byte)(1 << (uVar16 & 7)) ^ 0xff);
      (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x1b0) + uVar16 * 0x28 + 0x18);
    }
    iVar4 = (*__imp_USER32_dll_IsRectEmpty)(*(longlong *)(param_1 + 0x90) + uVar14 * 0x28 + 0x18);
    if (iVar4 == 0) {
      if ((*(longlong *)(param_1 + 0x1a8) != 0) && (*(longlong *)(param_1 + 0xb8) != 0)) {
        FUN_1800e1318(*(undefined8 *)(param_1 + 0x50),extraout_x1,param_1);
        lVar9 = *(longlong *)(param_1 + 0x1f0) + uVar14 * 0x28;
        (*__imp_USER32_dll_UnionRect)
                  (lVar9 + 0x18,lVar9 + 0x18,*(longlong *)(param_1 + 0x90) + uVar14 * 0x28 + 0x18);
        if (*(int *)(param_1 + 0x44) - 3U < 3) {
          iVar4 = *(int *)(param_1 + 0x178);
          if (iVar4 == 1) {
            uVar11 = 0xf;
          }
          else if (iVar4 == 2) {
            uVar11 = 0x10;
          }
          else if (iVar4 == 4) {
            uVar11 = 0x11;
          }
          else if (iVar4 == 8) {
            uVar11 = 0x12;
          }
          else if (iVar4 == 0x10) {
            uVar11 = 0x13;
          }
          else {
            uVar11 = 0xffffffff;
          }
          lVar9 = *(longlong *)(param_1 + 0x80);
          if (lVar9 == 0) {
            lVar9 = *(longlong *)(param_1 + 0x78);
          }
          FUN_180083de8(0,0,(float)*(uint *)(param_1 + 0x24),(float)*(uint *)(param_1 + 0x28),0,0,
                        (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),
                        *(undefined8 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x2c),param_2,param_3,param_2,param_3,0,0,0,lVar9,
                        *(undefined8 *)(param_1 + 0x88),0,*(undefined8 *)(param_1 + 0x1d8),
                        *(undefined8 *)
                         (*(longlong *)(param_1 + 0x1f0) +
                          (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3) * 0x28 + 8),0,
                        uVar11,1);
          plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
          (**(code **)(*plVar5 + 0x178))
                    (plVar5,*(undefined8 *)(param_1 + 0x198),*(undefined8 *)(param_1 + 0x1d8));
        }
        else {
          if (*(longlong *)(param_1 + 0x80) != 0) {
            plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x58) + 8);
            lVar9 = 0x84;
            if (*(int *)(param_1 + 0x2c) == 0x15) {
              lVar9 = 0x94;
            }
            (**(code **)(*plVar5 + 0x1c8))
                      (plVar5,*(undefined8 *)(param_1 + 0x78),uVar14,*(longlong *)(param_1 + 0x80),
                       uVar14,*(undefined4 *)(*(longlong *)(param_1 + 8) + lVar9));
          }
          lVar9 = param_1 + ((ulonglong)(uVar3 >> 6) + 0x4a) * 8;
          uVar15 = (ulonglong)(uVar3 >> 3) & 7;
          *(byte *)(lVar9 + uVar15) = *(byte *)(lVar9 + uVar15) | (byte)(1 << (uVar14 & 7));
          uVar15 = (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3);
          if (*(int *)(param_1 + 0x2c) == 0) {
            FUN_180083a60(*(undefined8 *)(param_1 + 0x110),2,*(undefined8 *)(param_1 + 0x10));
          }
          uVar10 = *(uint *)(param_1 + 0x2c);
          uVar13 = 0x16;
          if (uVar10 != 0) {
            if (*(char *)(param_1 + 0x248) == '\0') {
              uVar13 = *(uint *)(&DAT_18022a350 + (ulonglong)uVar10 * 4);
            }
            else {
              uVar13 = 6;
            }
            uVar13 = uVar13 & 0xf |
                     (*(uint *)(&DAT_18022a570 + (ulonglong)uVar10 * 4) & 7 | 0x8000020) << 4;
          }
          lVar9 = *(longlong *)(param_1 + 0x140);
          if (lVar9 == 0) {
            lVar9 = FUN_1800880f8(param_1,0);
          }
          fVar17 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
          if (*(longlong *)(param_1 + 0x1d8) == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(undefined8 *)(*(longlong *)(param_1 + 0x1f0) + uVar15 * 0x28);
          }
          lVar8 = *(longlong *)(param_1 + 0x80);
          if (lVar8 == 0) {
            lVar8 = *(longlong *)(param_1 + 0x78);
          }
          FUN_180083de8(0,0,(float)*(uint *)(param_1 + 0x24) / fVar17,
                        (float)*(uint *)(param_1 + 0x28) / fVar17,0,0,
                        (float)*(uint *)(param_1 + 0x170) / fVar17,
                        (float)*(uint *)(param_1 + 0x174) / fVar17,*(undefined8 *)(param_1 + 0x110),
                        *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,
                        param_3,param_2,param_3,*(undefined8 *)(param_1 + 0x198),
                        *(undefined8 *)(*(longlong *)(param_1 + 0x1b0) + uVar15 * 0x28),uVar12,lVar8
                        ,lVar9,0,0,0,0,uVar13,1);
        }
        FUN_1800850e0(param_1,*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0x198),
                      param_2,param_3,*(longlong *)(param_1 + 0x1f0) + uVar14 * 0x28 + 0x18);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + 0x50) + 0x620);
      }
      (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x90) + uVar14 * 0x28 + 0x18);
      uVar15 = (ulonglong)(uVar3 >> 6);
    }
    else {
      uVar15 = (ulonglong)(uVar3 >> 6);
      if ((*(byte *)(param_1 + (uVar15 + 0x4c) * 8 + ((ulonglong)(uVar3 >> 3) & 7)) >> (uVar14 & 7)
          & 1) == 0) {
        uVar13 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
        uVar10 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
        if (uVar13 == 0) {
          uVar13 = 1;
        }
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        (*__imp_USER32_dll_SetRect)(auStack_80,0,0,uVar10,uVar13);
        if (*(longlong *)(param_1 + 0x198) != 0) {
          FUN_1800850e0(param_1,*(undefined8 *)(param_1 + 0x1d8),*(longlong *)(param_1 + 0x198),
                        param_2,param_3,auStack_80);
        }
        if (*(longlong *)(param_1 + 0xb8) != 0) {
          FUN_1800850e0(param_1,*(longlong *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0x198),
                        param_2,param_3,*(longlong *)(param_1 + 0x1f0) + uVar14 * 0x28 + 0x18);
        }
      }
    }
    uVar16 = (ulonglong)(uVar3 >> 3) & 7;
    lVar9 = param_1 + uVar15 * 8 + 0x260;
    *(byte *)(lVar9 + uVar16) = *(byte *)(lVar9 + uVar16) | (byte)(1 << (uVar14 & 7));
  }
  return;
}

