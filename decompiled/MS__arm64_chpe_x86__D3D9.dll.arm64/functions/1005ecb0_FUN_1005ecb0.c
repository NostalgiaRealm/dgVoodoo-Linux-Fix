/*
 * FUN_1005ecb0 at 1005ecb0
 * undefined FUN_1005ecb0(void)
 * Address ranges: 1005ecb0-1005f5a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005ecb0(int param_1,byte param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  code *pcVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  int *piVar25;
  longlong lVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  int *piVar30;
  float fVar31;
  float fVar32;
  uint local_d0;
  int *local_cc;
  int local_c8;
  int *local_c4;
  int local_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  int *local_a4;
  longlong local_a0;
  int local_98;
  int local_94;
  int local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  local_ac = param_1 + 0xf000;
  iVar28 = param_1 + 0xc000;
  piVar30 = (int *)(uint)param_2;
  local_b0 = param_1 + 0x8000;
  local_a8 = 1;
  uVar27 = (1 << (ulonglong)(*(uint *)(param_1 + 0xfd78) & 0x1f)) - 1U & *(uint *)(param_1 + 0xf664)
  ;
  uVar24 = (uVar27 & 0xaaaaaaaa) >> 1 | (uVar27 & 0x55555555) << 1;
  uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
  uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
  uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
  lVar26 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
  uVar24 = (uint)lVar26;
  if ((1 - (uVar24 >> 5) & 0xff) == 0) {
    lVar26 = 0xffffffff;
  }
  else {
    pbVar9 = (byte *)((int)&local_d0 + ((int)uVar24 >> 3));
    *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
  }
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar29 = (int *)(param_1 + 0xfda1);
  if ((int)lVar26 == -1) {
    cVar17 = *(char *)piVar29;
  }
  else {
    local_c4 = (int *)(param_1 + 0xf6b8);
    local_b4 = (int *)(uint)param_2;
    local_d0 = uVar27;
    local_cc = piVar29;
    local_c0 = iVar28;
    local_bc = local_c4;
    local_b8 = piVar29;
    local_a4 = local_c4;
    do {
      uVar24 = (uint)lVar26;
      iVar28 = param_1 + uVar24 * 8;
      if (*(uint *)(iVar28 + 0x714) < (uint)*(byte *)(iVar28 + 0x713)) {
        fVar32 = (float)*(byte *)(iVar28 + 0x713);
      }
      else {
        fVar32 = (float)*(uint *)(iVar28 + 0x714);
      }
      fVar31 = 3.4028235e+38;
      iVar20 = param_1 + uVar24 * 0x34;
      *(float *)(iVar20 + 0xbc) = fVar32;
      bVar6 = *(byte *)(iVar28 + 0x711);
      uVar22 = (uint)*(byte *)(iVar28 + 0x710);
      if (uVar22 == 2) {
        uVar22 = 0;
        fVar31 = fVar32;
      }
      uVar13 = (uint)*(byte *)(iVar28 + 0x712);
      *(float *)(iVar20 + 0xc0) = fVar31;
      if (bVar6 == 2 || uVar13 == 2) {
        *(undefined4 *)(iVar20 + 0x90) = 0x55;
        *(float *)(iVar20 + 0x400) = fVar31;
        if (bVar6 != 2 && uVar13 != 2) goto LAB_1005ee6c;
        uVar14 = 0xd5;
      }
      else {
        *(undefined4 *)(iVar20 + 0x90) =
             *(undefined4 *)(&DAT_10186e80 + (uVar22 | ((uint)bVar6 | uVar13 << 1) << 1) * 4);
        *(float *)(iVar20 + 0x400) = fVar31;
LAB_1005ee6c:
        uVar14 = *(undefined4 *)(&DAT_10186e60 + (uVar22 | ((uint)bVar6 | uVar13 << 1) << 1) * 4);
      }
      iVar28 = param_1 + uVar24 * 4;
      *(undefined4 *)(iVar20 + 0x3d0) = uVar14;
      iVar15 = 0x3d0;
      if (1 < (*(int *)(iVar28 + 30000) + 0xfbU & 0xff)) {
        iVar15 = 0x90;
      }
      puVar1 = (undefined8 *)(iVar20 + iVar15);
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
      uStack_68 = puVar1[3];
      uStack_70 = puVar1[2];
      uStack_58 = puVar1[5];
      local_60 = puVar1[4];
      local_50 = *(undefined4 *)(puVar1 + 6);
      uVar13 = FUN_10139048(*local_c4 + 0x16b4,&local_80);
      uVar22 = *(uint *)(iVar28 + 0xf900);
      if (uVar22 != uVar13) {
        if (uVar22 != 0xffffffff) {
          iVar20 = *local_a4;
          uVar5 = *(uint *)(iVar20 + 0x16bc);
          if (uVar5 != 0) {
            uVar19 = 0;
            uVar18 = uVar5;
            do {
              uVar21 = uVar18 + uVar19 >> 1;
              uVar23 = *(ulonglong *)(*(int *)(iVar20 + 0x16b8) + uVar21 * 0x10);
              uVar11 = uVar21;
              if (uVar23 <= uVar22) {
                if (uVar22 <= uVar23) break;
                uVar19 = uVar21 + 1;
                uVar21 = uVar19;
                uVar11 = uVar18;
              }
              uVar18 = uVar11;
            } while (uVar18 != uVar19);
            if (((uVar21 != uVar5) &&
                (puVar2 = (ulonglong *)(*(int *)(iVar20 + 0x16b8) + uVar21 * 0x10),
                *puVar2 == (ulonglong)uVar22)) &&
               (piVar30 = (int *)((int)puVar2 + 0xc), piVar30 != (int *)0x0)) {
              *(undefined1 *)(*piVar30 + 0x20) = 0;
            }
          }
        }
        *(uint *)(iVar28 + 0xf900) = uVar13;
      }
      iVar20 = *(int *)(*local_bc + 0x1624);
      uVar14 = (*pcVar10)();
      (*extraout_w11)(uVar14,&local_c8);
      local_c8 = local_c8 + *(int *)(iVar20 + 0x18) * (uVar13 & 0xffff);
      *(int *)(iVar28 + 0xf9a4) = local_c8;
      pbVar9 = (byte *)(((int)uVar24 >> 3) + param_1 + 0xf664);
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      *(undefined1 *)local_b8 = 1;
      uVar24 = (uVar27 & 0xaaaaaaaa) >> 1 | (uVar27 & 0x55555555) << 1;
      uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
      uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
      uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
      lVar26 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
      uVar24 = (uint)lVar26;
      if ((1 - (uVar24 >> 5) & 0xff) == 0) {
        lVar26 = 0xffffffff;
      }
      else {
        pbVar9 = (byte *)((int)&local_d0 + ((int)uVar24 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
        uVar27 = local_d0;
      }
    } while ((int)lVar26 != -1);
    cVar17 = '\x01';
    piVar30 = local_b4;
    iVar28 = local_c0;
    piVar29 = local_cc;
  }
  piVar3 = (int *)(param_1 + 0xf6b8);
  iVar20 = 0xfd50;
  if (*(int *)(param_1 + 0xfd28) != 0) {
    iVar20 = 0xfd28;
  }
  piVar25 = *(int **)(param_1 + iVar20);
  uVar27 = (1 << (ulonglong)((uint)piVar25 & 0x1f)) - 1U & *(uint *)(iVar28 + 0x369c);
  uVar24 = (uVar27 & 0xaaaaaaaa) >> 1 | (uVar27 & 0x55555555) << 1;
  uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
  uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
  uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
  lVar26 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
  uVar24 = (uint)lVar26;
  if ((1 - (uVar24 >> 5) & 0xff) == 0) {
    lVar26 = 0xffffffff;
  }
  else {
    pbVar9 = (byte *)((int)&local_d0 + ((int)uVar24 >> 3));
    *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
  }
  local_d0 = uVar27;
  piVar16 = piVar3;
  piVar12 = piVar3;
  if ((int)lVar26 == -1) {
    if ((cVar17 == '\0') && (((uint)piVar30 & 1) == 0)) {
      return local_a8;
    }
  }
  else {
    do {
      local_b4 = piVar12;
      local_b8 = piVar29;
      local_bc = piVar25;
      local_c0 = iVar28;
      local_c4 = piVar16;
      local_cc = piVar3;
      uVar24 = (uint)lVar26;
      iVar28 = param_1 + uVar24 * 8;
      if (*(uint *)(iVar28 + 0x7fc) < (uint)*(byte *)(iVar28 + 0x7fb)) {
        fVar32 = (float)*(byte *)(iVar28 + 0x7fb);
      }
      else {
        fVar32 = (float)*(uint *)(iVar28 + 0x7fc);
      }
      iVar20 = param_1 + uVar24 * 0x34;
      *(float *)(iVar20 + 0x84c) = fVar32;
      bVar6 = *(byte *)(iVar28 + 0x7fa);
      bVar7 = *(byte *)(iVar28 + 0x7f8);
      bVar8 = *(byte *)(iVar28 + 0x7f9);
      *(undefined4 *)(iVar20 + 0x850) = 0x7f7fffff;
      if (bVar8 == 2 || bVar6 == 2) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined4 *)
                  (&DAT_10186e80 + ((uint)bVar7 | ((uint)bVar8 | (uint)bVar6 << 1) << 1) * 4);
      }
      puVar1 = (undefined8 *)(param_1 + (uVar24 + 0x28) * 0x34);
      *(undefined4 *)puVar1 = uVar14;
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
      uStack_68 = puVar1[3];
      uStack_70 = puVar1[2];
      uStack_58 = puVar1[5];
      local_60 = puVar1[4];
      local_50 = *(undefined4 *)(puVar1 + 6);
      uVar13 = FUN_10139048(*local_cc + 0x16b4,&local_80);
      iVar28 = param_1 + uVar24 * 4;
      uVar22 = *(uint *)(iVar28 + 0xf9f4);
      if (uVar22 != uVar13) {
        if (uVar22 != 0xffffffff) {
          iVar20 = *local_c4;
          uVar5 = *(uint *)(iVar20 + 0x16bc);
          if (uVar5 != 0) {
            uVar19 = 0;
            uVar18 = uVar5;
            do {
              uVar21 = uVar18 + uVar19 >> 1;
              uVar23 = *(ulonglong *)(*(int *)(iVar20 + 0x16b8) + uVar21 * 0x10);
              uVar11 = uVar21;
              if (uVar23 <= uVar22) {
                if (uVar22 <= uVar23) break;
                uVar19 = uVar21 + 1;
                uVar21 = uVar19;
                uVar11 = uVar18;
              }
              uVar18 = uVar11;
            } while (uVar18 != uVar19);
            if (((uVar21 != uVar5) &&
                (puVar2 = (ulonglong *)(*(int *)(iVar20 + 0x16b8) + uVar21 * 0x10),
                *puVar2 == (ulonglong)uVar22)) &&
               (piVar30 = (int *)((int)puVar2 + 0xc), piVar30 != (int *)0x0)) {
              *(undefined1 *)(*piVar30 + 0x20) = 0;
            }
          }
        }
        *(uint *)(iVar28 + 0xf9f4) = uVar13;
      }
      iVar20 = *(int *)(*local_b4 + 0x1624);
      uVar14 = (*pcVar10)();
      (*extraout_w11_00)(uVar14,&local_c8);
      local_c8 = local_c8 + *(int *)(iVar20 + 0x18) * (uVar13 & 0xffff);
      *(int *)(iVar28 + 0xfa1c) = local_c8;
      pbVar9 = (byte *)(((int)uVar24 >> 3) + param_1 + 0xf69c);
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      *(undefined1 *)local_b8 = 1;
      uVar24 = (uVar27 & 0xaaaaaaaa) >> 1 | (uVar27 & 0x55555555) << 1;
      uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
      uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
      uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
      lVar26 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
      uVar24 = (uint)lVar26;
      if ((1 - (uVar24 >> 5) & 0xff) == 0) {
        lVar26 = 0xffffffff;
      }
      else {
        pbVar9 = (byte *)((int)&local_d0 + ((int)uVar24 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
        uVar27 = local_d0;
      }
      piVar25 = local_bc;
      piVar16 = local_c4;
      iVar28 = local_c0;
      piVar3 = local_cc;
      piVar29 = local_b8;
      piVar12 = local_b4;
    } while ((int)lVar26 != -1);
  }
  puVar4 = (undefined1 *)(*(int *)(iVar28 + 0x3d78) + (int)piVar25);
  if (puVar4 != (undefined1 *)0x0) {
    uVar23 = FUN_101403b0(*(undefined4 *)(iVar28 + 0x36cc),puVar4,
                          *(undefined4 *)(*(int *)(*piVar16 + 0x1340) + 0xc),
                          *(undefined8 *)(*(int *)(*piVar16 + 0x1344) + 0x938),&local_a0);
    if ((uVar23 & 1) == 0) {
      local_a8 = 0;
    }
    else {
      local_cc = *(int **)(iVar28 + 0x3d78);
      uVar23 = ZEXT48(local_cc);
      if (local_cc != (int *)0x0) {
        uVar14 = (*pcVar10)();
        (*extraout_w11_01)(uVar14,1,&local_98,&local_cc,uVar23 & 0xffffffff);
        *(longlong *)(local_b0 + 0x78c8) = local_a0;
      }
      if (piVar25 != (int *)0x0) {
        uVar27 = *(int *)(iVar28 + 0x3d78) * local_90;
        local_a0 = local_a0 + (ulonglong)uVar27;
        local_98 = uVar27 + local_98;
        local_cc = piVar25;
        uVar14 = (*pcVar10)();
        (*extraout_w11_02)(uVar14,1,&local_98,&local_cc,piVar25);
        *(longlong *)(local_b0 + 0x78e0) = local_a0;
      }
      iVar20 = *(int *)(iVar28 + 0x3bc4);
      *(int *)(iVar28 + 0x3bc4) = local_94;
      *(byte *)(local_ac + 0xda2) = local_94 != iVar20 | *(byte *)(local_ac + 0xda2);
      *(undefined1 *)(local_ac + 0xd9a) = 1;
    }
    *(undefined1 *)(local_ac + 0xda3) = 1;
  }
  *(undefined1 *)(param_1 + 0xfda1) = 0;
  return local_a8;
}

