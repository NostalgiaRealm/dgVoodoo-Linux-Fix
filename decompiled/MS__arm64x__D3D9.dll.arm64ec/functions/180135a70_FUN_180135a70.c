/*
 * FUN_180135a70 at 180135a70
 * undefined FUN_180135a70(void)
 * Address ranges: 180135a70-180136373;18013639c-1801364db;180136504-180136567;180136590-1801365ef;180136618-18013667b;1801366a4-18013915b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180135a70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong extraout_x8;
  undefined1 (*pauVar22) [16];
  int iVar23;
  longlong lVar24;
  undefined4 *puVar25;
  ulonglong uVar26;
  longlong lVar27;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  code *extraout_x11_19;
  code *extraout_x11_20;
  code *extraout_x11_21;
  code *extraout_x11_22;
  code *extraout_x11_23;
  code *extraout_x11_24;
  code *extraout_x11_25;
  code *extraout_x11_26;
  code *extraout_x11_27;
  code *extraout_x11_28;
  code *extraout_x11_29;
  code *extraout_x11_30;
  code *extraout_x11_31;
  code *extraout_x11_32;
  code *extraout_x11_33;
  code *extraout_x11_34;
  code *extraout_x11_35;
  code *extraout_x11_36;
  code *extraout_x11_37;
  code *extraout_x11_38;
  code *extraout_x11_39;
  code *extraout_x11_40;
  code *extraout_x11_41;
  code *extraout_x11_42;
  code *extraout_x11_43;
  code *extraout_x11_44;
  longlong lVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  uint *puVar31;
  uint *puVar32;
  uint uVar33;
  undefined4 uVar34;
  undefined8 uVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined8 uVar38;
  float fVar39;
  uint local_e0 [2];
  code *local_d8;
  uint local_d0 [2];
  longlong local_c8;
  longlong local_c0;
  uint local_b8 [2];
  uint *local_b0;
  longlong lStack_a8;
  longlong local_a0;
  uint local_98;
  uint local_94;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  local_a0 = param_1 + 0xfe8;
  lVar15 = param_1 + 0xf000;
  local_c8 = param_1 + 0xc000;
  local_c0 = param_1 + 0x7000;
  puVar32 = (uint *)(param_1 + 0x8000);
  local_78 = param_1 + 0x4000;
  uVar14 = (*(uint *)(param_1 + 0xf70) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0xf70) & 0x55555555) << 1;
  uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
  uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
  uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
  uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
  local_d8 = (code *)__hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    if (*(char *)(param_1 + 0xf6c2) != '\0') {
      lVar20 = *(longlong *)(param_1 + 0xf7a8);
      if (lVar20 == 0) {
        uVar17 = 0;
        uVar34 = 0;
      }
      else {
        uVar17 = *(undefined8 *)(lVar20 + 8);
        uVar34 = *(undefined4 *)(lVar20 + 0x58);
      }
      lVar20 = 0;
      if (*(longlong *)(param_1 + 0xf7d0) != 0) {
        lVar20 = *(longlong *)(param_1 + 0xf7d0) + 0x30;
      }
      FUN_18016c6f8(param_1,lVar20,uVar17,uVar34);
      *(undefined1 *)(param_1 + 0xf6c2) = 0;
    }
    local_e0[0] = *(uint *)(local_c8 + 0x36b8);
    uVar33 = (local_e0[0] & 0xaaaaaaaa) >> 1 | (local_e0[0] & 0x55555555) << 1;
    uVar33 = (uVar33 & 0xcccccccc) >> 2 | (uVar33 & 0x33333333) << 2;
    uVar33 = (uVar33 & 0xf0f0f0f0) >> 4 | (uVar33 & 0xf0f0f0f) << 4;
    uVar33 = (uVar33 & 0xff00ff00) >> 8 | (uVar33 & 0xff00ff) << 8;
    lVar20 = LZCOUNT(uVar33 >> 0x10 | uVar33 << 0x10);
    uVar33 = (uint)lVar20;
    if ((1 - (uVar33 >> 5) & 0xff) != 0) {
      local_d0[0] = uVar14;
      local_b0 = puVar32;
      lStack_a8 = lVar15;
      *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) =
           *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar33 & 7)) ^ 0xff);
      local_50 = param_1 + 0xfbc8;
      local_48 = param_1 + 0xfba0;
      local_90 = (undefined8 *)(param_1 + 0xfbf0);
      do {
        lVar15 = *(longlong *)(param_1 + 0xfc18 + lVar20 * 8);
        lVar24 = *(longlong *)(param_1 + 0xf6e0);
        uVar17 = *(undefined8 *)(lVar24 + 0x238);
        uVar35 = *(undefined8 *)(lVar24 + 0x240);
        local_b8[0] = *(uint *)(param_1 + 0xe98);
        uVar30 = *(undefined8 *)(lVar24 + 0x248);
        bVar10 = (*(byte *)((longlong)local_b8 + (longlong)((int)(uint)lVar20 >> 3)) >>
                  (ulonglong)((uint)lVar20 & 7) & 1) != 0;
        if (lVar15 == 0) {
          lVar15 = *(longlong *)(param_1 + 0xfc40 + lVar20 * 8);
          if (lVar15 != 0) {
            uVar30 = FUN_18019ee50(lVar15,bVar10);
          }
        }
        else {
          if ((((lVar15 == *(longlong *)(param_1 + 0xf9b0)) ||
               (lVar15 == *(longlong *)(param_1 + 0xf9b8))) ||
              (lVar15 == *(longlong *)(param_1 + 0xf9c0))) ||
             ((lVar15 == *(longlong *)(param_1 + 0xf9c8) ||
              (lVar15 == *(longlong *)(param_1 + 0xf9d0))))) {
            (*local_d8)();
            cVar11 = (*extraout_x11)();
            if (cVar11 == '\0') goto LAB_180135cb0;
          }
          iVar12 = *(int *)(*(longlong *)(param_1 + 0xfc18 + lVar20 * 8) + 0x44);
          if (iVar12 == 2 || iVar12 == 5) {
            uVar35 = (*local_d8)();
            uVar35 = (*extraout_x11_01)(uVar35,bVar10);
          }
          else {
            uVar17 = (*local_d8)();
            uVar17 = (*extraout_x11_00)(uVar17,bVar10);
          }
        }
LAB_180135cb0:
        *(undefined8 *)(local_48 + lVar20 * 8) = uVar17;
        *(undefined8 *)(local_50 + lVar20 * 8) = uVar35;
        local_90[lVar20] = uVar30;
        uVar14 = (local_e0[0] & 0xaaaaaaaa) >> 1 | (local_e0[0] & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        lVar20 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        uVar33 = (uint)lVar20;
        puVar32 = local_b0;
        lVar15 = lStack_a8;
        uVar14 = local_d0[0];
        if ((1 - (uVar33 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) =
             *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar33 & 7)) ^ 0xff);
      } while( true );
    }
    *(undefined4 *)(local_c8 + 0x36b8) = 0;
    local_e0[0] = *(uint *)(local_c8 + 0x3680);
    uVar33 = (local_e0[0] & 0xaaaaaaaa) >> 1 | (local_e0[0] & 0x55555555) << 1;
    uVar33 = (uVar33 & 0xcccccccc) >> 2 | (uVar33 & 0x33333333) << 2;
    uVar33 = (uVar33 & 0xf0f0f0f0) >> 4 | (uVar33 & 0xf0f0f0f) << 4;
    uVar33 = (uVar33 & 0xff00ff00) >> 8 | (uVar33 & 0xff00ff) << 8;
    lVar20 = LZCOUNT(uVar33 >> 0x10 | uVar33 << 0x10);
    uVar33 = (uint)lVar20;
    if ((1 - (uVar33 >> 5) & 0xff) != 0) {
      local_d0[0] = uVar14;
      local_b0 = puVar32;
      lStack_a8 = lVar15;
      *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) =
           *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar33 & 7)) ^ 0xff);
      local_90 = (undefined8 *)(param_1 + 0xf828);
      local_50 = param_1 + 0xf8a8;
      local_48 = param_1 + 0xf928;
      do {
        lVar15 = *(longlong *)(param_1 + 64000 + lVar20 * 8);
        lVar24 = *(longlong *)(param_1 + 0xf6e0);
        uVar14 = (uint)lVar20;
        uVar17 = *(undefined8 *)(lVar24 + 0x238);
        uVar35 = *(undefined8 *)(lVar24 + 0x240);
        local_b8[0] = *(uint *)(param_1 + 0xe94);
        uVar30 = *(undefined8 *)(lVar24 + 0x248);
        bVar10 = (*(byte *)((longlong)local_b8 + (longlong)((int)uVar14 >> 3)) >>
                  (ulonglong)(uVar14 & 7) & 1) != 0;
        if (lVar15 == 0) {
          lVar15 = *(longlong *)(param_1 + 0xfa80 + lVar20 * 8);
          if (lVar15 != 0) {
            uVar30 = FUN_18019ee50(lVar15,bVar10);
          }
        }
        else {
          if (((lVar15 == *(longlong *)(param_1 + 0xf9b0)) ||
              (lVar15 == *(longlong *)(param_1 + 0xf9b8))) ||
             ((lVar15 == *(longlong *)(param_1 + 0xf9c0) ||
              ((lVar15 == *(longlong *)(param_1 + 0xf9c8) ||
               (lVar15 == *(longlong *)(param_1 + 0xf9d0))))))) {
            (*local_d8)();
            cVar11 = (*extraout_x11_02)();
            if (cVar11 == '\0') goto LAB_180135ea8;
          }
          iVar12 = *(int *)(*(longlong *)(param_1 + 64000 + lVar20 * 8) + 0x44);
          if (iVar12 == 2 || iVar12 == 5) {
            uVar35 = (*local_d8)();
            uVar35 = (*extraout_x11_04)(uVar35,bVar10);
          }
          else {
            uVar17 = (*local_d8)();
            uVar17 = (*extraout_x11_03)(uVar17,bVar10);
          }
        }
LAB_180135ea8:
        if (uVar14 < 8) {
          *(undefined8 *)(param_1 + 0xf7e8 + lVar20 * 8) = 0;
        }
        local_90[lVar20] = uVar17;
        *(undefined8 *)(local_50 + lVar20 * 8) = uVar35;
        *(undefined8 *)(local_48 + lVar20 * 8) = uVar30;
        uVar14 = (local_e0[0] & 0xaaaaaaaa) >> 1 | (local_e0[0] & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        lVar20 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        uVar33 = (uint)lVar20;
        puVar32 = local_b0;
        lVar15 = lStack_a8;
        uVar14 = local_d0[0];
        if ((1 - (uVar33 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) =
             *(byte *)((longlong)local_e0 + (longlong)((int)uVar33 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar33 & 7)) ^ 0xff);
      } while( true );
    }
    *(undefined4 *)(local_c8 + 0x3680) = 0;
  }
  lVar20 = *(longlong *)(param_1 + 0xf6d0);
  thunk_FUN_18021cdd8(lVar20 + 0x620);
  if (param_1 == 0) {
    local_e0[0] = 0;
  }
  else {
    lVar24 = *(longlong *)(lVar20 + 0x618);
    *(longlong *)(lVar20 + 0x618) = param_1;
    local_e0[0] = (uint)(lVar24 != param_1);
  }
  if ((*(char *)(lVar15 + 0x688) != '\0') || (local_b8[0] = 1, local_e0[0] != 0)) {
    uVar33 = 1;
    if (*(char *)(local_c0 + 0x662) == '\0') {
      lVar20 = *(longlong *)(param_1 + 0xf7a8);
      if (lVar20 == 0) {
        if ((*(int *)(local_78 + 0x3650) == 0) || (*(int *)(local_c8 + 0x3d84) != 0)) {
          bVar10 = false;
        }
        else {
          bVar10 = true;
        }
        uVar13 = (1 << (ulonglong)(uVar14 & 0x1f)) - 1;
        uVar21 = *(ulonglong *)(param_1 + 0xfe0) >> 0x3d;
        if ((*(uint *)(local_78 + 0x3590) & uVar13) == 0) {
          uVar21 = 0;
        }
        uVar29 = (*(ulonglong *)(param_1 + 0xfe0) ^ uVar21 << 0x3d) & 0xdfffffffffffffff ^
                 uVar21 << 0x3d;
        uVar21 = uVar29 >> 0x3e;
        if ((*(uint *)(local_78 + 0x3594) & uVar13) == 0) {
          uVar21 = 0;
        }
        uVar29 = (uVar29 ^ uVar21 << 0x3e) & 0xbfffffffffffffff ^ uVar21 << 0x3e;
        uVar21 = uVar29 >> 0x34;
        if (*(char *)(local_c0 + 0x65e) == '\0') {
          uVar21 = 7;
        }
        uVar29 = (uVar29 ^ uVar21 << 0x34) & 0xff8fffffffffffff ^ uVar21 << 0x34;
        uVar21 = uVar29 >> 0x38;
        if (!bVar10) {
          uVar21 = 0;
        }
        uVar29 = (uVar29 ^ uVar21 << 0x38) & 0xfeffffffffffffff ^ uVar21 << 0x38;
        uVar21 = uVar29 >> 0x3c;
        if (*(char *)(local_c0 + 0x66f) == '\0') {
          uVar21 = 0;
        }
        uVar21 = (uVar29 ^ uVar21 << 0x3c) & 0xefffffffffffffff ^ uVar21 << 0x3c;
        if ((uVar29 >> 0x39 & 1) == 0) {
          uVar21 = uVar21 & 0xf3ffffffffffffff;
        }
        if ((*(longlong *)(param_1 + 0xfcc0) == *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 400)
            ) || (uVar17 = 0,
                 *(longlong *)(param_1 + 0xfcc0) ==
                 *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1d0))) {
          uVar17 = 1;
        }
        lVar20 = FUN_180140b98(param_1 + 0xf728,param_1 + 0xf18,uVar21,uVar14,uVar17,
                               *(undefined1 *)(param_1 + 0xab));
        if (lVar20 == 0) goto LAB_1801361bc;
      }
      else {
        if ((*(int *)(local_78 + 0x3650) == 0) || (*(int *)(local_c8 + 0x3d84) != 0)) {
          bVar10 = false;
        }
        else {
          bVar10 = true;
        }
        uVar14 = *(uint *)(*(longlong *)(lVar20 + 8) + 0x1214);
        uVar21 = *(ulonglong *)(param_1 + 0xfe0) >> 0x3d;
        if ((*(uint *)(local_78 + 0x3590) & uVar14) == 0) {
          uVar21 = 0;
        }
        uVar29 = (*(ulonglong *)(param_1 + 0xfe0) ^ uVar21 << 0x3d) & 0xdfffffffffffffff ^
                 uVar21 << 0x3d;
        uVar21 = uVar29 >> 0x3e;
        if ((*(uint *)(local_78 + 0x3594) & uVar14) == 0) {
          uVar21 = 0;
        }
        uVar29 = (uVar29 ^ uVar21 << 0x3e) & 0xbfffffffffffffff ^ uVar21 << 0x3e;
        uVar21 = uVar29 >> 0x34;
        if (*(char *)(local_c0 + 0x65e) == '\0') {
          uVar21 = 7;
        }
        uVar29 = (uVar29 ^ uVar21 << 0x34) & 0xff8fffffffffffff ^ uVar21 << 0x34;
        uVar21 = uVar29 >> 0x38;
        if (!bVar10) {
          uVar21 = 0;
        }
        uVar29 = (uVar29 ^ uVar21 << 0x38) & 0xfeffffffffffffff ^ uVar21 << 0x38;
        uVar21 = uVar29 >> 0x39;
        if (*(char *)(*(longlong *)(lVar20 + 8) + 0x126d) == '\x03') {
          uVar21 = 0;
        }
        uVar26 = (uVar29 ^ uVar21 << 0x39) & 0xfdffffffffffffff ^ uVar21 << 0x39;
        uVar29 = uVar26 >> 0x3c;
        if (*(char *)(local_c0 + 0x66f) == '\0') {
          uVar29 = 0;
        }
        uVar29 = (uVar26 ^ uVar29 << 0x3c) & 0xefffffffffffffff ^ uVar29 << 0x3c;
        if ((uVar21 & 1) == 0) {
          uVar29 = uVar29 & 0xf3ffffffffffffff;
        }
        lVar20 = FUN_180140778(lVar20 + 0x10,uVar29,*(undefined8 *)(param_1 + 0xea0));
        uVar33 = (uint)(lVar20 != 0);
      }
    }
    else {
LAB_1801361bc:
      if (*(char *)(local_c0 + 0x662) == '\0') {
        if (4 < uVar14) {
          uVar14 = 4;
        }
        lVar20 = *(longlong *)(param_1 + 0xf6e0);
        if ((*(longlong *)(param_1 + 0xfcc0) == *(longlong *)(lVar20 + 400)) ||
           (iVar12 = 0, *(longlong *)(param_1 + 0xfcc0) == *(longlong *)(lVar20 + 0x1d0))) {
          iVar12 = 10;
        }
        iVar23 = 5;
        if (*(char *)(local_c0 + 0x660) == '\0') {
          iVar23 = iVar12;
        }
        lVar20 = *(longlong *)
                  (lVar20 + (ulonglong)
                            (uint)(iVar23 + *(int *)(&DAT_180223a38 + (ulonglong)uVar14 * 4)) * 8 +
                  0xd8);
      }
      else if (((*(longlong *)(param_1 + 0xf9b8) == 0) && (*(longlong *)(param_1 + 0xf9c0) == 0)) &&
              (*(longlong *)(param_1 + 0xf9c8) == 0)) {
        lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x150);
      }
      else {
        lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x160);
      }
    }
    *(undefined1 *)(lVar15 + 0x688) = 0;
    if (*(longlong *)(param_1 + 0xfcc8) != lVar20) {
      *(longlong *)(param_1 + 0xfcc8) = lVar20;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    local_b8[0] = uVar33;
  }
  lVar20 = local_c8;
  if ((*(uint *)(local_c8 + 0x3694) & 1) != 0) {
    FUN_18012cd20(param_1 + 0x7670,param_1 + 0xb670,1);
    *(undefined8 *)(param_1 + 0x6a60) = *(undefined8 *)(param_1 + 0xb670);
    *(undefined8 *)(param_1 + 0x6a68) = *(undefined8 *)(puVar32 + 0xd9e);
    *(undefined8 *)(param_1 + 0x6a70) = *(undefined8 *)(puVar32 + 0xda0);
    *(undefined8 *)(param_1 + 0x6a78) = *(undefined8 *)(puVar32 + 0xda2);
    *(undefined8 *)(param_1 + 0x6a80) = *(undefined8 *)(puVar32 + 0xda4);
    *(undefined8 *)(param_1 + 0x6a88) = *(undefined8 *)(puVar32 + 0xda6);
    *(undefined8 *)(param_1 + 0x6a90) = *(undefined8 *)(puVar32 + 0xda8);
    *(undefined8 *)(param_1 + 0x6a98) = *(undefined8 *)(puVar32 + 0xdaa);
    *(uint *)(lVar20 + 0x3694) = *(uint *)(lVar20 + 0x3694) & 0xfffffffe;
  }
  if (*(char *)(lVar15 + 0x691) != '\0') {
    uVar35 = *(undefined8 *)(param_1 + 0xf6f8);
    uVar17 = (*local_d8)(0x18021e000);
    iVar12 = (*extraout_x11_05)(uVar17,uVar35,0,4,0,&local_90);
    if (-1 < iVar12) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_90,param_1 + 0x6930,0xc20);
    }
    *(undefined1 *)(lVar15 + 0x691) = 0;
  }
  if (((*(uint *)(local_78 + 0x2940) & 0xf800) != 0) && (*(char *)(lVar15 + 0x692) != '\0')) {
    uVar21 = 0;
    local_b0 = puVar32;
    lStack_a8 = lVar15;
    do {
      puVar31 = (uint *)(param_1 + 0xf694 + uVar21 * 4);
      while( true ) {
        lVar15 = lStack_a8;
        puVar32 = local_b0;
        uVar14 = (*puVar31 & 0xaaaaaaaa) >> 1 | (*puVar31 & 0x55555555) << 1;
        uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
        uVar14 = (uint)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
        if ((1 - (uVar14 >> 5) & 0xff) == 0) break;
        iVar12 = uVar14 + (int)uVar21 * 0x20;
        *(byte *)((longlong)puVar31 + (longlong)((int)uVar14 >> 3)) =
             *(byte *)((longlong)puVar31 + (longlong)((int)uVar14 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
        if (0xff < iVar12) break;
        lVar15 = param_1 + (longlong)iVar12 * 0x40;
        FUN_18012cd20(lVar15 + 0x7670,lVar15 + 0xb670,1);
      }
      uVar14 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar14;
    } while (uVar14 < 8);
    uVar17 = (*local_d8)();
    (*extraout_x11_06)(uVar17,*(undefined8 *)(param_1 + 0xf708),0,0,param_1 + 0x7670,0,0);
    *(undefined1 *)(lVar15 + 0x692) = 0;
  }
  if (*(char *)(lVar15 + 0x6c3) != '\0') {
    uVar35 = *(undefined8 *)(param_1 + 0xf7d8);
    uVar17 = (*local_d8)(0x18021e000);
    iVar12 = (*extraout_x11_07)(uVar17,uVar35,0,4,0,&local_90);
    if (-1 < iVar12) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_90,param_1 + 0x6460,0x4d0);
    }
    *(undefined1 *)(lVar15 + 0x6c3) = 0;
  }
  if (*(char *)(lVar15 + 0x6b6) != '\0') {
    uVar35 = *(undefined8 *)(param_1 + 0xf7c0);
    uVar17 = (*local_d8)(0x18021e000);
    iVar12 = (*extraout_x11_08)(uVar17,uVar35,0,4,0,&local_90);
    if (-1 < iVar12) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_90,param_1 + 0x54a0,0xec0);
    }
    *(undefined1 *)(lVar15 + 0x6b6) = 0;
  }
  if (*(char *)(lVar15 + 0x6b4) != '\0') {
    uVar35 = *(undefined8 *)(puVar32 + 0x1dec);
    uVar17 = (*local_d8)(0x18021e000);
    iVar12 = (*extraout_x11_09)(uVar17,uVar35,0,4,0,&local_90);
    if (-1 < iVar12) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_90,param_1 + 0x51b0,0x2f0);
    }
    *(undefined1 *)(lVar15 + 0x6b4) = 0;
  }
  if (*(char *)(lVar15 + 0x6b5) != '\0') {
    uVar34 = *(undefined4 *)(param_1 + 0xa4);
    uVar35 = *(undefined8 *)(puVar32 + 0x1dee);
    uVar17 = (*local_d8)(0x18021e000);
    iVar12 = (*extraout_x11_10)(uVar17,uVar35,0,4,0,&local_90);
    if (-1 < iVar12) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_90,param_1 + 0x1070,uVar34);
    }
    *(undefined1 *)(lVar15 + 0x6b5) = 0;
  }
  pcVar9 = local_d8;
  if (local_e0[0] != 0) {
    local_90 = *(undefined8 **)(puVar32 + 0x1dec);
    uStack_88 = *(undefined8 *)(puVar32 + 0x1dee);
    local_70 = *(longlong *)(param_1 + 0xf7d8);
    local_68 = *(longlong *)(param_1 + 0xf7c0);
    local_60 = *(longlong *)(puVar32 + 0x1df2);
    uVar17 = (*local_d8)(0x18021e000);
    (*extraout_x11_11)(uVar17,3,2,&local_90);
    uVar17 = (*pcVar9)(0x18021e000);
    (*extraout_x11_12)(uVar17,3,3,&local_70);
    uVar17 = (*pcVar9)(0x18021e000);
    (*extraout_x11_13)(uVar17,3,2,&local_90);
  }
  pcVar9 = local_d8;
  if (*(char *)(lVar15 + 0x6b7) != '\0') {
    uVar35 = *(undefined8 *)(puVar32 + 0x1df2);
    uVar17 = (*local_d8)(0x18021e000);
    iVar12 = (*extraout_x11_14)(uVar17,uVar35,0,4,0,&local_90);
    if (-1 < iVar12) {
      uVar17 = *(undefined8 *)(param_1 + 0x6360);
      uVar38 = *(undefined8 *)(param_1 + 0x6378);
      uVar30 = *(undefined8 *)(param_1 + 0x6370);
      local_90[1] = *(undefined8 *)(param_1 + 0x6368);
      *local_90 = uVar17;
      local_90[3] = uVar38;
      local_90[2] = uVar30;
      uVar17 = *(undefined8 *)(param_1 + 0x6380);
      uVar38 = *(undefined8 *)(param_1 + 0x6398);
      uVar30 = *(undefined8 *)(param_1 + 0x6390);
      local_90[5] = *(undefined8 *)(param_1 + 0x6388);
      local_90[4] = uVar17;
      local_90[7] = uVar38;
      local_90[6] = uVar30;
      uVar17 = *(undefined8 *)(param_1 + 0x63a0);
      uVar38 = *(undefined8 *)(param_1 + 0x63b8);
      uVar30 = *(undefined8 *)(param_1 + 0x63b0);
      local_90[9] = *(undefined8 *)(param_1 + 0x63a8);
      local_90[8] = uVar17;
      local_90[0xb] = uVar38;
      local_90[10] = uVar30;
      uVar17 = *(undefined8 *)(param_1 + 0x63c0);
      uVar38 = *(undefined8 *)(param_1 + 0x63d8);
      uVar30 = *(undefined8 *)(param_1 + 0x63d0);
      local_90[0xd] = *(undefined8 *)(param_1 + 0x63c8);
      local_90[0xc] = uVar17;
      local_90[0xf] = uVar38;
      local_90[0xe] = uVar30;
      uVar17 = *(undefined8 *)(param_1 + 0x63e0);
      uVar38 = *(undefined8 *)(param_1 + 0x63f8);
      uVar30 = *(undefined8 *)(param_1 + 0x63f0);
      local_90[0x11] = *(undefined8 *)(param_1 + 0x63e8);
      local_90[0x10] = uVar17;
      local_90[0x13] = uVar38;
      local_90[0x12] = uVar30;
      uVar17 = *(undefined8 *)(param_1 + 0x6400);
      uVar38 = *(undefined8 *)(param_1 + 0x6418);
      uVar30 = *(undefined8 *)(param_1 + 0x6410);
      local_90[0x15] = *(undefined8 *)(param_1 + 0x6408);
      local_90[0x14] = uVar17;
      local_90[0x17] = uVar38;
      local_90[0x16] = uVar30;
      uVar17 = *(undefined8 *)(param_1 + 0x6420);
      uVar38 = *(undefined8 *)(param_1 + 0x6438);
      uVar30 = *(undefined8 *)(param_1 + 0x6430);
      local_90[0x19] = *(undefined8 *)(param_1 + 0x6428);
      local_90[0x18] = uVar17;
      local_90[0x1b] = uVar38;
      local_90[0x1a] = uVar30;
      auVar37 = *(undefined1 (*) [16])(param_1 + 0x6440);
      uVar30 = *(undefined8 *)(param_1 + 0x6458);
      uVar17 = *(undefined8 *)(param_1 + 0x6450);
      local_90[0x1d] = auVar37._8_8_;
      local_90[0x1c] = auVar37._0_8_;
      local_90[0x1f] = uVar30;
      local_90[0x1e] = uVar17;
      uVar17 = (*pcVar9)(0x18021e000);
      (*extraout_x11_15)(uVar17,uVar35,0);
    }
    *(undefined1 *)(lVar15 + 0x6b7) = 0;
  }
  pcVar9 = local_d8;
  if ((*(char *)(lVar15 + 0x6c1) != '\0') || (local_e0[0] != 0)) {
    lVar20 = *(longlong *)(param_1 + 0xf9b0);
    if ((lVar20 == 0) && (lVar20 = *(longlong *)(param_1 + 0xf9d0), lVar20 == 0)) {
      fVar36 = 1.0;
      fVar39 = 1.0;
    }
    else {
      uVar14 = *(uint *)(lVar20 + 0x24);
      (*local_d8)(0x18021e000);
      uVar13 = (*extraout_x11_16)(lVar20,0);
      uVar33 = *(uint *)(lVar20 + 0x28);
      fVar39 = (float)uVar13 / (float)uVar14;
      (*pcVar9)(0x18021e000);
      uVar14 = (*extraout_x11_17)(lVar20,0);
      fVar36 = (float)uVar14 / (float)uVar33;
    }
    auVar37 = NEON_scvtf(*(undefined1 (*) [16])(param_1 + 0xe60),4);
    iVar12 = (int)(auVar37._12_4_ * fVar36);
    *(ulonglong *)(param_1 + 0xe78) = CONCAT44(iVar12,(int)(auVar37._8_4_ * fVar39));
    *(ulonglong *)(param_1 + 0xe70) =
         CONCAT44((int)(auVar37._4_4_ * fVar36),(int)(auVar37._0_4_ * fVar39));
    lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    if ((((*(int *)(param_1 + 0xe70) != *(int *)(lVar20 + 0xbe8)) ||
         (*(int *)(param_1 + 0xe74) != *(int *)(lVar20 + 0xbec))) ||
        (*(int *)(param_1 + 0xe78) != *(int *)(lVar20 + 0xbf0))) ||
       (iVar12 != *(int *)(lVar20 + 0xbf4))) {
      uVar17 = (*local_d8)();
      (*extraout_x11_18)(uVar17,1,param_1 + 0xe70);
      uVar17 = *(undefined8 *)(param_1 + 0xe70);
      *(undefined8 *)(lVar20 + 0xbf0) = *(undefined8 *)(param_1 + 0xe78);
      *(undefined8 *)(lVar20 + 0xbe8) = uVar17;
    }
    pcVar9 = local_d8;
    *(undefined1 *)(lVar15 + 0x6c1) = 0;
    if (local_e0[0] != 0) {
      local_90 = *(undefined8 **)(param_1 + 0xf6f8);
      uStack_88 = *(undefined8 *)(puVar32 + 0x1dc0);
      local_80 = *(undefined8 *)(param_1 + 0xf708);
      uVar17 = (*local_d8)(0x18021e000);
      (*extraout_x11_19)(uVar17,0,3,&local_90);
      uVar17 = (*pcVar9)(0x18021e000);
      (*extraout_x11_20)(uVar17,0,2,&local_90);
      uVar17 = (*pcVar9)(0x18021e000);
      (*extraout_x11_21)(uVar17,0,3,&local_90);
    }
  }
  if ((*(char *)(lVar15 + 0x68a) != '\0') || (local_e0[0] != 0)) {
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    cVar11 = *(longlong *)(lVar20 + 0xbc0) != 0;
    if ((bool)cVar11) {
      *(undefined8 *)(lVar20 + 0xbc0) = 0;
    }
    if (*(longlong *)(lVar20 + 0xbc8) != 0) {
      *(undefined8 *)(lVar20 + 0xbc8) = 0;
      cVar11 = cVar11 + '\x01';
    }
    if (*(longlong *)(lVar20 + 0xbd0) != 0) {
      *(undefined8 *)(lVar20 + 0xbd0) = 0;
      cVar11 = cVar11 + '\x01';
    }
    if (*(longlong *)(lVar20 + 0xbd8) != 0) {
      *(undefined8 *)(lVar20 + 0xbd8) = 0;
      cVar11 = cVar11 + '\x01';
    }
    if ((cVar11 != '\0') || (*(longlong *)(lVar20 + 0xbe0) != 0)) {
      uVar17 = (*local_d8)();
      (*extraout_x11_22)(uVar17,4,&local_70,0);
      *(undefined8 *)(lVar20 + 0xbe0) = 0;
    }
  }
  if ((*(char *)(lVar15 + 0x689) != '\0') || (local_e0[0] != 0)) {
    lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    if (*(char *)(local_c0 + 0x662) == '\0') {
      if (*(longlong *)(lVar20 + 0x9f0) != *(longlong *)(param_1 + 0xf7e8)) {
        *(longlong *)(lVar20 + 0x9f0) = *(longlong *)(param_1 + 0xf7e8);
        uVar17 = (*local_d8)();
        (*extraout_x11_23)(uVar17,0x30,1,extraout_x8 + 0x9f0);
      }
      lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar10 = *(longlong *)(lVar20 + 0x870) != *(longlong *)(param_1 + 0xf828);
      if (bVar10) {
        *(longlong *)(lVar20 + 0x870) = *(longlong *)(param_1 + 0xf828);
      }
      uVar14 = (uint)bVar10;
      if (*(longlong *)(lVar20 + 0x878) == *(longlong *)(puVar32 + 0x1e0c)) {
LAB_180136bb8:
        uVar33 = 3;
        iVar12 = 0;
      }
      else {
        *(longlong *)(lVar20 + 0x878) = *(longlong *)(puVar32 + 0x1e0c);
        if (bVar10) {
          uVar14 = 2;
          goto LAB_180136bb8;
        }
        iVar12 = 1;
        uVar14 = 1;
        uVar33 = 2;
      }
      uVar13 = uVar14;
      if ((*(longlong *)(lVar20 + 0x880) != *(longlong *)(puVar32 + 0x1e0e)) &&
         (*(longlong *)(lVar20 + 0x880) = *(longlong *)(puVar32 + 0x1e0e), uVar13 = uVar33,
         uVar14 == 0)) {
        iVar12 = 2;
        uVar13 = 1;
      }
      if (*(longlong *)(lVar20 + 0x888) != *(longlong *)(puVar32 + 0x1e10)) {
        *(longlong *)(lVar20 + 0x888) = *(longlong *)(puVar32 + 0x1e10);
        if (uVar13 == 0) {
          iVar12 = 3;
          uVar13 = 1;
        }
        else {
          uVar13 = 4 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x890) != *(longlong *)(puVar32 + 0x1e12)) {
        *(longlong *)(lVar20 + 0x890) = *(longlong *)(puVar32 + 0x1e12);
        if (uVar13 == 0) {
          iVar12 = 4;
          uVar13 = 1;
        }
        else {
          uVar13 = 5 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x898) != *(longlong *)(puVar32 + 0x1e14)) {
        *(longlong *)(lVar20 + 0x898) = *(longlong *)(puVar32 + 0x1e14);
        if (uVar13 == 0) {
          iVar12 = 5;
          uVar13 = 1;
        }
        else {
          uVar13 = 6 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8a0) != *(longlong *)(puVar32 + 0x1e16)) {
        *(longlong *)(lVar20 + 0x8a0) = *(longlong *)(puVar32 + 0x1e16);
        if (uVar13 == 0) {
          iVar12 = 6;
          uVar13 = 1;
        }
        else {
          uVar13 = 7 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8a8) != *(longlong *)(puVar32 + 0x1e18)) {
        *(longlong *)(lVar20 + 0x8a8) = *(longlong *)(puVar32 + 0x1e18);
        if (uVar13 == 0) {
          iVar12 = 7;
          uVar13 = 1;
        }
        else {
          uVar13 = 8 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8b0) != *(longlong *)(puVar32 + 0x1e1a)) {
        *(longlong *)(lVar20 + 0x8b0) = *(longlong *)(puVar32 + 0x1e1a);
        if (uVar13 == 0) {
          iVar12 = 8;
          uVar13 = 1;
        }
        else {
          uVar13 = 9 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8b8) != *(longlong *)(puVar32 + 0x1e1c)) {
        *(longlong *)(lVar20 + 0x8b8) = *(longlong *)(puVar32 + 0x1e1c);
        if (uVar13 == 0) {
          iVar12 = 9;
          uVar13 = 1;
        }
        else {
          uVar13 = 10 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8c0) != *(longlong *)(puVar32 + 0x1e1e)) {
        *(longlong *)(lVar20 + 0x8c0) = *(longlong *)(puVar32 + 0x1e1e);
        if (uVar13 == 0) {
          iVar12 = 10;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xb - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8c8) != *(longlong *)(puVar32 + 0x1e20)) {
        *(longlong *)(lVar20 + 0x8c8) = *(longlong *)(puVar32 + 0x1e20);
        if (uVar13 == 0) {
          iVar12 = 0xb;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xc - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8d0) != *(longlong *)(puVar32 + 0x1e22)) {
        *(longlong *)(lVar20 + 0x8d0) = *(longlong *)(puVar32 + 0x1e22);
        if (uVar13 == 0) {
          iVar12 = 0xc;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xd - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8d8) != *(longlong *)(puVar32 + 0x1e24)) {
        *(longlong *)(lVar20 + 0x8d8) = *(longlong *)(puVar32 + 0x1e24);
        if (uVar13 == 0) {
          iVar12 = 0xd;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xe - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8e0) != *(longlong *)(puVar32 + 0x1e26)) {
        *(longlong *)(lVar20 + 0x8e0) = *(longlong *)(puVar32 + 0x1e26);
        if (uVar13 == 0) {
          iVar12 = 0xe;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xf - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8e8) == *(longlong *)(puVar32 + 0x1e28)) {
LAB_180136e24:
        if (uVar13 != 0) goto LAB_180136e28;
      }
      else {
        *(longlong *)(lVar20 + 0x8e8) = *(longlong *)(puVar32 + 0x1e28);
        if (uVar13 != 0) {
          uVar13 = 0x10 - iVar12;
          goto LAB_180136e24;
        }
        iVar12 = 0xf;
        uVar13 = 1;
LAB_180136e28:
        (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
        (*extraout_x11_24)();
      }
      lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar10 = *(longlong *)(lVar20 + 0x8f0) != *(longlong *)(param_1 + 0xf8a8);
      if (bVar10) {
        *(longlong *)(lVar20 + 0x8f0) = *(longlong *)(param_1 + 0xf8a8);
      }
      uVar14 = (uint)bVar10;
      if (*(longlong *)(lVar20 + 0x8f8) == *(longlong *)(puVar32 + 0x1e2c)) {
LAB_180136eb0:
        uVar33 = 3;
        iVar12 = 0x10;
      }
      else {
        *(longlong *)(lVar20 + 0x8f8) = *(longlong *)(puVar32 + 0x1e2c);
        if (bVar10) {
          uVar14 = 2;
          goto LAB_180136eb0;
        }
        iVar12 = 0x11;
        uVar14 = 1;
        uVar33 = 2;
      }
      uVar13 = uVar14;
      if ((*(longlong *)(lVar20 + 0x900) != *(longlong *)(puVar32 + 0x1e2e)) &&
         (*(longlong *)(lVar20 + 0x900) = *(longlong *)(puVar32 + 0x1e2e), uVar13 = uVar33,
         uVar14 == 0)) {
        iVar12 = 0x12;
        uVar13 = 1;
      }
      if (*(longlong *)(lVar20 + 0x908) != *(longlong *)(puVar32 + 0x1e30)) {
        *(longlong *)(lVar20 + 0x908) = *(longlong *)(puVar32 + 0x1e30);
        if (uVar13 == 0) {
          iVar12 = 0x13;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x14 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x910) != *(longlong *)(puVar32 + 0x1e32)) {
        *(longlong *)(lVar20 + 0x910) = *(longlong *)(puVar32 + 0x1e32);
        if (uVar13 == 0) {
          iVar12 = 0x14;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x15 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x918) != *(longlong *)(puVar32 + 0x1e34)) {
        *(longlong *)(lVar20 + 0x918) = *(longlong *)(puVar32 + 0x1e34);
        if (uVar13 == 0) {
          iVar12 = 0x15;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x16 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x920) != *(longlong *)(puVar32 + 0x1e36)) {
        *(longlong *)(lVar20 + 0x920) = *(longlong *)(puVar32 + 0x1e36);
        if (uVar13 == 0) {
          iVar12 = 0x16;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x17 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x928) != *(longlong *)(puVar32 + 0x1e38)) {
        *(longlong *)(lVar20 + 0x928) = *(longlong *)(puVar32 + 0x1e38);
        if (uVar13 == 0) {
          iVar12 = 0x17;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x18 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x930) != *(longlong *)(puVar32 + 0x1e3a)) {
        *(longlong *)(lVar20 + 0x930) = *(longlong *)(puVar32 + 0x1e3a);
        if (uVar13 == 0) {
          iVar12 = 0x18;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x19 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x938) != *(longlong *)(puVar32 + 0x1e3c)) {
        *(longlong *)(lVar20 + 0x938) = *(longlong *)(puVar32 + 0x1e3c);
        if (uVar13 == 0) {
          iVar12 = 0x19;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1a - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x940) != *(longlong *)(puVar32 + 0x1e3e)) {
        *(longlong *)(lVar20 + 0x940) = *(longlong *)(puVar32 + 0x1e3e);
        if (uVar13 == 0) {
          iVar12 = 0x1a;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1b - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x948) != *(longlong *)(puVar32 + 0x1e40)) {
        *(longlong *)(lVar20 + 0x948) = *(longlong *)(puVar32 + 0x1e40);
        if (uVar13 == 0) {
          iVar12 = 0x1b;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1c - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x950) != *(longlong *)(puVar32 + 0x1e42)) {
        *(longlong *)(lVar20 + 0x950) = *(longlong *)(puVar32 + 0x1e42);
        if (uVar13 == 0) {
          iVar12 = 0x1c;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1d - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x958) != *(longlong *)(puVar32 + 0x1e44)) {
        *(longlong *)(lVar20 + 0x958) = *(longlong *)(puVar32 + 0x1e44);
        if (uVar13 == 0) {
          iVar12 = 0x1d;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1e - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x960) != *(longlong *)(puVar32 + 0x1e46)) {
        *(longlong *)(lVar20 + 0x960) = *(longlong *)(puVar32 + 0x1e46);
        if (uVar13 == 0) {
          iVar12 = 0x1e;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1f - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x968) == *(longlong *)(puVar32 + 0x1e48)) {
LAB_18013711c:
        if (uVar13 != 0) goto LAB_180137120;
      }
      else {
        *(longlong *)(lVar20 + 0x968) = *(longlong *)(puVar32 + 0x1e48);
        if (uVar13 != 0) {
          uVar13 = 0x20 - iVar12;
          goto LAB_18013711c;
        }
        iVar12 = 0x1f;
        uVar13 = 1;
LAB_180137120:
        (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
        (*extraout_x11_25)();
      }
      lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar10 = *(longlong *)(lVar20 + 0x970) != *(longlong *)(param_1 + 0xf928);
      if (bVar10) {
        *(longlong *)(lVar20 + 0x970) = *(longlong *)(param_1 + 0xf928);
      }
      uVar14 = (uint)bVar10;
      if (*(longlong *)(lVar20 + 0x978) == *(longlong *)(puVar32 + 0x1e4c)) {
LAB_1801371a8:
        uVar33 = 3;
        iVar12 = 0x20;
      }
      else {
        *(longlong *)(lVar20 + 0x978) = *(longlong *)(puVar32 + 0x1e4c);
        if (bVar10) {
          uVar14 = 2;
          goto LAB_1801371a8;
        }
        iVar12 = 0x21;
        uVar14 = 1;
        uVar33 = 2;
      }
      uVar13 = uVar14;
      if ((*(longlong *)(lVar20 + 0x980) != *(longlong *)(puVar32 + 0x1e4e)) &&
         (*(longlong *)(lVar20 + 0x980) = *(longlong *)(puVar32 + 0x1e4e), uVar13 = uVar33,
         uVar14 == 0)) {
        iVar12 = 0x22;
        uVar13 = 1;
      }
      if (*(longlong *)(lVar20 + 0x988) != *(longlong *)(puVar32 + 0x1e50)) {
        *(longlong *)(lVar20 + 0x988) = *(longlong *)(puVar32 + 0x1e50);
        if (uVar13 == 0) {
          iVar12 = 0x23;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x24 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x990) != *(longlong *)(puVar32 + 0x1e52)) {
        *(longlong *)(lVar20 + 0x990) = *(longlong *)(puVar32 + 0x1e52);
        if (uVar13 == 0) {
          iVar12 = 0x24;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x25 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x998) != *(longlong *)(puVar32 + 0x1e54)) {
        *(longlong *)(lVar20 + 0x998) = *(longlong *)(puVar32 + 0x1e54);
        if (uVar13 == 0) {
          iVar12 = 0x25;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x26 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9a0) != *(longlong *)(puVar32 + 0x1e56)) {
        *(longlong *)(lVar20 + 0x9a0) = *(longlong *)(puVar32 + 0x1e56);
        if (uVar13 == 0) {
          iVar12 = 0x26;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x27 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9a8) != *(longlong *)(puVar32 + 0x1e58)) {
        *(longlong *)(lVar20 + 0x9a8) = *(longlong *)(puVar32 + 0x1e58);
        if (uVar13 == 0) {
          iVar12 = 0x27;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x28 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9b0) != *(longlong *)(puVar32 + 0x1e5a)) {
        *(longlong *)(lVar20 + 0x9b0) = *(longlong *)(puVar32 + 0x1e5a);
        if (uVar13 == 0) {
          iVar12 = 0x28;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x29 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9b8) != *(longlong *)(puVar32 + 0x1e5c)) {
        *(longlong *)(lVar20 + 0x9b8) = *(longlong *)(puVar32 + 0x1e5c);
        if (uVar13 == 0) {
          iVar12 = 0x29;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x2a - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9c0) != *(longlong *)(puVar32 + 0x1e5e)) {
        *(longlong *)(lVar20 + 0x9c0) = *(longlong *)(puVar32 + 0x1e5e);
        if (uVar13 == 0) {
          iVar12 = 0x2a;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x2b - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9c8) != *(longlong *)(puVar32 + 0x1e60)) {
        *(longlong *)(lVar20 + 0x9c8) = *(longlong *)(puVar32 + 0x1e60);
        if (uVar13 == 0) {
          iVar12 = 0x2b;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x2c - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9d0) != *(longlong *)(puVar32 + 0x1e62)) {
        *(longlong *)(lVar20 + 0x9d0) = *(longlong *)(puVar32 + 0x1e62);
        if (uVar13 == 0) {
          iVar12 = 0x2c;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x2d - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9d8) != *(longlong *)(puVar32 + 0x1e64)) {
        *(longlong *)(lVar20 + 0x9d8) = *(longlong *)(puVar32 + 0x1e64);
        if (uVar13 == 0) {
          iVar12 = 0x2d;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x2e - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9e0) != *(longlong *)(puVar32 + 0x1e66)) {
        *(longlong *)(lVar20 + 0x9e0) = *(longlong *)(puVar32 + 0x1e66);
        if (uVar13 == 0) {
          iVar12 = 0x2e;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x2f - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x9e8) != *(longlong *)(puVar32 + 0x1e68)) {
        *(longlong *)(lVar20 + 0x9e8) = *(longlong *)(puVar32 + 0x1e68);
        if (uVar13 == 0) {
          iVar12 = 0x2f;
          uVar13 = 1;
          goto LAB_1801378cc;
        }
        iVar23 = 0x30;
LAB_1801378c4:
        uVar13 = iVar23 - iVar12;
      }
LAB_1801378c8:
      if (uVar13 != 0) goto LAB_1801378cc;
    }
    else {
      bVar10 = *(longlong *)(lVar20 + 0x8f0) != 0;
      if (bVar10) {
        *(undefined8 *)(lVar20 + 0x8f0) = 0;
      }
      uVar14 = (uint)bVar10;
      if (*(longlong *)(lVar20 + 0x8f8) == 0) {
LAB_18013744c:
        uVar33 = 3;
        iVar12 = 0x10;
      }
      else {
        *(undefined8 *)(lVar20 + 0x8f8) = 0;
        if (bVar10) {
          uVar14 = 2;
          goto LAB_18013744c;
        }
        iVar12 = 0x11;
        uVar14 = 1;
        uVar33 = 2;
      }
      uVar13 = uVar14;
      if ((*(longlong *)(lVar20 + 0x900) != 0) &&
         (*(undefined8 *)(lVar20 + 0x900) = 0, uVar13 = uVar33, uVar14 == 0)) {
        iVar12 = 0x12;
        uVar13 = 1;
      }
      if (*(longlong *)(lVar20 + 0x908) != 0) {
        *(undefined8 *)(lVar20 + 0x908) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x13;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x14 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x910) != 0) {
        *(undefined8 *)(lVar20 + 0x910) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x14;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x15 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x918) != 0) {
        *(undefined8 *)(lVar20 + 0x918) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x15;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x16 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x920) != 0) {
        *(undefined8 *)(lVar20 + 0x920) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x16;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x17 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x928) != 0) {
        *(undefined8 *)(lVar20 + 0x928) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x17;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x18 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x930) != 0) {
        *(undefined8 *)(lVar20 + 0x930) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x18;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x19 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x938) != 0) {
        *(undefined8 *)(lVar20 + 0x938) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x19;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1a - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x940) != 0) {
        *(undefined8 *)(lVar20 + 0x940) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x1a;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1b - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x948) != 0) {
        *(undefined8 *)(lVar20 + 0x948) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x1b;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1c - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x950) != 0) {
        *(undefined8 *)(lVar20 + 0x950) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x1c;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1d - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x958) != 0) {
        *(undefined8 *)(lVar20 + 0x958) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x1d;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1e - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x960) != 0) {
        *(undefined8 *)(lVar20 + 0x960) = 0;
        if (uVar13 == 0) {
          iVar12 = 0x1e;
          uVar13 = 1;
        }
        else {
          uVar13 = 0x1f - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x968) == 0) {
LAB_180137648:
        if (uVar13 != 0) goto LAB_18013764c;
      }
      else {
        *(undefined8 *)(lVar20 + 0x968) = 0;
        if (uVar13 != 0) {
          uVar13 = 0x20 - iVar12;
          goto LAB_180137648;
        }
        iVar12 = 0x1f;
        uVar13 = 1;
LAB_18013764c:
        (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
        (*extraout_x11_26)();
      }
      lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar10 = *(longlong *)(lVar20 + 0x870) != *(longlong *)(param_1 + 0xf9a8);
      if (bVar10) {
        *(longlong *)(lVar20 + 0x870) = *(longlong *)(param_1 + 0xf9a8);
      }
      uVar14 = (uint)bVar10;
      if (*(longlong *)(lVar20 + 0x878) == 0) {
LAB_1801376cc:
        uVar33 = 3;
        iVar12 = 0;
      }
      else {
        *(undefined8 *)(lVar20 + 0x878) = 0;
        if (bVar10) {
          uVar14 = 2;
          goto LAB_1801376cc;
        }
        iVar12 = 1;
        uVar14 = 1;
        uVar33 = 2;
      }
      uVar13 = uVar14;
      if ((*(longlong *)(lVar20 + 0x880) != 0) &&
         (*(undefined8 *)(lVar20 + 0x880) = 0, uVar13 = uVar33, uVar14 == 0)) {
        iVar12 = 2;
        uVar13 = 1;
      }
      if (*(longlong *)(lVar20 + 0x888) != 0) {
        *(undefined8 *)(lVar20 + 0x888) = 0;
        if (uVar13 == 0) {
          iVar12 = 3;
          uVar13 = 1;
        }
        else {
          uVar13 = 4 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x890) != 0) {
        *(undefined8 *)(lVar20 + 0x890) = 0;
        if (uVar13 == 0) {
          iVar12 = 4;
          uVar13 = 1;
        }
        else {
          uVar13 = 5 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x898) != 0) {
        *(undefined8 *)(lVar20 + 0x898) = 0;
        if (uVar13 == 0) {
          iVar12 = 5;
          uVar13 = 1;
        }
        else {
          uVar13 = 6 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8a0) != 0) {
        *(undefined8 *)(lVar20 + 0x8a0) = 0;
        if (uVar13 == 0) {
          iVar12 = 6;
          uVar13 = 1;
        }
        else {
          uVar13 = 7 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8a8) != 0) {
        *(undefined8 *)(lVar20 + 0x8a8) = 0;
        if (uVar13 == 0) {
          iVar12 = 7;
          uVar13 = 1;
        }
        else {
          uVar13 = 8 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8b0) != 0) {
        *(undefined8 *)(lVar20 + 0x8b0) = 0;
        if (uVar13 == 0) {
          iVar12 = 8;
          uVar13 = 1;
        }
        else {
          uVar13 = 9 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8b8) != 0) {
        *(undefined8 *)(lVar20 + 0x8b8) = 0;
        if (uVar13 == 0) {
          iVar12 = 9;
          uVar13 = 1;
        }
        else {
          uVar13 = 10 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8c0) != 0) {
        *(undefined8 *)(lVar20 + 0x8c0) = 0;
        if (uVar13 == 0) {
          iVar12 = 10;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xb - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8c8) != 0) {
        *(undefined8 *)(lVar20 + 0x8c8) = 0;
        if (uVar13 == 0) {
          iVar12 = 0xb;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xc - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8d0) != 0) {
        *(undefined8 *)(lVar20 + 0x8d0) = 0;
        if (uVar13 == 0) {
          iVar12 = 0xc;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xd - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8d8) != 0) {
        *(undefined8 *)(lVar20 + 0x8d8) = 0;
        if (uVar13 == 0) {
          iVar12 = 0xd;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xe - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8e0) != 0) {
        *(undefined8 *)(lVar20 + 0x8e0) = 0;
        if (uVar13 == 0) {
          iVar12 = 0xe;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xf - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x8e8) == 0) goto LAB_1801378c8;
      *(undefined8 *)(lVar20 + 0x8e8) = 0;
      if (uVar13 != 0) {
        iVar23 = 0x10;
        goto LAB_1801378c4;
      }
      iVar12 = 0xf;
      uVar13 = 1;
LAB_1801378cc:
      (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
      (*extraout_x11_27)();
    }
    *(undefined1 *)(lVar15 + 0x689) = 0;
  }
  puVar31 = (uint *)(param_1 + 0x18);
  if (((*(char *)(lVar15 + 0x6c0) != '\0') || (local_e0[0] != 0)) &&
     (*(char *)(local_c0 + 0x662) == '\0')) {
    lVar20 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
    bVar10 = *(longlong *)(lVar20 + 0x810) != *(longlong *)(param_1 + 0xfba0);
    if (bVar10) {
      *(longlong *)(lVar20 + 0x810) = *(longlong *)(param_1 + 0xfba0);
    }
    uVar14 = (uint)bVar10;
    if (*(longlong *)(lVar20 + 0x818) == *(longlong *)(puVar32 + 0x1eea)) {
LAB_18013797c:
      uVar33 = 3;
      iVar12 = 0;
    }
    else {
      *(longlong *)(lVar20 + 0x818) = *(longlong *)(puVar32 + 0x1eea);
      if (bVar10) {
        uVar14 = 2;
        goto LAB_18013797c;
      }
      iVar12 = 1;
      uVar14 = 1;
      uVar33 = 2;
    }
    uVar13 = uVar14;
    if ((*(longlong *)(lVar20 + 0x820) != *(longlong *)(puVar32 + 0x1eec)) &&
       (*(longlong *)(lVar20 + 0x820) = *(longlong *)(puVar32 + 0x1eec), uVar13 = uVar33,
       uVar14 == 0)) {
      iVar12 = 2;
      uVar13 = 1;
    }
    if (*(longlong *)(lVar20 + 0x828) == *(longlong *)(puVar32 + 0x1eee)) {
LAB_1801379d8:
      if (uVar13 != 0) goto LAB_1801379dc;
    }
    else {
      *(longlong *)(lVar20 + 0x828) = *(longlong *)(puVar32 + 0x1eee);
      if (uVar13 != 0) {
        uVar13 = 4 - iVar12;
        goto LAB_1801379d8;
      }
      iVar12 = 3;
      uVar13 = 1;
LAB_1801379dc:
      (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
      (*extraout_x11_28)();
    }
    lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    bVar10 = *(longlong *)(lVar20 + 0x838) != *(longlong *)(param_1 + 0xfbc8);
    if (bVar10) {
      *(longlong *)(lVar20 + 0x838) = *(longlong *)(param_1 + 0xfbc8);
    }
    uVar14 = (uint)bVar10;
    if (*(longlong *)(lVar20 + 0x840) == *(longlong *)(puVar32 + 0x1ef4)) {
LAB_180137a6c:
      uVar33 = 3;
      iVar12 = 5;
    }
    else {
      *(longlong *)(lVar20 + 0x840) = *(longlong *)(puVar32 + 0x1ef4);
      if (bVar10) {
        uVar14 = 2;
        goto LAB_180137a6c;
      }
      iVar12 = 6;
      uVar14 = 1;
      uVar33 = 2;
    }
    uVar13 = uVar14;
    if ((*(longlong *)(lVar20 + 0x848) != *(longlong *)(puVar32 + 0x1ef6)) &&
       (*(longlong *)(lVar20 + 0x848) = *(longlong *)(puVar32 + 0x1ef6), uVar13 = uVar33,
       uVar14 == 0)) {
      iVar12 = 7;
      uVar13 = 1;
    }
    if (*(longlong *)(lVar20 + 0x850) == *(longlong *)(puVar32 + 0x1ef8)) {
LAB_180137ac8:
      if (uVar13 != 0) goto LAB_180137acc;
    }
    else {
      *(longlong *)(lVar20 + 0x850) = *(longlong *)(puVar32 + 0x1ef8);
      if (uVar13 != 0) {
        uVar13 = 9 - iVar12;
        goto LAB_180137ac8;
      }
      iVar12 = 8;
      uVar13 = 1;
LAB_180137acc:
      (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
      (*extraout_x11_29)();
    }
    lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    bVar10 = *(longlong *)(lVar20 + 0x860) != *(longlong *)(param_1 + 0xfbf0);
    if (bVar10) {
      *(longlong *)(lVar20 + 0x860) = *(longlong *)(param_1 + 0xfbf0);
    }
    uVar14 = (uint)bVar10;
    if (*(longlong *)(lVar20 + 0x868) == *(longlong *)(puVar32 + 0x1efe)) {
LAB_180137b54:
      uVar33 = 3;
      iVar12 = 10;
    }
    else {
      *(longlong *)(lVar20 + 0x868) = *(longlong *)(puVar32 + 0x1efe);
      if (bVar10) {
        uVar14 = 2;
        goto LAB_180137b54;
      }
      iVar12 = 0xb;
      uVar14 = 1;
      uVar33 = 2;
    }
    uVar13 = uVar14;
    if ((*(longlong *)(lVar20 + 0x870) != *(longlong *)(puVar32 + 0x1f00)) &&
       (*(longlong *)(lVar20 + 0x870) = *(longlong *)(puVar32 + 0x1f00), uVar13 = uVar33,
       uVar14 == 0)) {
      iVar12 = 0xc;
      uVar13 = 1;
    }
    if (*(longlong *)(lVar20 + 0x878) == *(longlong *)(puVar32 + 0x1f02)) {
LAB_180137bb0:
      if (uVar13 != 0) goto LAB_180137bb4;
    }
    else {
      *(longlong *)(lVar20 + 0x878) = *(longlong *)(puVar32 + 0x1f02);
      if (uVar13 != 0) {
        uVar13 = 0xe - iVar12;
        goto LAB_180137bb0;
      }
      iVar12 = 0xd;
      uVar13 = 1;
LAB_180137bb4:
      (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
      (*extraout_x11_30)();
    }
    *(undefined1 *)(lVar15 + 0x6c0) = 0;
  }
  if ((*(char *)(lVar15 + 0x68a) != '\0') || (local_e0[0] != 0)) {
    lVar24 = *(longlong *)(puVar32 + 0x1f2c);
    bVar10 = *(char *)(local_c0 + 0x65d) == '\0';
    lVar20 = 0xfc68;
    if (bVar10) {
      lVar20 = 0xfb00;
    }
    local_70 = *(longlong *)(param_1 + lVar20);
    lVar20 = 0xfc70;
    if (bVar10) {
      lVar20 = 0xfb08;
    }
    local_68 = *(longlong *)(param_1 + lVar20);
    lVar20 = 0xfc78;
    if (bVar10) {
      lVar20 = 0xfb10;
    }
    local_60 = *(longlong *)(param_1 + lVar20);
    lVar20 = 0xfc80;
    if (bVar10) {
      lVar20 = 0xfb18;
    }
    local_58 = *(longlong *)(param_1 + lVar20);
    lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    cVar11 = *(longlong *)(lVar20 + 0xbc0) != local_70;
    if ((bool)cVar11) {
      *(longlong *)(lVar20 + 0xbc0) = local_70;
    }
    if (*(longlong *)(lVar20 + 0xbc8) != local_68) {
      *(longlong *)(lVar20 + 0xbc8) = local_68;
      cVar11 = cVar11 + '\x01';
    }
    if (*(longlong *)(lVar20 + 0xbd0) != local_60) {
      *(longlong *)(lVar20 + 0xbd0) = local_60;
      cVar11 = cVar11 + '\x01';
    }
    if (*(longlong *)(lVar20 + 0xbd8) != local_58) {
      *(longlong *)(lVar20 + 0xbd8) = local_58;
      cVar11 = cVar11 + '\x01';
    }
    if ((cVar11 != '\0') || (lVar24 != *(longlong *)(lVar20 + 0xbe0))) {
      uVar17 = (*local_d8)();
      (*extraout_x11_31)(uVar17,4,&local_70,lVar24);
      *(longlong *)(lVar20 + 0xbe0) = lVar24;
    }
    *(undefined1 *)(lVar15 + 0x68a) = 0;
  }
  if ((*(char *)(lVar15 + 0x68b) != '\0') || (local_e0[0] != 0)) {
    puVar16 = (undefined8 *)(param_1 + 0x10420);
    bVar5 = *(byte *)(local_c0 + 0x5a2);
    if (*(char *)(local_c0 + 0x662) == '\0') {
      if (*(char *)(local_c0 + 0x66b) == '\0') {
        pauVar22 = (undefined1 (*) [16])(param_1 + 0x7b0);
      }
      else {
        pauVar22 = (undefined1 (*) [16])(param_1 + 0xb80);
      }
      auVar37 = *pauVar22;
      uVar35 = *(undefined8 *)(pauVar22[1] + 8);
      uVar17 = *(undefined8 *)pauVar22[1];
      *(longlong *)(param_1 + 0x10428) = auVar37._8_8_;
      *puVar16 = auVar37._0_8_;
      *(undefined8 *)(param_1 + 0x10438) = uVar35;
      *(undefined8 *)(param_1 + 0x10430) = uVar17;
      uVar17 = *(undefined8 *)pauVar22[2];
      uVar34 = *(undefined4 *)pauVar22[3];
      *(undefined8 *)(param_1 + 0x10448) = *(undefined8 *)(pauVar22[2] + 8);
      *(undefined8 *)(param_1 + 0x10440) = uVar17;
      *(undefined4 *)(param_1 + 0x10450) = uVar34;
      *(byte *)(param_1 + 0x10430) = *(byte *)(param_1 + 0x10430) & bVar5;
      *(byte *)(param_1 + 0x10431) = *(byte *)(param_1 + 0x10431) & bVar5;
      uVar6 = *(undefined1 *)(local_c0 + 0x5a0);
    }
    else {
      uVar6 = *(undefined1 *)(local_c0 + 0x5a1);
      *(longlong *)(param_1 + 0x10428) = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),8);
      *puVar16 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),0);
      *(undefined8 *)(param_1 + 0x10438) = *(undefined8 *)(param_1 + 0xbcc);
      *(undefined8 *)(param_1 + 0x10430) = *(undefined8 *)(param_1 + 0xbc4);
      *(undefined8 *)(param_1 + 0x10448) = *(undefined8 *)(param_1 + 0xbdc);
      *(undefined8 *)(param_1 + 0x10440) = *(undefined8 *)(param_1 + 0xbd4);
      *(undefined4 *)(param_1 + 0x10450) = *(undefined4 *)(param_1 + 0xbe4);
      *(byte *)(param_1 + 0x10430) = *(byte *)(param_1 + 0x10430) & bVar5;
      *(byte *)(param_1 + 0x10431) = *(byte *)(param_1 + 0x10431) & bVar5;
    }
    FUN_1801f7b90(*(undefined8 *)(param_1 + 0xf6d0),*puVar31,puVar16,uVar6);
    *(undefined1 *)(lVar15 + 0x68b) = 0;
  }
  lVar20 = local_c0;
  pcVar9 = local_d8;
  if ((*(char *)(lVar15 + 0x68c) != '\0') || (local_e0[0] != 0)) {
    if (*(uint *)(param_1 + 0xe5c) < 2) {
      uVar34 = 0xffffffff;
    }
    else {
      uVar34 = *(undefined4 *)(param_1 + 0xe58);
    }
    local_90 = (undefined8 *)(param_1 + 0x10000);
    lVar24 = 0;
    *(uint *)(param_1 + 0x10454) = (uint)(*(int *)(param_1 + 0xe9c) == 1);
    local_b0 = puVar31;
    lStack_a8 = lVar15;
    do {
      if (*(longlong *)(param_1 + 0xf9b0 + lVar24 * 8) != 0) {
        cVar11 = *(char *)(lVar20 + 0x662);
        if (*(char *)(lVar20 + 0x66a) == '\0') {
          if (cVar11 == '\0') {
            (*pcVar9)(0x18021e000);
            cVar11 = (*extraout_x11_33)();
            lVar15 = 0xbe8;
            lVar28 = 0xc68;
            goto LAB_180137eac;
          }
          puVar25 = (undefined4 *)(param_1 + 0xde8);
        }
        else if (cVar11 == '\0') {
          (*pcVar9)(0x18021e000);
          cVar11 = (*extraout_x11_32)();
          lVar15 = 0xce8;
          lVar28 = 0xd68;
LAB_180137eac:
          if (cVar11 == '\0') {
            lVar15 = lVar28;
          }
          puVar25 = (undefined4 *)(param_1 + lVar24 * 0x20 + lVar15);
        }
        else {
          puVar25 = (undefined4 *)(param_1 + 0xde8);
        }
        lVar15 = lVar24 * 0x20;
        *(undefined4 *)(param_1 + 0x1045c + lVar15) = *puVar25;
        *(undefined4 *)(param_1 + 0x10460 + lVar15) = puVar25[1];
        *(undefined4 *)(param_1 + 0x10464 + lVar15) = puVar25[2];
        *(undefined4 *)(param_1 + 0x10468 + lVar15) = puVar25[3];
        *(undefined4 *)(param_1 + 0x1046c + lVar15) = puVar25[4];
        *(undefined4 *)(param_1 + 0x10470 + lVar15) = puVar25[5];
        *(undefined4 *)(param_1 + 0x10474 + lVar15) = puVar25[6];
        *(undefined1 *)(param_1 + 0x10478 + lVar15) = *(undefined1 *)(puVar25 + 7);
      }
      lVar15 = lStack_a8;
      puVar31 = local_b0;
      lVar24 = lVar24 + 1;
    } while (lVar24 != 4);
    FUN_1801f7470(*(undefined8 *)(param_1 + 0xf6d0),*local_b0,(longlong)local_90 + 0x454,
                  param_1 + 0xe80,uVar34,1);
    *(undefined1 *)(lVar15 + 0x68c) = 0;
  }
  if ((*(char *)(lVar15 + 0x68d) != '\0') || (local_e0[0] != 0)) {
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    *(undefined4 *)(param_1 + 0xe14) = 0;
    if (*(longlong *)(param_1 + 0xf9d0) != 0) {
      if (*(uint *)(&DAT_1802270b0 +
                   (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4) == 0x20) {
        iVar12 = 0;
      }
      else {
        iVar12 = (int)(*(float *)(param_1 + 0xe90) *
                      (float)((1 << (ulonglong)
                                    (*(uint *)(&DAT_1802270b0 +
                                              (ulonglong)
                                              *(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4)
                                    & 0x1f)) + -1));
      }
      *(int *)(param_1 + 0xe3c) = iVar12;
      *(int *)(param_1 + 0xe14) = iVar12;
    }
    if (*(char *)(local_c0 + 0x662) == '\0') {
      lVar20 = 0xe30;
      if (*(char *)(local_c0 + 0x668) == '\0') {
        lVar20 = 0xe08;
      }
      puVar25 = (undefined4 *)(lVar20 + param_1);
    }
    else {
      puVar25 = &DAT_180240588;
    }
    uVar14 = *puVar31;
    *(undefined4 *)(param_1 + 0x1055c) = *puVar25;
    *(undefined4 *)(param_1 + 0x10560) = puVar25[1];
    *(undefined4 *)(param_1 + 0x10564) = puVar25[2];
    *(undefined4 *)(param_1 + 0x10568) = puVar25[3];
    *(undefined4 *)(param_1 + 0x1056c) = puVar25[4];
    *(undefined4 *)(param_1 + 0x10570) = puVar25[5];
    *(undefined4 *)(param_1 + 0x10574) = puVar25[6];
    *(undefined4 *)(param_1 + 0x10578) = puVar25[7];
    *(undefined4 *)(param_1 + 0x1057c) = puVar25[8];
    *(undefined4 *)(param_1 + 0x10580) = puVar25[9];
    FUN_1801f7e80(*(undefined8 *)(param_1 + 0xf6d0),uVar14,param_1 + 0x1055c);
    *(undefined1 *)(lVar15 + 0x68d) = 0;
  }
  if ((*(char *)(lVar15 + 0x68e) != '\0') || (local_e0[0] != 0)) {
    iVar12 = *(int *)(local_78 + 0x363c);
    if ((*(char *)(local_c0 + 0x662) == '\0') &&
       ((iVar12 != 0 || ((*(uint *)(local_78 + 0x3654) & 1) != 0)))) {
      lVar20 = 0xee0;
    }
    else {
      lVar20 = 0xef8;
    }
    uVar17 = *(undefined8 *)(lVar20 + param_1);
    puVar16 = (undefined8 *)(param_1 + 0xfd88);
    *(undefined8 *)(param_1 + 0xfd90) = ((undefined8 *)(lVar20 + param_1))[1];
    *puVar16 = uVar17;
    *(undefined8 *)(param_1 + 0xfd98) = *(undefined8 *)(lVar20 + param_1 + 0x10);
    if (0xafff < *(int *)(local_c8 + 0x37e0)) {
      fVar36 = *(float *)(param_1 + 0xf14);
      *(float *)(local_c8 + 0x3d88) = *(float *)(param_1 + 0xf10) + *(float *)(local_c8 + 0x3d88);
      *(float *)(param_1 + 0xfd8c) = *(float *)(param_1 + 0xfd8c) + fVar36;
    }
    if (iVar12 == 0) {
      *(undefined4 *)(param_1 + 0xfd98) = 0;
      *(undefined4 *)(param_1 + 0xfd9c) = 0x3f800000;
    }
    lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*puVar31 * 0x18c0;
    if ((((*(float *)(local_c8 + 0x3d88) != *(float *)(lVar20 + 0xb80)) ||
         (*(float *)(param_1 + 0xfd8c) != *(float *)(lVar20 + 0xb84))) ||
        (*(float *)(local_c8 + 0x3d90) != *(float *)(lVar20 + 0xb88))) ||
       (((*(float *)(local_c8 + 0x3d94) != *(float *)(lVar20 + 0xb8c) ||
         (*(float *)(param_1 + 0xfd98) != *(float *)(lVar20 + 0xb90))) ||
        (*(float *)(param_1 + 0xfd9c) != *(float *)(lVar20 + 0xb94))))) {
      uVar17 = (*local_d8)();
      (*extraout_x11_34)(uVar17,1,puVar16);
      uVar17 = *puVar16;
      *(undefined8 *)(lVar20 + 0xb88) = *(undefined8 *)(param_1 + 0xfd90);
      *(undefined8 *)(lVar20 + 0xb80) = uVar17;
      *(undefined8 *)(lVar20 + 0xb90) = *(undefined8 *)(param_1 + 0xfd98);
    }
    *(undefined1 *)(lVar15 + 0x68e) = 0;
  }
  if ((*(char *)(param_1 + 0x10588) != '\0') || (local_e0[0] != 0)) {
    FUN_1801f8770(*(undefined8 *)(param_1 + 0xf6d0),*puVar31,*(undefined4 *)(local_c8 + 0x3d80),
                  *(undefined8 *)(puVar32 + 0x1f2e),*(undefined8 *)(param_1 + 0xfcc0),
                  *(undefined8 *)(param_1 + 0xfcc8),*(undefined8 *)(puVar32 + 0x1f34));
    *(undefined1 *)(param_1 + 0x10588) = 0;
  }
  uVar14 = *(uint *)(local_c8 + 0x3684);
  if ((uVar14 != 0) || (local_e0[0] != 0)) {
    if (*(char *)(local_c0 + 0x662) == '\0') {
      uVar33 = (uVar14 & 0xaaaaaaaa) >> 1 | (uVar14 & 0x55555555) << 1;
      uVar33 = (uVar33 & 0xcccccccc) >> 2 | (uVar33 & 0x33333333) << 2;
      uVar33 = (uVar33 & 0xf0f0f0f0) >> 4 | (uVar33 & 0xf0f0f0f) << 4;
      uVar33 = (uVar33 & 0xff00ff00) >> 8 | (uVar33 & 0xff00ff) << 8;
      local_d0[0] = uVar14;
      lVar20 = LZCOUNT(uVar33 >> 0x10 | uVar33 << 0x10);
      uVar14 = (uint)lVar20;
      if ((1 - (uVar14 >> 5) & 0xff) != 0) {
        local_b0 = puVar31;
        lStack_a8 = lVar15;
        *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) =
             *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
        local_90 = (undefined8 *)(param_1 + 0x7550);
        local_50 = param_1 + 0xfda0;
        do {
          lVar15 = param_1 + lVar20 * 8;
          if (*(uint *)(lVar15 + 0x734) < (uint)*(byte *)(lVar15 + 0x733)) {
            fVar36 = (float)*(byte *)(lVar15 + 0x733);
          }
          else {
            fVar36 = (float)*(uint *)(lVar15 + 0x734);
          }
          lVar24 = param_1 + lVar20 * 0x34;
          lVar28 = param_1 + lVar20 * 0x34;
          *(float *)(lVar24 + 0xdc) = fVar36;
          bVar5 = *(byte *)(lVar15 + 0x731);
          uVar14 = (uint)*(byte *)(lVar15 + 0x730);
          bVar10 = uVar14 == 2;
          if (bVar10) {
            uVar14 = 0;
          }
          if (!bVar10) {
            fVar36 = 3.4028235e+38;
          }
          uVar33 = (uint)*(byte *)(lVar15 + 0x732);
          *(float *)(lVar28 + 0xe0) = fVar36;
          *(float *)(lVar24 + 0x420) = fVar36;
          if (bVar5 == 2 || uVar33 == 2) {
            *(undefined4 *)(lVar24 + 0xb0) = 0x55;
            if ((bVar5 != 2) && (uVar33 != 2)) goto LAB_180138380;
            uVar34 = 0xd5;
          }
          else {
            *(undefined4 *)(lVar24 + 0xb0) =
                 *(undefined4 *)
                  (&DAT_180225140 +
                  ((ulonglong)uVar14 | ((ulonglong)(uint)bVar5 | (ulonglong)uVar33 << 1) << 1) * 4);
LAB_180138380:
            uVar34 = *(undefined4 *)
                      (&DAT_180225120 +
                      ((ulonglong)uVar14 | ((ulonglong)(uint)bVar5 | (ulonglong)uVar33 << 1) << 1) *
                      4);
          }
          *(undefined4 *)(lVar28 + 0x3f0) = uVar34;
          lVar15 = 0xb0;
          if ((*(int *)((longlong)local_90 + lVar20 * 4) + 0xfbU & 0xff) < 2) {
            lVar15 = 0x3f0;
          }
          puVar16 = (undefined8 *)(local_50 + lVar20 * 0x34);
          pauVar22 = (undefined1 (*) [16])(param_1 + lVar15 + lVar20 * 0x34);
          auVar37 = *pauVar22;
          uVar35 = *(undefined8 *)(pauVar22[1] + 8);
          uVar17 = *(undefined8 *)pauVar22[1];
          puVar16[1] = auVar37._8_8_;
          *puVar16 = auVar37._0_8_;
          puVar16[3] = uVar35;
          puVar16[2] = uVar17;
          uVar17 = *(undefined8 *)pauVar22[2];
          puVar16[5] = *(undefined8 *)(pauVar22[2] + 8);
          puVar16[4] = uVar17;
          *(undefined4 *)(puVar16 + 6) = *(undefined4 *)pauVar22[3];
          lVar15 = FUN_1801f92a8(*(longlong *)(puVar32 + 0x1db6) + 0x628);
          if (lVar15 != *(longlong *)(param_1 + 0xfb20 + lVar20 * 8)) {
            FUN_1801f9678(*(longlong *)(puVar32 + 0x1db6) + 0x628);
            *(longlong *)(param_1 + 0xfb20 + lVar20 * 8) = lVar15;
          }
          iVar12 = (int)(uint)lVar20 >> 3;
          *(byte *)(param_1 + 0xf684 + (longlong)iVar12) =
               *(byte *)(param_1 + 0xf684 + (longlong)iVar12) &
               ((byte)(1 << (ulonglong)((uint)lVar20 & 7)) ^ 0xff);
          uVar14 = (local_d0[0] & 0xaaaaaaaa) >> 1 | (local_d0[0] & 0x55555555) << 1;
          uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
          uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
          uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
          lVar20 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
          uVar14 = (uint)lVar20;
          puVar31 = local_b0;
          lVar15 = lStack_a8;
          if ((1 - (uVar14 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) =
               *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
        } while( true );
      }
      lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*puVar31 * 0x18c0;
      bVar10 = *(longlong *)(lVar20 + 0x790) != *(longlong *)(param_1 + 0xfb20);
      if (bVar10) {
        *(longlong *)(lVar20 + 0x790) = *(longlong *)(param_1 + 0xfb20);
      }
      uVar14 = (uint)bVar10;
      if (*(longlong *)(lVar20 + 0x798) == *(longlong *)(puVar32 + 0x1eca)) {
LAB_1801384d8:
        uVar33 = 3;
        iVar12 = 0;
      }
      else {
        *(longlong *)(lVar20 + 0x798) = *(longlong *)(puVar32 + 0x1eca);
        if (bVar10) {
          uVar14 = 2;
          goto LAB_1801384d8;
        }
        iVar12 = 1;
        uVar14 = 1;
        uVar33 = 2;
      }
      uVar13 = uVar14;
      if ((*(longlong *)(lVar20 + 0x7a0) != *(longlong *)(puVar32 + 0x1ecc)) &&
         (*(longlong *)(lVar20 + 0x7a0) = *(longlong *)(puVar32 + 0x1ecc), uVar13 = uVar33,
         uVar14 == 0)) {
        iVar12 = 2;
        uVar13 = 1;
      }
      if (*(longlong *)(lVar20 + 0x7a8) != *(longlong *)(puVar32 + 0x1ece)) {
        *(longlong *)(lVar20 + 0x7a8) = *(longlong *)(puVar32 + 0x1ece);
        if (uVar13 == 0) {
          iVar12 = 3;
          uVar13 = 1;
        }
        else {
          uVar13 = 4 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7b0) != *(longlong *)(puVar32 + 0x1ed0)) {
        *(longlong *)(lVar20 + 0x7b0) = *(longlong *)(puVar32 + 0x1ed0);
        if (uVar13 == 0) {
          iVar12 = 4;
          uVar13 = 1;
        }
        else {
          uVar13 = 5 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7b8) != *(longlong *)(puVar32 + 0x1ed2)) {
        *(longlong *)(lVar20 + 0x7b8) = *(longlong *)(puVar32 + 0x1ed2);
        if (uVar13 == 0) {
          iVar12 = 5;
          uVar13 = 1;
        }
        else {
          uVar13 = 6 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7c0) != *(longlong *)(puVar32 + 0x1ed4)) {
        *(longlong *)(lVar20 + 0x7c0) = *(longlong *)(puVar32 + 0x1ed4);
        if (uVar13 == 0) {
          iVar12 = 6;
          uVar13 = 1;
        }
        else {
          uVar13 = 7 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7c8) != *(longlong *)(puVar32 + 0x1ed6)) {
        *(longlong *)(lVar20 + 0x7c8) = *(longlong *)(puVar32 + 0x1ed6);
        if (uVar13 == 0) {
          iVar12 = 7;
          uVar13 = 1;
        }
        else {
          uVar13 = 8 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 2000) != *(longlong *)(puVar32 + 0x1ed8)) {
        *(longlong *)(lVar20 + 2000) = *(longlong *)(puVar32 + 0x1ed8);
        if (uVar13 == 0) {
          iVar12 = 8;
          uVar13 = 1;
        }
        else {
          uVar13 = 9 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7d8) != *(longlong *)(puVar32 + 0x1eda)) {
        *(longlong *)(lVar20 + 0x7d8) = *(longlong *)(puVar32 + 0x1eda);
        if (uVar13 == 0) {
          iVar12 = 9;
          uVar13 = 1;
        }
        else {
          uVar13 = 10 - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7e0) != *(longlong *)(puVar32 + 0x1edc)) {
        *(longlong *)(lVar20 + 0x7e0) = *(longlong *)(puVar32 + 0x1edc);
        if (uVar13 == 0) {
          iVar12 = 10;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xb - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7e8) != *(longlong *)(puVar32 + 0x1ede)) {
        *(longlong *)(lVar20 + 0x7e8) = *(longlong *)(puVar32 + 0x1ede);
        if (uVar13 == 0) {
          iVar12 = 0xb;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xc - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7f0) != *(longlong *)(puVar32 + 0x1ee0)) {
        *(longlong *)(lVar20 + 0x7f0) = *(longlong *)(puVar32 + 0x1ee0);
        if (uVar13 == 0) {
          iVar12 = 0xc;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xd - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x7f8) != *(longlong *)(puVar32 + 0x1ee2)) {
        *(longlong *)(lVar20 + 0x7f8) = *(longlong *)(puVar32 + 0x1ee2);
        if (uVar13 == 0) {
          iVar12 = 0xd;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xe - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x800) != *(longlong *)(puVar32 + 0x1ee4)) {
        *(longlong *)(lVar20 + 0x800) = *(longlong *)(puVar32 + 0x1ee4);
        if (uVar13 == 0) {
          iVar12 = 0xe;
          uVar13 = 1;
        }
        else {
          uVar13 = 0xf - iVar12;
        }
      }
      if (*(longlong *)(lVar20 + 0x808) == *(longlong *)(puVar32 + 0x1ee6)) {
LAB_180138744:
        if (uVar13 == 0) goto LAB_1801387e4;
      }
      else {
        *(longlong *)(lVar20 + 0x808) = *(longlong *)(puVar32 + 0x1ee6);
        if (uVar13 != 0) {
          uVar13 = 0x10 - iVar12;
          goto LAB_180138744;
        }
        iVar12 = 0xf;
        uVar13 = 1;
      }
      (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
      (*extraout_x11_35)();
    }
    else if (*(longlong *)(param_1 + 0xf9a8) != 0) {
      lVar20 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*puVar31 * 0x18c0;
      if (*(longlong *)(lVar20 + 0x790) != *(longlong *)(puVar32 + 0x1dc8)) {
        *(longlong *)(lVar20 + 0x790) = *(longlong *)(puVar32 + 0x1dc8);
        uVar17 = (*local_d8)();
        (*extraout_x11_36)(uVar17,0,1,lVar20 + 0x790);
      }
      *(byte *)(lVar15 + 0x684) = *(byte *)(lVar15 + 0x684) & 0xfe;
    }
  }
LAB_1801387e4:
  uVar14 = *(uint *)(local_c8 + 0x36bc);
  if ((uVar14 == 0) && (local_e0[0] == 0)) goto LAB_180138a58;
  local_d0[0] = uVar14 & 0xf;
  uVar14 = (uVar14 & 10) >> 1 | (uVar14 & 5) << 1;
  lVar20 = LZCOUNT((uVar14 >> 2 | (uVar14 & 0x33333333) << 2) << 0x1c);
  uVar14 = (uint)lVar20;
  if ((1 - (uVar14 >> 5) & 0xff) != 0) {
    local_b0 = puVar31;
    lStack_a8 = lVar15;
    *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) =
         *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    while( true ) {
      lVar15 = param_1 + lVar20 * 8;
      if (*(uint *)(lVar15 + 0x81c) < (uint)*(byte *)(lVar15 + 0x81b)) {
        fVar36 = (float)*(byte *)(lVar15 + 0x81b);
      }
      else {
        fVar36 = (float)*(uint *)(lVar15 + 0x81c);
      }
      lVar24 = param_1 + lVar20 * 0x34;
      *(float *)(lVar24 + 0x86c) = fVar36;
      bVar5 = *(byte *)(lVar15 + 0x819);
      bVar7 = *(byte *)(lVar15 + 0x81a);
      bVar8 = *(byte *)(lVar15 + 0x818);
      *(undefined4 *)(lVar24 + 0x870) = 0x7f7fffff;
      if (bVar5 == 2 || bVar7 == 2) {
        uVar34 = 0;
      }
      else {
        uVar34 = *(undefined4 *)
                  (&DAT_180225140 +
                  ((ulonglong)bVar8 | ((ulonglong)(uint)bVar5 | (ulonglong)(uint)bVar7 << 1) << 1) *
                  4);
      }
      pauVar22 = (undefined1 (*) [16])(param_1 + 0x840 + lVar20 * 0x34);
      puVar16 = (undefined8 *)(param_1 + 0x100e0 + lVar20 * 0x34);
      *(undefined4 *)*pauVar22 = uVar34;
      auVar37 = *pauVar22;
      uVar35 = *(undefined8 *)(pauVar22[1] + 8);
      uVar17 = *(undefined8 *)pauVar22[1];
      uVar34 = *(undefined4 *)pauVar22[3];
      puVar16[1] = auVar37._8_8_;
      *puVar16 = auVar37._0_8_;
      puVar16[3] = uVar35;
      puVar16[2] = uVar17;
      uVar17 = *(undefined8 *)pauVar22[2];
      puVar16[5] = *(undefined8 *)(pauVar22[2] + 8);
      puVar16[4] = uVar17;
      *(undefined4 *)(puVar16 + 6) = uVar34;
      lVar15 = FUN_1801f92a8(*(longlong *)(puVar32 + 0x1db6) + 0x628);
      if (lVar15 != *(longlong *)(param_1 + 0xfc88 + lVar20 * 8)) {
        FUN_1801f9678(*(longlong *)(puVar32 + 0x1db6) + 0x628);
        *(longlong *)(param_1 + 0xfc88 + lVar20 * 8) = lVar15;
      }
      uVar14 = (local_d0[0] & 0xaaaaaaaa) >> 1 | (local_d0[0] & 0x55555555) << 1;
      uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
      lVar20 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar14 = (uint)lVar20;
      puVar31 = local_b0;
      lVar15 = lStack_a8;
      if ((1 - (uVar14 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) =
           *(byte *)((longlong)local_d0 + (longlong)((int)uVar14 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
    }
  }
  lVar20 = (ulonglong)*puVar31 * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
  bVar10 = *(longlong *)(lVar20 + 0x710) != *(longlong *)(param_1 + 0xfc88);
  if (bVar10) {
    *(longlong *)(lVar20 + 0x710) = *(longlong *)(param_1 + 0xfc88);
  }
  uVar14 = (uint)bVar10;
  if (*(longlong *)(lVar20 + 0x718) == *(longlong *)(puVar32 + 0x1f24)) {
LAB_1801389c0:
    uVar33 = 3;
    iVar12 = 0;
  }
  else {
    *(longlong *)(lVar20 + 0x718) = *(longlong *)(puVar32 + 0x1f24);
    if (bVar10) {
      uVar14 = 2;
      goto LAB_1801389c0;
    }
    iVar12 = 1;
    uVar14 = 1;
    uVar33 = 2;
  }
  uVar13 = uVar14;
  if ((*(longlong *)(lVar20 + 0x720) != *(longlong *)(puVar32 + 0x1f26)) &&
     (*(longlong *)(lVar20 + 0x720) = *(longlong *)(puVar32 + 0x1f26), uVar13 = uVar33, uVar14 == 0)
     ) {
    iVar12 = 2;
    uVar13 = 1;
  }
  if (*(longlong *)(lVar20 + 0x728) == *(longlong *)(puVar32 + 0x1f28)) {
LAB_180138a1c:
    if (uVar13 != 0) goto LAB_180138a20;
  }
  else {
    *(longlong *)(lVar20 + 0x728) = *(longlong *)(puVar32 + 0x1f28);
    if (uVar13 != 0) {
      uVar13 = 4 - iVar12;
      goto LAB_180138a1c;
    }
    iVar12 = 3;
    uVar13 = 1;
LAB_180138a20:
    (*local_d8)(*(undefined8 *)(lVar20 + 0x6b8),iVar12,uVar13);
    (*extraout_x11_37)();
  }
  *(undefined4 *)(local_c8 + 0x36bc) = 0;
LAB_180138a58:
  if ((*(char *)(lVar15 + 0x68f) != '\0') || (local_e0[0] != 0)) {
    lVar3 = param_1 + 0xfcd8;
    uVar21 = 0;
    iVar12 = 0;
    lVar19 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*puVar31 * 0x18c0;
    uVar29 = 0;
    lVar27 = 0;
    lVar20 = lVar19 + 0xb30;
    lVar24 = lVar19 + 0xaf0;
    lVar28 = lVar19 + 0xaf0;
    lVar1 = lVar19 + 0xb30;
    lVar2 = lVar19 + 0xa70;
    do {
      lVar18 = *(longlong *)(lVar3 + lVar27 * 8);
      iVar23 = (int)uVar29;
      if (*(longlong *)(lVar2 + lVar27 * 8) == lVar18) {
        lVar4 = lVar19 + lVar27 * 4;
        if ((*(int *)(lVar4 + 0xaf0) != *(int *)(local_a0 + lVar27 * 4)) ||
           (*(int *)(lVar4 + 0xb30) != *(int *)(param_1 + lVar27 * 4 + 0x102c))) goto LAB_180138ae8;
      }
      else {
LAB_180138ae8:
        *(longlong *)(lVar2 + lVar27 * 8) = lVar18;
        lVar18 = lVar19 + lVar27 * 4;
        *(undefined4 *)(lVar18 + 0xaf0) = *(undefined4 *)(local_a0 + lVar27 * 4);
        *(undefined4 *)(lVar18 + 0xb30) = *(undefined4 *)(param_1 + lVar27 * 4 + 0x102c);
        if (iVar12 == 0) {
          iVar12 = 1;
          uVar21 = uVar29;
        }
        else {
          iVar12 = (iVar23 + 1) - (int)uVar21;
        }
      }
      uVar14 = iVar23 + 1;
      lVar18 = *(longlong *)(lVar3 + (ulonglong)uVar14 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar14 * 8) != lVar18) ||
          (*(int *)(lVar28 + (ulonglong)uVar14 * 4) != *(int *)(local_a0 + (ulonglong)uVar14 * 4)))
         || (*(int *)(lVar20 + (ulonglong)uVar14 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar14 * 8) = lVar18;
        *(undefined4 *)(lVar24 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(local_a0 + (ulonglong)uVar14 * 4);
        *(undefined4 *)(lVar20 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c);
        if (iVar12 == 0) {
          uVar21 = (ulonglong)uVar14;
          iVar12 = 1;
        }
        else {
          iVar12 = (iVar23 + 2) - (int)uVar21;
        }
      }
      uVar14 = iVar23 + 2;
      lVar18 = *(longlong *)(lVar3 + (ulonglong)uVar14 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar14 * 8) != lVar18) ||
          (*(int *)(lVar24 + (ulonglong)uVar14 * 4) != *(int *)(local_a0 + (ulonglong)uVar14 * 4)))
         || (*(int *)(lVar1 + (ulonglong)uVar14 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar14 * 8) = lVar18;
        *(undefined4 *)(lVar24 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(local_a0 + (ulonglong)uVar14 * 4);
        *(undefined4 *)(lVar1 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c);
        if (iVar12 == 0) {
          uVar21 = (ulonglong)uVar14;
          iVar12 = 1;
        }
        else {
          iVar12 = (iVar23 + 3) - (int)uVar21;
        }
      }
      uVar14 = iVar23 + 3;
      lVar18 = *(longlong *)(lVar3 + (ulonglong)uVar14 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar14 * 8) != lVar18) ||
          (*(int *)(lVar28 + (ulonglong)uVar14 * 4) != *(int *)(local_a0 + (ulonglong)uVar14 * 4)))
         || (*(int *)(lVar20 + (ulonglong)uVar14 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar14 * 8) = lVar18;
        *(undefined4 *)(lVar28 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(local_a0 + (ulonglong)uVar14 * 4);
        *(undefined4 *)(lVar20 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c);
        if (iVar12 == 0) {
          uVar21 = (ulonglong)uVar14;
          iVar12 = 1;
        }
        else {
          iVar12 = (iVar23 + 4) - (int)uVar21;
        }
      }
      uVar14 = iVar23 + 4;
      lVar18 = *(longlong *)(lVar3 + (ulonglong)uVar14 * 8);
      if (*(longlong *)(lVar2 + (ulonglong)uVar14 * 8) == lVar18) {
        lVar4 = lVar19 + (ulonglong)uVar14 * 4;
        if ((*(int *)(lVar4 + 0xaf0) != *(int *)(local_a0 + (ulonglong)uVar14 * 4)) ||
           (*(int *)(lVar4 + 0xb30) != *(int *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c)))
        goto LAB_180138c90;
      }
      else {
LAB_180138c90:
        *(longlong *)(lVar2 + (ulonglong)uVar14 * 8) = lVar18;
        *(undefined4 *)(lVar24 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(local_a0 + (ulonglong)uVar14 * 4);
        *(undefined4 *)(lVar1 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c);
        if (iVar12 == 0) {
          uVar21 = (ulonglong)uVar14;
          iVar12 = 1;
        }
        else {
          iVar12 = (iVar23 + 5) - (int)uVar21;
        }
      }
      uVar14 = iVar23 + 5;
      lVar18 = *(longlong *)(lVar3 + (ulonglong)uVar14 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar14 * 8) != lVar18) ||
          (*(int *)(lVar24 + (ulonglong)uVar14 * 4) != *(int *)(local_a0 + (ulonglong)uVar14 * 4)))
         || (*(int *)(lVar20 + (ulonglong)uVar14 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar14 * 8) = lVar18;
        *(undefined4 *)(lVar24 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(local_a0 + (ulonglong)uVar14 * 4);
        *(undefined4 *)(lVar20 + (ulonglong)uVar14 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c);
        if (iVar12 == 0) {
          uVar21 = (ulonglong)uVar14;
          iVar12 = 1;
        }
        else {
          iVar12 = (iVar23 + 6) - (int)uVar21;
        }
      }
      uVar14 = iVar23 + 6;
      lVar18 = *(longlong *)(lVar3 + (ulonglong)uVar14 * 8);
      if (*(longlong *)(lVar2 + (ulonglong)uVar14 * 8) == lVar18) {
        lVar4 = lVar19 + (ulonglong)uVar14 * 4;
        if ((*(int *)(lVar4 + 0xaf0) != *(int *)(local_a0 + (ulonglong)uVar14 * 4)) ||
           (*(int *)(lVar4 + 0xb30) != *(int *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c)))
        goto LAB_180138d64;
      }
      else {
LAB_180138d64:
        *(longlong *)(lVar2 + (ulonglong)uVar14 * 8) = lVar18;
        lVar18 = lVar19 + (ulonglong)uVar14 * 4;
        *(undefined4 *)(lVar18 + 0xaf0) = *(undefined4 *)(local_a0 + (ulonglong)uVar14 * 4);
        *(undefined4 *)(lVar18 + 0xb30) = *(undefined4 *)(param_1 + (ulonglong)uVar14 * 4 + 0x102c);
        if (iVar12 == 0) {
          uVar21 = (ulonglong)uVar14;
          iVar12 = 1;
        }
        else {
          iVar12 = (iVar23 + 7) - (int)uVar21;
        }
      }
      uVar29 = (ulonglong)(iVar23 + 7);
      lVar18 = *(longlong *)(lVar3 + uVar29 * 8);
      if (((*(longlong *)(lVar2 + uVar29 * 8) != lVar18) ||
          (*(int *)(lVar28 + uVar29 * 4) != *(int *)(local_a0 + uVar29 * 4))) ||
         (*(int *)(lVar20 + uVar29 * 4) != *(int *)(param_1 + uVar29 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + uVar29 * 8) = lVar18;
        *(undefined4 *)(lVar24 + uVar29 * 4) = *(undefined4 *)(local_a0 + uVar29 * 4);
        *(undefined4 *)(lVar20 + uVar29 * 4) = *(undefined4 *)(param_1 + uVar29 * 4 + 0x102c);
        if (iVar12 == 0) {
          iVar12 = 1;
          uVar21 = uVar29;
        }
        else {
          iVar12 = (iVar23 + 8) - (int)uVar21;
        }
      }
      uVar29 = (ulonglong)(iVar23 + 8U);
      lVar27 = lVar27 + 8;
    } while (iVar23 + 8U < 0x10);
    local_b0 = puVar31;
    if (iVar12 != 0) {
      (*local_d8)();
      (*extraout_x11_38)();
    }
    *(undefined1 *)(lVar15 + 0x68f) = 0;
  }
  if ((*(char *)(lVar15 + 0x690) != '\0') || (local_e0[0] != 0)) {
    lVar20 = *(longlong *)(puVar32 + 0x1f56);
    if (lVar20 == *(longlong *)(puVar32 + 0x1dc4)) {
      iVar12 = 0x2a;
    }
    else {
      iVar12 = *(int *)(local_c8 + 0x3d70);
    }
    lVar24 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*puVar31 * 0x18c0;
    if (((lVar20 != *(longlong *)(lVar24 + 0xb70)) || (iVar12 != *(int *)(lVar24 + 0xb78))) ||
       (*(int *)(lVar24 + 0xb7c) != 0)) {
      *(longlong *)(lVar24 + 0xb70) = lVar20;
      *(int *)(lVar24 + 0xb78) = iVar12;
      *(undefined4 *)(lVar24 + 0xb7c) = 0;
      (*local_d8)();
      (*extraout_x11_39)();
    }
    *(undefined1 *)(lVar15 + 0x690) = 0;
  }
  lVar15 = *(longlong *)(param_1 + 0xf9b0);
  if (lVar15 != 0) {
    local_a0 = 0;
    uVar14 = *(uint *)(local_c8 + 0x39d8);
    local_98 = *(uint *)(lVar15 + 0x24) >> (ulonglong)(uVar14 & 0x1f);
    if (local_98 == 0) {
      local_98 = 1;
    }
    local_94 = *(uint *)(lVar15 + 0x28) >> (ulonglong)(uVar14 & 0x1f);
    if (local_94 == 0) {
      local_94 = 1;
    }
    auVar37 = (*local_d8)(lVar15,uVar14 + *(int *)(lVar15 + 0x3c) * *(int *)(local_c8 + 0x39e8));
    (*extraout_x11_40)(auVar37._0_8_,auVar37._8_8_,&local_a0);
  }
  lVar15 = *(longlong *)(param_1 + 0xf9b8);
  if (lVar15 != 0) {
    local_a0 = 0;
    uVar14 = *(uint *)(local_c8 + 0x39dc);
    local_98 = *(uint *)(lVar15 + 0x24) >> (ulonglong)(uVar14 & 0x1f);
    if (local_98 == 0) {
      local_98 = 1;
    }
    local_94 = *(uint *)(lVar15 + 0x28) >> (ulonglong)(uVar14 & 0x1f);
    if (local_94 == 0) {
      local_94 = 1;
    }
    auVar37 = (*local_d8)(lVar15,uVar14 + *(int *)(lVar15 + 0x3c) * *(int *)(local_c8 + 0x39ec));
    (*extraout_x11_41)(auVar37._0_8_,auVar37._8_8_,&local_a0);
  }
  lVar15 = *(longlong *)(param_1 + 0xf9c0);
  if (lVar15 != 0) {
    local_a0 = 0;
    uVar14 = *(uint *)(local_c8 + 0x39e0);
    local_98 = *(uint *)(lVar15 + 0x24) >> (ulonglong)(uVar14 & 0x1f);
    if (local_98 == 0) {
      local_98 = 1;
    }
    local_94 = *(uint *)(lVar15 + 0x28) >> (ulonglong)(uVar14 & 0x1f);
    if (local_94 == 0) {
      local_94 = 1;
    }
    auVar37 = (*local_d8)(lVar15,uVar14 + *(int *)(lVar15 + 0x3c) * *(int *)(local_c8 + 0x39f0));
    (*extraout_x11_42)(auVar37._0_8_,auVar37._8_8_,&local_a0);
  }
  lVar15 = *(longlong *)(param_1 + 0xf9c8);
  if (lVar15 != 0) {
    local_a0 = 0;
    uVar14 = *(uint *)(local_c8 + 0x39e4);
    local_98 = *(uint *)(lVar15 + 0x24) >> (ulonglong)(uVar14 & 0x1f);
    if (local_98 == 0) {
      local_98 = 1;
    }
    local_94 = *(uint *)(lVar15 + 0x28) >> (ulonglong)(uVar14 & 0x1f);
    if (local_94 == 0) {
      local_94 = 1;
    }
    auVar37 = (*local_d8)(lVar15,uVar14 + *(int *)(lVar15 + 0x3c) * *(int *)(local_c8 + 0x39f4));
    (*extraout_x11_43)(auVar37._0_8_,auVar37._8_8_,&local_a0);
  }
  lVar15 = 0xbb4;
  if (*(char *)(local_c0 + 0x662) == '\0') {
    lVar15 = 0x7b0;
  }
  lVar20 = *(longlong *)(param_1 + 0xf9d0);
  if ((lVar20 != 0) && (*(int *)(param_1 + lVar15) != 0)) {
    lVar15 = 3000;
    if (*(char *)(local_c0 + 0x662) == '\0') {
      lVar15 = 0x7b4;
    }
    if (*(int *)(param_1 + lVar15) != 0) {
      local_a0 = 0;
      uVar14 = *(uint *)(local_c8 + 0x39f8);
      local_98 = *(uint *)(lVar20 + 0x24) >> (ulonglong)(uVar14 & 0x1f);
      if (local_98 == 0) {
        local_98 = 1;
      }
      local_94 = *(uint *)(lVar20 + 0x28) >> (ulonglong)(uVar14 & 0x1f);
      if (local_94 == 0) {
        local_94 = 1;
      }
      auVar37 = (*local_d8)(lVar20,uVar14 + *(int *)(lVar20 + 0x3c) * *(int *)(local_c8 + 0x39fc));
      (*extraout_x11_44)(auVar37._0_8_,auVar37._8_8_,&local_a0);
    }
  }
  return local_b8[0];
}

