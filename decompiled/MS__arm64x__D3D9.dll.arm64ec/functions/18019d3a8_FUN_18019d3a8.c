/*
 * FUN_18019d3a8 at 18019d3a8
 * undefined FUN_18019d3a8(void)
 * Address ranges: 18019d3a8-18019da77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019d3a8(longlong param_1,uint param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 extraout_x1;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined4 uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_78 [6];
  
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    FUN_180198800(param_1,param_2,param_3);
  }
  else {
    local_78[0] = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    uVar13 = (ulonglong)local_78[0];
    if ((*(longlong *)(param_1 + 0x1a8) != 0) &&
       (iVar3 = thunk_FUN_18021d404(*(longlong *)(param_1 + 0x1b0) + uVar13 * 0x28 + 0x18),
       iVar3 == 0)) {
      lVar8 = *(longlong *)(param_1 + 0x1b0);
      fVar17 = (float)*(int *)(lVar8 + uVar13 * 0x28 + 0x18);
      fVar16 = (float)*(int *)(lVar8 + uVar13 * 0x28 + 0x1c);
      fVar15 = (float)*(int *)(lVar8 + uVar13 * 0x28 + 0x20);
      fVar14 = (float)*(int *)(lVar8 + uVar13 * 0x28 + 0x24);
      cVar1 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 8) + 0x84);
      uVar2 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
      uVar11 = (ulonglong)uVar2;
      uVar13 = (ulonglong)(uVar2 >> 6);
      if (*(int *)(param_1 + 0x2c) == 0) {
        FUN_180196a68(*(longlong *)(param_1 + 0x110),1,*(undefined8 *)(param_1 + 0x10));
      }
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x2c);
      if (*(char *)(param_1 + 0x248) == '\0') {
        uVar9 = *(uint *)(&DAT_180226d00 + uVar5 * 4);
      }
      else {
        uVar9 = 1;
      }
      uVar12 = 0xf8000400;
      if ((&DAT_180226aa8)[uVar5] != '\0') {
        uVar12 = 0xf8000000;
      }
      uVar6 = 0x18;
      if (cVar1 == '\0') {
        uVar6 = 0;
      }
      lVar8 = *(longlong *)(param_1 + 0x1a0);
      if (lVar8 == 0) {
        lVar8 = *(longlong *)(param_1 + 0x198);
      }
      FUN_180196e28(*(float *)(param_1 + 0x240) * fVar17,*(float *)(param_1 + 0x244) * fVar16,
                    *(float *)(param_1 + 0x240) * fVar15,*(float *)(param_1 + 0x244) * fVar14,fVar17
                    ,fVar16,fVar15,fVar14,*(undefined8 *)(param_1 + 0x110),uVar5,uVar5,param_2,
                    param_3,param_2,param_3,*(undefined8 *)(param_1 + 0x78),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x90) + uVar11 * 0x28),0,lVar8,
                    *(undefined8 *)(param_1 + 0x1a8),0,0,0,cVar1,
                    *(uint *)(&DAT_180226ae0 + uVar5 * 4) & 0xf | (uVar12 | uVar6 | uVar9 & 7) << 4,
                    1);
      uVar5 = (ulonglong)(uVar2 >> 3) & 7;
      lVar8 = param_1 + uVar13 * 8 + 0x270;
      *(byte *)(lVar8 + uVar5) = *(byte *)(lVar8 + uVar5) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
      uVar5 = (ulonglong)(uVar2 >> 3) & 7;
      lVar8 = param_1 + uVar13 * 8 + 0x250;
      *(byte *)(lVar8 + uVar5) = *(byte *)(lVar8 + uVar5) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
      uVar5 = (ulonglong)(uVar2 >> 3) & 7;
      lVar8 = param_1 + uVar13 * 8 + 0xf0;
      *(byte *)(lVar8 + uVar5) = *(byte *)(lVar8 + uVar5) | (byte)(1 << (uVar11 & 7));
      uVar5 = (ulonglong)(uVar2 >> 3) & 7;
      lVar8 = param_1 + uVar13 * 8 + 0x260;
      *(byte *)(lVar8 + uVar5) = *(byte *)(lVar8 + uVar5) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
      thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x1b0) + uVar11 * 0x28 + 0x18);
    }
    uVar2 = local_78[0];
    uVar13 = (ulonglong)local_78[0];
    iVar3 = thunk_FUN_18021d404(*(longlong *)(param_1 + 0x90) + uVar13 * 0x28 + 0x18);
    if (iVar3 == 0) {
      if ((*(longlong *)(param_1 + 0x1a8) != 0) && (*(longlong *)(param_1 + 0xb8) != 0)) {
        FUN_1801fb1d8(*(undefined8 *)(param_1 + 0x50),extraout_x1,param_1);
        lVar8 = *(longlong *)(param_1 + 0x1f0) + uVar13 * 0x28;
        thunk_FUN_18021d350(lVar8 + 0x18,lVar8 + 0x18,
                            *(longlong *)(param_1 + 0x90) + uVar13 * 0x28 + 0x18);
        if (*(int *)(param_1 + 0x44) - 3U < 3) {
          iVar3 = *(int *)(param_1 + 0x178);
          if (iVar3 == 1) {
            uVar10 = 0xf;
          }
          else if (iVar3 == 2) {
            uVar10 = 0x10;
          }
          else if (iVar3 == 4) {
            uVar10 = 0x11;
          }
          else if (iVar3 == 8) {
            uVar10 = 0x12;
          }
          else if (iVar3 == 0x10) {
            uVar10 = 0x13;
          }
          else {
            uVar10 = 0xffffffff;
          }
          lVar8 = *(longlong *)(param_1 + 0x80);
          if (lVar8 == 0) {
            lVar8 = *(longlong *)(param_1 + 0x78);
          }
          FUN_180196e28(0,0,(float)*(uint *)(param_1 + 0x24),(float)*(uint *)(param_1 + 0x28),0,0,
                        (float)*(uint *)(param_1 + 0x170),(float)*(uint *)(param_1 + 0x174),
                        *(undefined8 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x2c),param_2,param_3,param_2,param_3,0,0,0,lVar8,
                        *(undefined8 *)(param_1 + 0x88),0,*(undefined8 *)(param_1 + 0x1d8),
                        *(undefined8 *)
                         (*(longlong *)(param_1 + 0x1f0) +
                          (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3) * 0x28 + 8),0,
                        uVar10,1);
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11_00)(uVar4,*(undefined8 *)(param_1 + 0x198),*(undefined8 *)(param_1 + 0x1d8)
                            );
        }
        else {
          if (*(longlong *)(param_1 + 0x80) != 0) {
            uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(*(undefined8 *)(param_1 + 8));
            (*extraout_x11)(uVar4,*(undefined8 *)(param_1 + 0x78),uVar13);
          }
          lVar8 = param_1 + ((ulonglong)(uVar2 >> 6) + 0x4a) * 8;
          uVar11 = (ulonglong)(uVar2 >> 3) & 7;
          *(byte *)(lVar8 + uVar11) = *(byte *)(lVar8 + uVar11) | (byte)(1 << (uVar13 & 7));
          uVar9 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
          if (*(int *)(param_1 + 0x2c) == 0) {
            FUN_180196a68(*(undefined8 *)(param_1 + 0x110),2,*(undefined8 *)(param_1 + 0x10));
          }
          uVar6 = *(uint *)(param_1 + 0x2c);
          uVar12 = 0x16;
          if (uVar6 != 0) {
            if (*(char *)(param_1 + 0x248) == '\0') {
              uVar12 = *(uint *)(&DAT_180226ae0 + (ulonglong)uVar6 * 4);
            }
            else {
              uVar12 = 6;
            }
            uVar12 = uVar12 & 0xf |
                     (*(uint *)(&DAT_180226d00 + (ulonglong)uVar6 * 4) & 7 | 0x8000020) << 4;
          }
          lVar8 = *(longlong *)(param_1 + 0x140);
          if (lVar8 == 0) {
            lVar8 = FUN_18019b9f8(param_1,0);
          }
          fVar14 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
          if (*(longlong *)(param_1 + 0x1d8) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0x1f0) + (ulonglong)uVar9 * 0x28);
          }
          lVar7 = *(longlong *)(param_1 + 0x80);
          if (lVar7 == 0) {
            lVar7 = *(longlong *)(param_1 + 0x78);
          }
          FUN_180196e28(0,0,(float)*(uint *)(param_1 + 0x24) / fVar14,
                        (float)*(uint *)(param_1 + 0x28) / fVar14,0,0,
                        (float)*(uint *)(param_1 + 0x170) / fVar14,
                        (float)*(uint *)(param_1 + 0x174) / fVar14,*(undefined8 *)(param_1 + 0x110),
                        *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),param_2,
                        param_3,param_2,param_3,*(undefined8 *)(param_1 + 0x198),
                        *(undefined8 *)(*(longlong *)(param_1 + 0x1b0) + (ulonglong)uVar9 * 0x28),
                        uVar4,lVar7,lVar8,0,0,0,0,uVar12,1);
        }
        FUN_180198558(param_1,*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0x198),
                      param_2,param_3,*(longlong *)(param_1 + 0x1f0) + uVar13 * 0x28 + 0x18);
        thunk_FUN_18021cdec(*(longlong *)(param_1 + 0x50) + 0x620);
      }
      thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x90) + uVar13 * 0x28 + 0x18);
      uVar11 = (ulonglong)(uVar2 >> 6);
    }
    else {
      uVar11 = (ulonglong)(uVar2 >> 6);
      if ((*(byte *)(param_1 + (uVar11 + 0x4c) * 8 + ((ulonglong)(uVar2 >> 3) & 7)) >> (uVar13 & 7)
          & 1) == 0) {
        uVar9 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
        uVar12 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
        if (uVar9 == 0) {
          uVar9 = 1;
        }
        if (uVar12 == 0) {
          uVar12 = 1;
        }
        thunk_FUN_18021d300(local_78,0,0,uVar12,uVar9);
        if (*(longlong *)(param_1 + 0x198) != 0) {
          FUN_180198558(param_1,*(undefined8 *)(param_1 + 0x1d8),*(longlong *)(param_1 + 0x198),
                        param_2,param_3,local_78);
        }
        if (*(longlong *)(param_1 + 0xb8) != 0) {
          FUN_180198558(param_1,*(longlong *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0x198),
                        param_2,param_3,*(longlong *)(param_1 + 0x1f0) + uVar13 * 0x28 + 0x18);
        }
      }
    }
    uVar5 = (ulonglong)(uVar2 >> 3) & 7;
    lVar8 = param_1 + uVar11 * 8 + 0x260;
    *(byte *)(lVar8 + uVar5) = *(byte *)(lVar8 + uVar5) | (byte)(1 << (uVar13 & 7));
  }
  return;
}

