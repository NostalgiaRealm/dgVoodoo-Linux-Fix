/*
 * FUN_1801498a0 at 1801498a0
 * undefined FUN_1801498a0(void)
 * Address ranges: 1801498a0-18014a04f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801498a0(longlong param_1,byte param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  char cVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  ulonglong *puVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong lVar20;
  longlong lVar21;
  uint uVar22;
  longlong lVar23;
  code *pcVar24;
  float fVar25;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  longlong local_e0;
  code *local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a0;
  longlong lStack_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong lStack_78;
  undefined4 local_70;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  
  lVar20 = param_1 + 0xc000;
  uVar17 = (uint)param_2;
  local_d0 = param_1 + 0x8000;
  local_e8 = 1;
  local_60 = param_1 + 0x10000;
  local_f0 = (1 << (ulonglong)(*(uint *)(param_1 + 0x10168) & 0x1f)) - 1U &
             *(uint *)(param_1 + 0xf684);
  uVar13 = (local_f0 & 0xaaaaaaaa) >> 1 | (local_f0 & 0x55555555) << 1;
  uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
  uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  lVar23 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
  uVar13 = (uint)lVar23;
  if ((1 - (uVar13 >> 5) & 0xff) != 0) {
    local_d8 = (code *)__hybrid_os_arm64x_dispatch_icall;
    local_ec = (uint)param_2;
    *(byte *)((longlong)&local_f0 + (longlong)((int)uVar13 >> 3)) =
         *(byte *)((longlong)&local_f0 + (longlong)((int)uVar13 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
    local_b8 = param_1 + 0x10000;
    local_c8 = param_1 + 0xfb20;
    local_50 = param_1 + 0x7550;
    lVar21 = param_1 + 0xe0;
    local_c0 = param_1 + 0xf684;
    local_b0 = lVar20;
    local_58 = param_1 + 0xe0;
    do {
      lVar20 = param_1 + lVar23 * 8;
      bVar5 = *(byte *)(lVar20 + 0x733);
      uVar13 = *(uint *)(lVar20 + 0x734);
      if (uVar13 < bVar5) {
        fVar25 = (float)bVar5;
      }
      else {
        fVar25 = (float)uVar13;
      }
      lVar3 = local_58;
      if (uVar13 < bVar5) {
        lVar3 = lVar21;
      }
      lVar19 = lVar23 * 0x34;
      lVar21 = param_1 + lVar19;
      *(float *)(lVar21 + 0xdc) = fVar25;
      bVar5 = *(byte *)(lVar20 + 0x731);
      uVar13 = (uint)*(byte *)(lVar20 + 0x730);
      bVar9 = uVar13 == 2;
      if (bVar9) {
        uVar13 = 0;
      }
      if (!bVar9) {
        fVar25 = 3.4028235e+38;
      }
      uVar17 = (uint)*(byte *)(lVar20 + 0x732);
      *(float *)(lVar19 + lVar3) = fVar25;
      *(float *)(lVar21 + 0x420) = fVar25;
      if (bVar5 == 2 || uVar17 == 2) {
        *(undefined4 *)(lVar21 + 0xb0) = 0x55;
        if ((bVar5 != 2) && (uVar17 != 2)) goto LAB_180149a28;
        uVar14 = 0xd5;
      }
      else {
        *(undefined4 *)(lVar21 + 0xb0) =
             *(undefined4 *)
              (&DAT_180225140 +
              ((ulonglong)uVar13 | ((ulonglong)(uint)bVar5 | (ulonglong)uVar17 << 1) << 1) * 4);
LAB_180149a28:
        uVar14 = *(undefined4 *)
                  (&DAT_180225120 +
                  ((ulonglong)uVar13 | ((ulonglong)(uint)bVar5 | (ulonglong)uVar17 << 1) << 1) * 4);
      }
      *(undefined4 *)(lVar21 + 0x3f0) = uVar14;
      lVar20 = 0xb0;
      if ((*(int *)(local_50 + lVar23 * 4) + 0xfbU & 0xff) < 2) {
        lVar20 = 0x3f0;
      }
      plVar1 = (longlong *)(lVar19 + param_1 + lVar20);
      lStack_98 = plVar1[1];
      local_a0 = *plVar1;
      local_88 = plVar1[3];
      local_90 = plVar1[2];
      lStack_78 = plVar1[5];
      local_80 = plVar1[4];
      local_70 = (undefined4)plVar1[6];
      uVar17 = FUN_1801fd3a8(*(longlong *)(param_1 + 0xf6e0) + 0x1a70,&local_a0);
      uVar13 = *(uint *)(param_1 + 0xfa18 + lVar23 * 4);
      if (uVar13 != uVar17) {
        if (uVar13 != 0xffffffff) {
          uVar22 = 0;
          uVar4 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
          if (uVar4 != 0) {
            lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
            uVar18 = uVar4;
            do {
              uVar15 = uVar18 + uVar22 >> 1;
              uVar11 = *(ulonglong *)(lVar20 + (ulonglong)uVar15 * 0x18);
              uVar8 = uVar15;
              if (uVar11 <= uVar13) {
                if (uVar13 <= uVar11) break;
                uVar22 = uVar15 + 1;
                uVar15 = uVar22;
                uVar8 = uVar18;
              }
              uVar18 = uVar8;
            } while (uVar18 != uVar22);
            if (((uVar15 != uVar4) &&
                (puVar16 = (ulonglong *)(lVar20 + (ulonglong)uVar15 * 0x18),
                *puVar16 == (ulonglong)uVar13)) &&
               (puVar16 = puVar16 + 2, puVar16 != (ulonglong *)0x0)) {
              *(undefined1 *)(*puVar16 + 0x20) = 0;
            }
          }
        }
        *(uint *)(param_1 + 0xfa18 + lVar23 * 4) = uVar17;
      }
      lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1988);
      uVar10 = (*local_d8)();
      (*extraout_x11)(uVar10,&local_e0);
      iVar2 = (int)(uint)lVar23 >> 3;
      local_e0 = local_e0 + (ulonglong)(*(int *)(lVar20 + 0x20) * (uVar17 & 0xffff));
      *(longlong *)(local_c8 + lVar23 * 8) = local_e0;
      *(byte *)(local_c0 + iVar2) =
           *(byte *)(local_c0 + iVar2) & ((byte)(1 << (ulonglong)((uint)lVar23 & 7)) ^ 0xff);
      *(undefined1 *)(local_b8 + 0x191) = 1;
      uVar13 = (local_f0 & 0xaaaaaaaa) >> 1 | (local_f0 & 0x55555555) << 1;
      uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      lVar23 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      uVar13 = (uint)lVar23;
      if ((1 - (uVar13 >> 5) & 0xff) == 0) goto LAB_180149c00;
      *(byte *)((longlong)&local_f0 + (longlong)((int)uVar13 >> 3)) =
           *(byte *)((longlong)&local_f0 + (longlong)((int)uVar13 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
      lVar21 = lVar3;
    } while( true );
  }
  cVar12 = *(char *)(param_1 + 0x10191);
  pcVar24 = (code *)__hybrid_os_arm64x_dispatch_icall;
LAB_180149c1c:
  lVar21 = 0x10140;
  lVar23 = param_1 + 0x10000;
  if (*(int *)(param_1 + 0x10118) != 0) {
    lVar21 = 0x10118;
  }
  uVar13 = *(uint *)(lVar21 + param_1);
  local_f0 = (1 << (ulonglong)(uVar13 & 0x1f)) - 1U & *(uint *)(lVar20 + 0x36bc);
  uVar22 = (local_f0 & 0xaaaaaaaa) >> 1 | (local_f0 & 0x55555555) << 1;
  uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
  uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
  uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
  lVar20 = LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10);
  uVar22 = (uint)lVar20;
  if ((1 - (uVar22 >> 5) & 0xff) != 0) {
    local_ec = uVar13;
    local_e0 = lVar23;
    *(byte *)((longlong)&local_f0 + (longlong)((int)uVar22 >> 3)) =
         *(byte *)((longlong)&local_f0 + (longlong)((int)uVar22 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar22 & 7)) ^ 0xff);
    local_c0 = param_1 + 0xfc00;
    local_b0 = param_1 + 0x86c;
    local_b8 = param_1 + 0x840;
    local_c8 = param_1 + 0xf6bc;
    do {
      lVar23 = param_1 + lVar20 * 8;
      if (*(uint *)(lVar23 + 0x81c) < (uint)*(byte *)(lVar23 + 0x81b)) {
        fVar25 = (float)*(byte *)(lVar23 + 0x81b);
      }
      else {
        fVar25 = (float)*(uint *)(lVar23 + 0x81c);
      }
      lVar21 = lVar20 * 0x34;
      *(float *)(local_b0 + lVar21) = fVar25;
      bVar5 = *(byte *)(lVar23 + 0x819);
      bVar6 = *(byte *)(lVar23 + 0x81a);
      bVar7 = *(byte *)(lVar23 + 0x818);
      *(undefined4 *)(param_1 + lVar21 + 0x870) = 0x7f7fffff;
      if (bVar5 == 2 || bVar6 == 2) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined4 *)
                  (&DAT_180225140 +
                  ((ulonglong)bVar7 | ((ulonglong)(uint)bVar5 | (ulonglong)(uint)bVar6 << 1) << 1) *
                  4);
      }
      *(undefined4 *)(param_1 + lVar21 + 0x840) = uVar14;
      plVar1 = (longlong *)(lVar21 + local_b8);
      lStack_98 = plVar1[1];
      local_a0 = *plVar1;
      local_88 = plVar1[3];
      local_90 = plVar1[2];
      lStack_78 = plVar1[5];
      local_80 = plVar1[4];
      local_70 = (undefined4)plVar1[6];
      uVar17 = FUN_1801fd3a8(*(longlong *)(param_1 + 0xf6e0) + 0x1a70,&local_a0);
      uVar13 = *(uint *)(param_1 + 0xfbc0 + lVar20 * 4);
      if (uVar13 != uVar17) {
        if (uVar13 != 0xffffffff) {
          uVar22 = 0;
          uVar4 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
          if (uVar4 != 0) {
            lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
            uVar18 = uVar4;
            do {
              uVar15 = uVar18 + uVar22 >> 1;
              uVar11 = *(ulonglong *)(lVar23 + (ulonglong)uVar15 * 0x18);
              uVar8 = uVar15;
              if (uVar11 <= uVar13) {
                if (uVar13 <= uVar11) break;
                uVar22 = uVar15 + 1;
                uVar15 = uVar22;
                uVar8 = uVar18;
              }
              uVar18 = uVar8;
            } while (uVar18 != uVar22);
            if (((uVar15 != uVar4) &&
                (puVar16 = (ulonglong *)(lVar23 + (ulonglong)uVar15 * 0x18),
                *puVar16 == (ulonglong)uVar13)) &&
               (puVar16 = puVar16 + 2, puVar16 != (ulonglong *)0x0)) {
              *(undefined1 *)(*puVar16 + 0x20) = 0;
            }
          }
        }
        *(uint *)(param_1 + 0xfbc0 + lVar20 * 4) = uVar17;
      }
      lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1988);
      uVar10 = (*pcVar24)(0x18021e000);
      (*extraout_x11_00)(uVar10,&local_d8);
      iVar2 = (int)(uint)lVar20 >> 3;
      local_d8 = local_d8 + *(int *)(lVar23 + 0x20) * (uVar17 & 0xffff);
      *(code **)(local_c0 + lVar20 * 8) = local_d8;
      *(byte *)(local_c8 + iVar2) =
           *(byte *)(local_c8 + iVar2) & ((byte)(1 << (ulonglong)((uint)lVar20 & 7)) ^ 0xff);
      *(undefined1 *)(local_e0 + 0x191) = 1;
      uVar13 = (local_f0 & 0xaaaaaaaa) >> 1 | (local_f0 & 0x55555555) << 1;
      uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      lVar20 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      uVar17 = (uint)lVar20;
      lVar23 = local_e0;
      uVar13 = local_ec;
      if ((1 - (uVar17 >> 5) & 0xff) == 0) goto LAB_180149ed8;
      *(byte *)((longlong)&local_f0 + (longlong)((int)uVar17 >> 3)) =
           *(byte *)((longlong)&local_f0 + (longlong)((int)uVar17 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
    } while( true );
  }
  if ((cVar12 != '\0') || ((uVar17 & 1) != 0)) {
LAB_180149ed8:
    lVar21 = local_60;
    lVar20 = local_d0;
    iVar2 = *(int *)(local_60 + 0x168) + uVar13;
    if (iVar2 != 0) {
      uVar11 = FUN_180209e88(*(undefined8 *)(local_d0 + 0x7708),iVar2,
                             *(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                             *(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78),
                             &local_a0);
      if ((uVar11 & 1) == 0) {
        local_e8 = 0;
      }
      else {
        local_ec = *(uint *)(lVar21 + 0x168);
        if (local_ec != 0) {
          uVar10 = (*pcVar24)(0x18021e000);
          (*extraout_x11_01)(uVar10,1,&lStack_98,&local_ec);
          *(longlong *)(lVar20 + 0x79d8) = local_a0;
        }
        lVar20 = local_d0;
        if (uVar13 != 0) {
          uVar17 = *(int *)(local_60 + 0x168) * (int)local_88;
          local_a0 = local_a0 + (ulonglong)uVar17;
          lStack_98 = lStack_98 + (ulonglong)uVar17;
          local_ec = uVar13;
          uVar10 = (*pcVar24)(0x18021e000);
          (*extraout_x11_02)(uVar10,1,&lStack_98,&local_ec,uVar13,param_1 + 0xfc00,&DAT_180224920,1)
          ;
          *(longlong *)(lVar20 + 0x79f0) = local_a0;
        }
        lVar20 = *(longlong *)(local_d0 + 0x7f20);
        *(longlong *)(local_d0 + 0x7f20) = local_90;
        *(byte *)(param_1 + 0x10192) = local_90 != lVar20 | *(byte *)(param_1 + 0x10192);
        *(undefined1 *)(param_1 + 0x1018a) = 1;
      }
      *(undefined1 *)(param_1 + 0x10193) = 1;
    }
    *(undefined1 *)(lVar23 + 0x191) = 0;
  }
  return local_e8;
LAB_180149c00:
  cVar12 = '\x01';
  lVar20 = local_b0;
  pcVar24 = local_d8;
  uVar17 = local_ec;
  goto LAB_180149c1c;
}

