/*
 * FUN_18003dad0 at 18003dad0
 * undefined FUN_18003dad0(void)
 * Address ranges: 18003dad0-18003e207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18003dad0(longlong param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  longlong *plVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong *puVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  float fVar22;
  uint local_e0;
  uint local_dc;
  undefined4 uStack_d8;
  longlong local_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong lStack_88;
  undefined4 local_80;
  longlong local_70;
  longlong local_68;
  
  lVar17 = param_1 + 0x10000;
  lVar20 = param_1 + 0xc000;
  lVar12 = param_1 + 0x8000;
  uVar14 = (uint)param_2;
  uVar10 = 1;
  local_e0 = (1 << (ulonglong)(*(uint *)(param_1 + 0x10168) & 0x1f)) - 1U &
             *(uint *)(param_1 + 0xf684);
  uVar9 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  lVar21 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  uVar9 = (uint)lVar21;
  if ((1 - (uVar9 >> 5) & 0xff) != 0) {
    local_dc = (uint)param_2;
    uStack_d8 = 1;
    local_c8 = lVar12;
    lStack_c0 = lVar17;
    local_b8 = lVar20;
    *(byte *)((longlong)&local_e0 + (longlong)((int)uVar9 >> 3)) =
         *(byte *)((longlong)&local_e0 + (longlong)((int)uVar9 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    local_68 = param_1 + 0x10000;
    local_70 = param_1 + 0x7550;
    do {
      lVar17 = param_1 + lVar21 * 8;
      if (*(uint *)(lVar17 + 0x734) < (uint)*(byte *)(lVar17 + 0x733)) {
        fVar22 = (float)*(byte *)(lVar17 + 0x733);
      }
      else {
        fVar22 = (float)*(uint *)(lVar17 + 0x734);
      }
      lVar12 = lVar21 * 0x34;
      lVar20 = param_1 + lVar12;
      *(float *)(lVar20 + 0xdc) = fVar22;
      bVar3 = *(byte *)(lVar17 + 0x731);
      uVar9 = (uint)*(byte *)(lVar17 + 0x730);
      bVar7 = uVar9 == 2;
      if (bVar7) {
        uVar9 = 0;
      }
      if (!bVar7) {
        fVar22 = 3.4028235e+38;
      }
      uVar14 = (uint)*(byte *)(lVar17 + 0x732);
      *(float *)(lVar12 + param_1 + 0xe0) = fVar22;
      *(float *)(lVar20 + 0x420) = fVar22;
      if (bVar3 == 2 || uVar14 == 2) {
        *(undefined4 *)(lVar20 + 0xb0) = 0x55;
        if ((bVar3 != 2) && (uVar14 != 2)) goto LAB_18003dc44;
        uVar10 = 0xd5;
      }
      else {
        *(undefined4 *)(lVar20 + 0xb0) =
             *(undefined4 *)
              (&DAT_180229ee0 +
              ((ulonglong)uVar9 | ((ulonglong)(uint)bVar3 | (ulonglong)uVar14 << 1) << 1) * 4);
LAB_18003dc44:
        uVar10 = *(undefined4 *)
                  (&DAT_180229ec0 +
                  ((ulonglong)uVar9 | ((ulonglong)(uint)bVar3 | (ulonglong)uVar14 << 1) << 1) * 4);
      }
      *(undefined4 *)(lVar20 + 0x3f0) = uVar10;
      lVar17 = 0xb0;
      if ((*(int *)(local_70 + lVar21 * 4) + 0xfbU & 0xff) < 2) {
        lVar17 = 0x3f0;
      }
      plVar8 = (longlong *)(lVar12 + param_1 + lVar17);
      lStack_a8 = plVar8[1];
      local_b0 = *plVar8;
      local_98 = plVar8[3];
      local_a0 = plVar8[2];
      lStack_88 = plVar8[5];
      local_90 = plVar8[4];
      local_80 = (undefined4)plVar8[6];
      uVar14 = FUN_1800e9170(*(longlong *)(param_1 + 0xf6e0) + 0x1a70,&local_b0);
      uVar9 = *(uint *)(param_1 + 0xfa18 + lVar21 * 4);
      if (uVar9 != uVar14) {
        if (uVar9 != 0xffffffff) {
          uVar19 = 0;
          uVar2 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
          if (uVar2 != 0) {
            lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
            uVar15 = uVar2;
            do {
              uVar11 = uVar15 + uVar19 >> 1;
              uVar18 = *(ulonglong *)(lVar17 + (ulonglong)uVar11 * 0x18);
              uVar6 = uVar11;
              if (uVar18 <= uVar9) {
                if (uVar9 <= uVar18) break;
                uVar19 = uVar11 + 1;
                uVar11 = uVar19;
                uVar6 = uVar15;
              }
              uVar15 = uVar6;
            } while (uVar15 != uVar19);
            if (((uVar11 != uVar2) &&
                (puVar13 = (ulonglong *)(lVar17 + (ulonglong)uVar11 * 0x18),
                *puVar13 == (ulonglong)uVar9)) &&
               (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0)) {
              *(undefined1 *)(*puVar13 + 0x20) = 0;
            }
          }
        }
        *(uint *)(param_1 + 0xfa18 + lVar21 * 4) = uVar14;
      }
      lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1988);
      plVar8 = *(longlong **)(*(longlong *)(lVar17 + 0x50) + (ulonglong)(uVar14 >> 0x10) * 0x10);
      (**(code **)(*plVar8 + 0x48))(plVar8,&local_d0);
      iVar1 = (int)(uint)lVar21 >> 3;
      local_d0 = local_d0 + (ulonglong)(*(int *)(lVar17 + 0x20) * (uVar14 & 0xffff));
      *(longlong *)(param_1 + 0xfb20 + lVar21 * 8) = local_d0;
      *(byte *)(param_1 + 0xf684 + (longlong)iVar1) =
           *(byte *)(param_1 + 0xf684 + (longlong)iVar1) &
           ((byte)(1 << (ulonglong)((uint)lVar21 & 7)) ^ 0xff);
      *(undefined1 *)(local_68 + 0x191) = 1;
      uVar9 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      lVar21 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
      uVar9 = (uint)lVar21;
      if ((1 - (uVar9 >> 5) & 0xff) == 0) goto LAB_18003de04;
      *(byte *)((longlong)&local_e0 + (longlong)((int)uVar9 >> 3)) =
           *(byte *)((longlong)&local_e0 + (longlong)((int)uVar9 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    } while( true );
  }
  cVar16 = *(char *)(param_1 + 0x10191);
LAB_18003de24:
  lVar21 = 0x10140;
  if (*(int *)(param_1 + 0x10118) != 0) {
    lVar21 = 0x10118;
  }
  uVar9 = *(uint *)(lVar21 + param_1);
  local_e0 = (1 << (ulonglong)(uVar9 & 0x1f)) - 1U & *(uint *)(lVar20 + 0x36bc);
  uVar19 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
  uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
  uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
  uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
  lVar20 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
  uVar19 = (uint)lVar20;
  if ((1 - (uVar19 >> 5) & 0xff) != 0) {
    local_dc = uVar9;
    uStack_d8 = uVar10;
    local_c8 = lVar12;
    lStack_c0 = lVar17;
    *(byte *)((longlong)&local_e0 + (longlong)((int)uVar19 >> 3)) =
         *(byte *)((longlong)&local_e0 + (longlong)((int)uVar19 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
    local_b8 = param_1 + 0x86c;
    do {
      lVar17 = param_1 + lVar20 * 8;
      if (*(uint *)(lVar17 + 0x81c) < (uint)*(byte *)(lVar17 + 0x81b)) {
        fVar22 = (float)*(byte *)(lVar17 + 0x81b);
      }
      else {
        fVar22 = (float)*(uint *)(lVar17 + 0x81c);
      }
      lVar12 = lVar20 * 0x34;
      *(float *)(local_b8 + lVar12) = fVar22;
      bVar3 = *(byte *)(lVar17 + 0x819);
      bVar4 = *(byte *)(lVar17 + 0x81a);
      bVar5 = *(byte *)(lVar17 + 0x818);
      *(undefined4 *)(param_1 + lVar12 + 0x870) = 0x7f7fffff;
      if (bVar3 == 2 || bVar4 == 2) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)
                  (&DAT_180229ee0 +
                  ((ulonglong)bVar5 | ((ulonglong)(uint)bVar3 | (ulonglong)(uint)bVar4 << 1) << 1) *
                  4);
      }
      *(undefined4 *)(param_1 + lVar12 + 0x840) = uVar10;
      plVar8 = (longlong *)(lVar12 + param_1 + 0x840);
      lStack_a8 = plVar8[1];
      local_b0 = *plVar8;
      local_98 = plVar8[3];
      local_a0 = plVar8[2];
      lStack_88 = plVar8[5];
      local_90 = plVar8[4];
      local_80 = (undefined4)plVar8[6];
      uVar14 = FUN_1800e9170(*(longlong *)(param_1 + 0xf6e0) + 0x1a70,&local_b0);
      uVar9 = *(uint *)(param_1 + 0xfbc0 + lVar20 * 4);
      if (uVar9 != uVar14) {
        if (uVar9 != 0xffffffff) {
          uVar19 = 0;
          uVar2 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
          if (uVar2 != 0) {
            lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
            uVar15 = uVar2;
            do {
              uVar11 = uVar15 + uVar19 >> 1;
              uVar18 = *(ulonglong *)(lVar17 + (ulonglong)uVar11 * 0x18);
              uVar6 = uVar11;
              if (uVar18 <= uVar9) {
                if (uVar9 <= uVar18) break;
                uVar19 = uVar11 + 1;
                uVar11 = uVar19;
                uVar6 = uVar15;
              }
              uVar15 = uVar6;
            } while (uVar15 != uVar19);
            if (((uVar11 != uVar2) &&
                (puVar13 = (ulonglong *)(lVar17 + (ulonglong)uVar11 * 0x18),
                *puVar13 == (ulonglong)uVar9)) &&
               (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0)) {
              *(undefined1 *)(*puVar13 + 0x20) = 0;
            }
          }
        }
        *(uint *)(param_1 + 0xfbc0 + lVar20 * 4) = uVar14;
      }
      lVar17 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1988);
      plVar8 = *(longlong **)(*(longlong *)(lVar17 + 0x50) + (ulonglong)(uVar14 >> 0x10) * 0x10);
      (**(code **)(*plVar8 + 0x48))(plVar8,&local_d0);
      iVar1 = (int)(uint)lVar20 >> 3;
      local_d0 = local_d0 + (ulonglong)(*(int *)(lVar17 + 0x20) * (uVar14 & 0xffff));
      *(longlong *)(param_1 + 0xfc00 + lVar20 * 8) = local_d0;
      *(byte *)(param_1 + 0xf6bc + (longlong)iVar1) =
           *(byte *)(param_1 + 0xf6bc + (longlong)iVar1) &
           ((byte)(1 << (ulonglong)((uint)lVar20 & 7)) ^ 0xff);
      *(undefined1 *)(param_1 + 0x10191) = 1;
      uVar9 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      lVar20 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
      uVar14 = (uint)lVar20;
      lVar17 = lStack_c0;
      lVar12 = local_c8;
      uVar10 = uStack_d8;
      uVar9 = local_dc;
      if ((1 - (uVar14 >> 5) & 0xff) == 0) goto LAB_18003e0c0;
      *(byte *)((longlong)&local_e0 + (longlong)((int)uVar14 >> 3)) =
           *(byte *)((longlong)&local_e0 + (longlong)((int)uVar14 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    } while( true );
  }
  if ((cVar16 != '\0') || ((uVar14 & 1) != 0)) {
LAB_18003e0c0:
    iVar1 = *(int *)(lVar17 + 0x168) + uVar9;
    if (iVar1 != 0) {
      uVar18 = FUN_1800ee840(*(undefined8 *)(lVar12 + 0x7708),iVar1,
                             *(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                             *(undefined8 *)
                              (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78),
                             &local_b0);
      if ((uVar18 & 1) == 0) {
        uVar10 = 0;
      }
      else {
        local_dc = *(uint *)(lVar17 + 0x168);
        if (local_dc != 0) {
          (**(code **)(*(longlong *)**(undefined8 **)(lVar12 + 0x76e8) + 0xb8))
                    ((longlong *)**(undefined8 **)(lVar12 + 0x76e8),1,&lStack_a8,&local_dc,local_dc,
                     param_1 + 0xfb20,&DAT_18022d9b0,1);
          *(longlong *)(lVar12 + 0x79d8) = local_b0;
        }
        if (uVar9 != 0) {
          uVar14 = *(int *)(lVar17 + 0x168) * (int)local_98;
          local_b0 = local_b0 + (ulonglong)uVar14;
          lStack_a8 = lStack_a8 + (ulonglong)uVar14;
          local_dc = uVar9;
          (**(code **)(*(longlong *)**(undefined8 **)(lVar12 + 0x76e8) + 0xb8))
                    ((longlong *)**(undefined8 **)(lVar12 + 0x76e8),1,&lStack_a8,&local_dc,uVar9,
                     param_1 + 0xfc00,&DAT_18022d9b0,1);
          *(longlong *)(lVar12 + 0x79f0) = local_b0;
        }
        lVar17 = *(longlong *)(lVar12 + 0x7f20);
        bVar3 = *(byte *)(param_1 + 0x10192);
        *(longlong *)(lVar12 + 0x7f20) = local_a0;
        *(byte *)(param_1 + 0x10192) = local_a0 != lVar17 | bVar3;
        *(undefined1 *)(param_1 + 0x1018a) = 1;
      }
      *(undefined1 *)(param_1 + 0x10193) = 1;
    }
    *(undefined1 *)(param_1 + 0x10191) = 0;
  }
  return uVar10;
LAB_18003de04:
  cVar16 = '\x01';
  lVar20 = local_b8;
  lVar17 = lStack_c0;
  lVar12 = local_c8;
  uVar14 = local_dc;
  uVar10 = uStack_d8;
  goto LAB_18003de24;
}

