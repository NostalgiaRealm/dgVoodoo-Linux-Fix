/*
 * FUN_18002b350 at 18002b350
 * undefined FUN_18002b350(void)
 * Address ranges: 18002b350-18002e893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18002b350(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong *plVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined4 uVar22;
  longlong lVar23;
  longlong lVar24;
  undefined1 (*pauVar25) [16];
  undefined8 *puVar26;
  int iVar27;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined4 *puVar32;
  longlong lVar33;
  ulonglong uVar34;
  longlong lVar35;
  undefined8 uVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  undefined1 auVar40 [16];
  uint local_140 [2];
  longlong local_138;
  uint local_130 [2];
  longlong local_128;
  longlong local_120;
  uint local_118 [2];
  uint *local_110;
  longlong local_108;
  uint local_100;
  uint local_fc;
  undefined8 *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  
  local_108 = param_1 + 0xfe8;
  local_128 = param_1 + 0xc000;
  local_120 = param_1 + 0x7000;
  local_138 = param_1 + 0xf000;
  lVar28 = param_1 + 0x8000;
  local_e0 = param_1 + 0x4000;
  uVar13 = (*(uint *)(param_1 + 0xf70) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0xf70) & 0x55555555) << 1;
  uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
  uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  uVar13 = (uint)LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
  if (*(char *)(param_1 + 0x7662) == '\0') {
    if (*(char *)(param_1 + 0xf6c2) != '\0') {
      lVar23 = *(longlong *)(param_1 + 0xf7a8);
      if (lVar23 == 0) {
        uVar20 = 0;
        uVar22 = 0;
      }
      else {
        uVar20 = *(undefined8 *)(lVar23 + 8);
        uVar22 = *(undefined4 *)(lVar23 + 0x58);
      }
      lVar23 = 0;
      if (*(longlong *)(param_1 + 0xf7d0) != 0) {
        lVar23 = *(longlong *)(param_1 + 0xf7d0) + 0x30;
      }
      FUN_18005e398(param_1,lVar23,uVar20,uVar22);
      *(undefined1 *)(local_138 + 0x6c2) = 0;
    }
    local_140[0] = *(uint *)(local_128 + 0x36b8);
    uVar18 = (local_140[0] & 0xaaaaaaaa) >> 1 | (local_140[0] & 0x55555555) << 1;
    uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
    lVar23 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
    uVar18 = (uint)lVar23;
    if ((1 - (uVar18 >> 5) & 0xff) != 0) {
      local_130[0] = uVar13;
      local_b8 = lVar28;
      *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) =
           *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      while( true ) {
        plVar14 = *(longlong **)(param_1 + 0xfc18 + lVar23 * 8);
        lVar28 = *(longlong *)(param_1 + 0xf6e0);
        uVar20 = *(undefined8 *)(lVar28 + 0x238);
        uVar15 = *(undefined8 *)(lVar28 + 0x240);
        local_118[0] = *(uint *)(param_1 + 0xe98);
        uVar36 = *(undefined8 *)(lVar28 + 0x248);
        bVar9 = (*(byte *)((longlong)local_118 + (longlong)((int)(uint)lVar23 >> 3)) >>
                 (ulonglong)((uint)lVar23 & 7) & 1) != 0;
        if (plVar14 == (longlong *)0x0) {
          lVar28 = *(longlong *)(param_1 + 0xfc40 + lVar23 * 8);
          if (lVar28 != 0) {
            uVar36 = FUN_18008b1d0(lVar28,bVar9);
          }
        }
        else if (((((plVar14 != *(longlong **)(param_1 + 0xf9b0)) &&
                   (plVar14 != *(longlong **)(param_1 + 0xf9b8))) &&
                  (plVar14 != *(longlong **)(param_1 + 0xf9c0))) &&
                 ((plVar14 != *(longlong **)(param_1 + 0xf9c8) &&
                  (plVar14 != *(longlong **)(param_1 + 0xf9d0))))) ||
                (cVar10 = (**(code **)(*plVar14 + 0x100))(), cVar10 != '\0')) {
          plVar14 = *(longlong **)(param_1 + 0xfc18 + lVar23 * 8);
          if (*(int *)((longlong)plVar14 + 0x44) == 2 || *(int *)((longlong)plVar14 + 0x44) == 5) {
            uVar15 = (**(code **)(*plVar14 + 0xc0))(plVar14,bVar9);
          }
          else {
            uVar20 = (**(code **)(*plVar14 + 0xc0))();
          }
        }
        *(undefined8 *)(param_1 + 0xfba0 + lVar23 * 8) = uVar20;
        *(undefined8 *)(param_1 + 0xfbc8 + lVar23 * 8) = uVar15;
        *(undefined8 *)(param_1 + 0xfbf0 + lVar23 * 8) = uVar36;
        uVar13 = (local_140[0] & 0xaaaaaaaa) >> 1 | (local_140[0] & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        uVar18 = (uint)lVar23;
        lVar28 = local_b8;
        uVar13 = local_130[0];
        if ((1 - (uVar18 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) =
             *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      }
    }
    *(undefined4 *)(local_128 + 0x36b8) = 0;
    local_140[0] = *(uint *)(local_128 + 0x3680);
    uVar18 = (local_140[0] & 0xaaaaaaaa) >> 1 | (local_140[0] & 0x55555555) << 1;
    uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
    lVar23 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
    uVar18 = (uint)lVar23;
    if ((1 - (uVar18 >> 5) & 0xff) != 0) {
      local_130[0] = uVar13;
      local_b8 = lVar28;
      *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) =
           *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      while( true ) {
        plVar14 = *(longlong **)(param_1 + 64000 + lVar23 * 8);
        lVar28 = *(longlong *)(param_1 + 0xf6e0);
        uVar13 = (uint)lVar23;
        uVar20 = *(undefined8 *)(lVar28 + 0x238);
        uVar15 = *(undefined8 *)(lVar28 + 0x240);
        local_118[0] = *(uint *)(param_1 + 0xe94);
        uVar36 = *(undefined8 *)(lVar28 + 0x248);
        bVar9 = (*(byte *)((longlong)local_118 + (longlong)((int)uVar13 >> 3)) >>
                 (ulonglong)(uVar13 & 7) & 1) != 0;
        if (plVar14 == (longlong *)0x0) {
          lVar28 = *(longlong *)(param_1 + 0xfa80 + lVar23 * 8);
          if (lVar28 != 0) {
            uVar36 = FUN_18008b1d0(lVar28,bVar9);
          }
        }
        else if ((((plVar14 != *(longlong **)(param_1 + 0xf9b0)) &&
                  (plVar14 != *(longlong **)(param_1 + 0xf9b8))) &&
                 ((plVar14 != *(longlong **)(param_1 + 0xf9c0) &&
                  ((plVar14 != *(longlong **)(param_1 + 0xf9c8) &&
                   (plVar14 != *(longlong **)(param_1 + 0xf9d0))))))) ||
                (cVar10 = (**(code **)(*plVar14 + 0x100))(), cVar10 != '\0')) {
          plVar14 = *(longlong **)(param_1 + 64000 + lVar23 * 8);
          if (*(int *)((longlong)plVar14 + 0x44) == 2 || *(int *)((longlong)plVar14 + 0x44) == 5) {
            uVar15 = (**(code **)(*plVar14 + 0xc0))(plVar14,bVar9);
          }
          else {
            uVar20 = (**(code **)(*plVar14 + 0xc0))();
          }
        }
        if (uVar13 < 8) {
          *(undefined8 *)(param_1 + 0xf7e8 + lVar23 * 8) = 0;
        }
        *(undefined8 *)(param_1 + 0xf828 + lVar23 * 8) = uVar20;
        *(undefined8 *)(param_1 + 0xf8a8 + lVar23 * 8) = uVar15;
        *(undefined8 *)(param_1 + 0xf928 + lVar23 * 8) = uVar36;
        uVar13 = (local_140[0] & 0xaaaaaaaa) >> 1 | (local_140[0] & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        uVar18 = (uint)lVar23;
        lVar28 = local_b8;
        uVar13 = local_130[0];
        if ((1 - (uVar18 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) =
             *(byte *)((longlong)local_140 + (longlong)((int)uVar18 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      }
    }
    *(undefined4 *)(local_128 + 0x3680) = 0;
  }
  lVar23 = *(longlong *)(param_1 + 0xf6d0);
  (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar23 + 0x620);
  if (param_1 == 0) {
    local_140[0] = 0;
  }
  else {
    lVar24 = *(longlong *)(lVar23 + 0x618);
    *(longlong *)(lVar23 + 0x618) = param_1;
    local_140[0] = (uint)(lVar24 != param_1);
  }
  if ((*(char *)(local_138 + 0x688) != '\0') || (local_118[0] = 1, local_140[0] != 0)) {
    uVar18 = 1;
    if (*(char *)(local_120 + 0x662) == '\0') {
      lVar23 = *(longlong *)(param_1 + 0xf7a8);
      if (lVar23 == 0) {
        if ((*(int *)(local_e0 + 0x3650) == 0) || (*(int *)(local_128 + 0x3d84) != 0)) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        uVar12 = (1 << (ulonglong)(uVar13 & 0x1f)) - 1;
        uVar30 = *(ulonglong *)(param_1 + 0xfe0) >> 0x3d;
        if ((*(uint *)(local_e0 + 0x3590) & uVar12) == 0) {
          uVar30 = 0;
        }
        uVar34 = (*(ulonglong *)(param_1 + 0xfe0) ^ uVar30 << 0x3d) & 0xdfffffffffffffff ^
                 uVar30 << 0x3d;
        uVar30 = uVar34 >> 0x3e;
        if ((*(uint *)(local_e0 + 0x3594) & uVar12) == 0) {
          uVar30 = 0;
        }
        uVar34 = (uVar34 ^ uVar30 << 0x3e) & 0xbfffffffffffffff ^ uVar30 << 0x3e;
        uVar30 = uVar34 >> 0x34;
        if (*(char *)(local_120 + 0x65e) == '\0') {
          uVar30 = 7;
        }
        uVar34 = (uVar34 ^ uVar30 << 0x34) & 0xff8fffffffffffff ^ uVar30 << 0x34;
        uVar30 = uVar34 >> 0x38;
        if (!bVar9) {
          uVar30 = 0;
        }
        uVar34 = (uVar34 ^ uVar30 << 0x38) & 0xfeffffffffffffff ^ uVar30 << 0x38;
        uVar30 = uVar34 >> 0x3c;
        if (*(char *)(local_120 + 0x66f) == '\0') {
          uVar30 = 0;
        }
        uVar30 = (uVar34 ^ uVar30 << 0x3c) & 0xefffffffffffffff ^ uVar30 << 0x3c;
        if ((uVar34 >> 0x39 & 1) == 0) {
          uVar30 = uVar30 & 0xf3ffffffffffffff;
        }
        if ((*(longlong *)(param_1 + 0xfcc0) == *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 400)
            ) || (uVar20 = 0,
                 *(longlong *)(param_1 + 0xfcc0) ==
                 *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1d0))) {
          uVar20 = 1;
        }
        lVar23 = FUN_1800356c8(param_1 + 0xf728,param_1 + 0xf18,uVar30,uVar13,uVar20,
                               *(undefined1 *)(param_1 + 0xab));
        if (lVar23 == 0) goto LAB_18002ba2c;
      }
      else {
        if ((*(int *)(local_e0 + 0x3650) == 0) || (*(int *)(local_128 + 0x3d84) != 0)) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        uVar13 = *(uint *)(*(longlong *)(lVar23 + 8) + 0x1214);
        uVar30 = *(ulonglong *)(param_1 + 0xfe0) >> 0x3d;
        if ((*(uint *)(local_e0 + 0x3590) & uVar13) == 0) {
          uVar30 = 0;
        }
        uVar34 = (*(ulonglong *)(param_1 + 0xfe0) ^ uVar30 << 0x3d) & 0xdfffffffffffffff ^
                 uVar30 << 0x3d;
        uVar30 = uVar34 >> 0x3e;
        if ((*(uint *)(local_e0 + 0x3594) & uVar13) == 0) {
          uVar30 = 0;
        }
        uVar34 = (uVar34 ^ uVar30 << 0x3e) & 0xbfffffffffffffff ^ uVar30 << 0x3e;
        uVar30 = uVar34 >> 0x34;
        if (*(char *)(local_120 + 0x65e) == '\0') {
          uVar30 = 7;
        }
        uVar34 = (uVar34 ^ uVar30 << 0x34) & 0xff8fffffffffffff ^ uVar30 << 0x34;
        uVar30 = uVar34 >> 0x38;
        if (!bVar9) {
          uVar30 = 0;
        }
        uVar34 = (uVar34 ^ uVar30 << 0x38) & 0xfeffffffffffffff ^ uVar30 << 0x38;
        uVar30 = uVar34 >> 0x39;
        if (*(char *)(*(longlong *)(lVar23 + 8) + 0x126d) == '\x03') {
          uVar30 = 0;
        }
        uVar31 = (uVar34 ^ uVar30 << 0x39) & 0xfdffffffffffffff ^ uVar30 << 0x39;
        uVar34 = uVar31 >> 0x3c;
        if (*(char *)(local_120 + 0x66f) == '\0') {
          uVar34 = 0;
        }
        uVar34 = (uVar31 ^ uVar34 << 0x3c) & 0xefffffffffffffff ^ uVar34 << 0x3c;
        if ((uVar30 & 1) == 0) {
          uVar34 = uVar34 & 0xf3ffffffffffffff;
        }
        lVar23 = FUN_180035340(lVar23 + 0x10,uVar34,*(undefined8 *)(param_1 + 0xea0));
        uVar18 = (uint)(lVar23 != 0);
      }
    }
    else {
LAB_18002ba2c:
      if (*(char *)(local_120 + 0x662) == '\0') {
        if (4 < uVar13) {
          uVar13 = 4;
        }
        lVar23 = *(longlong *)(param_1 + 0xf6e0);
        if ((*(longlong *)(param_1 + 0xfcc0) == *(longlong *)(lVar23 + 400)) ||
           (iVar11 = 0, *(longlong *)(param_1 + 0xfcc0) == *(longlong *)(lVar23 + 0x1d0))) {
          iVar11 = 10;
        }
        iVar27 = 5;
        if (*(char *)(local_120 + 0x660) == '\0') {
          iVar27 = iVar11;
        }
        lVar23 = *(longlong *)
                  (lVar23 + (ulonglong)
                            (uint)(iVar27 + *(int *)(&DAT_180223a38 + (ulonglong)uVar13 * 4)) * 8 +
                  0xd8);
      }
      else if (((*(longlong *)(param_1 + 0xf9b8) == 0) && (*(longlong *)(param_1 + 0xf9c0) == 0)) &&
              (*(longlong *)(param_1 + 0xf9c8) == 0)) {
        lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x150);
      }
      else {
        lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x160);
      }
    }
    *(undefined1 *)(local_138 + 0x688) = 0;
    if (*(longlong *)(param_1 + 0xfcc8) != lVar23) {
      *(longlong *)(param_1 + 0xfcc8) = lVar23;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    local_118[0] = uVar18;
  }
  lVar23 = local_128;
  if ((*(uint *)(local_128 + 0x3694) & 1) != 0) {
    FUN_180023670(param_1 + 0x7670,param_1 + 0xb670,1);
    *(undefined8 *)(param_1 + 0x6a60) = *(undefined8 *)(param_1 + 0xb670);
    *(undefined8 *)(param_1 + 0x6a68) = *(undefined8 *)(lVar28 + 0x3678);
    *(undefined8 *)(param_1 + 0x6a70) = *(undefined8 *)(lVar28 + 0x3680);
    *(undefined8 *)(param_1 + 0x6a78) = *(undefined8 *)(lVar28 + 0x3688);
    *(undefined8 *)(param_1 + 0x6a80) = *(undefined8 *)(lVar28 + 0x3690);
    *(undefined8 *)(param_1 + 0x6a88) = *(undefined8 *)(lVar28 + 0x3698);
    *(undefined8 *)(param_1 + 0x6a90) = *(undefined8 *)(lVar28 + 0x36a0);
    *(undefined8 *)(param_1 + 0x6a98) = *(undefined8 *)(lVar28 + 0x36a8);
    *(uint *)(lVar23 + 0x3694) = *(uint *)(lVar23 + 0x3694) & 0xfffffffe;
  }
  if (*(char *)(local_138 + 0x691) != '\0') {
    uVar20 = *(undefined8 *)(param_1 + 0xf6f8);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    iVar11 = (**(code **)(*plVar14 + 0x70))(plVar14,uVar20,0,4,0,&local_f8);
    if (-1 < iVar11) {
      thunk_FUN_1800013f0(local_f8,param_1 + 0x6930,0xc20);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x78))(plVar14,uVar20,0);
    }
    *(undefined1 *)(local_138 + 0x691) = 0;
  }
  if (((*(uint *)(local_e0 + 0x2940) & 0xf800) != 0) && (*(char *)(local_138 + 0x692) != '\0')) {
    uVar30 = 0;
    do {
      puVar1 = (uint *)(param_1 + 0xf694 + uVar30 * 4);
      while( true ) {
        uVar13 = (*puVar1 & 0xaaaaaaaa) >> 1 | (*puVar1 & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        uVar13 = (uint)LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        if ((1 - (uVar13 >> 5) & 0xff) == 0) break;
        iVar11 = uVar13 + (int)uVar30 * 0x20;
        *(byte *)((longlong)puVar1 + (longlong)((int)uVar13 >> 3)) =
             *(byte *)((longlong)puVar1 + (longlong)((int)uVar13 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
        if (0xff < iVar11) break;
        lVar23 = param_1 + (longlong)iVar11 * 0x40;
        FUN_180023670(lVar23 + 0x7670,lVar23 + 0xb670,1);
      }
      uVar13 = (int)uVar30 + 1;
      uVar30 = (ulonglong)uVar13;
    } while (uVar13 < 8);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    (**(code **)(*plVar14 + 0x180))
              (plVar14,*(undefined8 *)(param_1 + 0xf708),0,0,param_1 + 0x7670,0,0);
    *(undefined1 *)(local_138 + 0x692) = 0;
  }
  if (*(char *)(local_138 + 0x6c3) != '\0') {
    uVar20 = *(undefined8 *)(param_1 + 0xf7d8);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    iVar11 = (**(code **)(*plVar14 + 0x70))(plVar14,uVar20,0,4,0,&local_f8);
    if (-1 < iVar11) {
      thunk_FUN_1800013f0(local_f8,param_1 + 0x6460,0x4d0);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x78))(plVar14,uVar20,0);
    }
    *(undefined1 *)(local_138 + 0x6c3) = 0;
  }
  if (*(char *)(local_138 + 0x6b6) != '\0') {
    uVar20 = *(undefined8 *)(param_1 + 0xf7c0);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    iVar11 = (**(code **)(*plVar14 + 0x70))(plVar14,uVar20,0,4,0,&local_f8);
    if (-1 < iVar11) {
      thunk_FUN_1800013f0(local_f8,param_1 + 0x54a0,0xec0);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x78))(plVar14,uVar20,0);
    }
    *(undefined1 *)(local_138 + 0x6b6) = 0;
  }
  if (*(char *)(local_138 + 0x6b4) != '\0') {
    uVar20 = *(undefined8 *)(lVar28 + 0x77b0);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    iVar11 = (**(code **)(*plVar14 + 0x70))(plVar14,uVar20,0,4,0,&local_f8);
    if (-1 < iVar11) {
      thunk_FUN_1800013f0(local_f8,param_1 + 0x51b0,0x2f0);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x78))(plVar14,uVar20,0);
    }
    *(undefined1 *)(local_138 + 0x6b4) = 0;
  }
  if (*(char *)(local_138 + 0x6b5) != '\0') {
    uVar20 = *(undefined8 *)(lVar28 + 0x77b8);
    uVar22 = *(undefined4 *)(param_1 + 0xa4);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    iVar11 = (**(code **)(*plVar14 + 0x70))(plVar14,uVar20,0,4,0,&local_f8);
    if (-1 < iVar11) {
      thunk_FUN_1800013f0(local_f8,param_1 + 0x1070,uVar22);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x78))(plVar14,uVar20,0);
    }
    *(undefined1 *)(local_138 + 0x6b5) = 0;
  }
  if (local_140[0] != 0) {
    local_f8 = *(undefined8 **)(lVar28 + 0x77b0);
    uStack_f0 = *(undefined8 *)(lVar28 + 0x77b8);
    local_d0 = *(longlong *)(param_1 + 0xf7c0);
    local_d8 = *(longlong *)(param_1 + 0xf7d8);
    local_c8 = *(longlong *)(lVar28 + 0x77c8);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    (**(code **)(*plVar14 + 0x38))(plVar14,3,2,&local_f8);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    (**(code **)(*plVar14 + 0x80))(plVar14,3,3,&local_d8);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    (**(code **)(*plVar14 + 0xb0))(plVar14,3,2,&local_f8);
  }
  if (*(char *)(local_138 + 0x6b7) != '\0') {
    uVar20 = *(undefined8 *)(lVar28 + 0x77c8);
    plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
    iVar11 = (**(code **)(*plVar14 + 0x70))(plVar14,uVar20,0,4,0,&local_f8);
    if (-1 < iVar11) {
      uVar15 = *(undefined8 *)(param_1 + 0x6360);
      uVar38 = *(undefined8 *)(param_1 + 0x6378);
      uVar36 = *(undefined8 *)(param_1 + 0x6370);
      local_f8[1] = *(undefined8 *)(param_1 + 0x6368);
      *local_f8 = uVar15;
      local_f8[3] = uVar38;
      local_f8[2] = uVar36;
      uVar15 = *(undefined8 *)(param_1 + 0x6380);
      uVar38 = *(undefined8 *)(param_1 + 0x6398);
      uVar36 = *(undefined8 *)(param_1 + 0x6390);
      local_f8[5] = *(undefined8 *)(param_1 + 0x6388);
      local_f8[4] = uVar15;
      local_f8[7] = uVar38;
      local_f8[6] = uVar36;
      uVar15 = *(undefined8 *)(param_1 + 0x63a0);
      uVar38 = *(undefined8 *)(param_1 + 0x63b8);
      uVar36 = *(undefined8 *)(param_1 + 0x63b0);
      local_f8[9] = *(undefined8 *)(param_1 + 0x63a8);
      local_f8[8] = uVar15;
      local_f8[0xb] = uVar38;
      local_f8[10] = uVar36;
      uVar15 = *(undefined8 *)(param_1 + 0x63c0);
      uVar38 = *(undefined8 *)(param_1 + 0x63d8);
      uVar36 = *(undefined8 *)(param_1 + 0x63d0);
      local_f8[0xd] = *(undefined8 *)(param_1 + 0x63c8);
      local_f8[0xc] = uVar15;
      local_f8[0xf] = uVar38;
      local_f8[0xe] = uVar36;
      uVar15 = *(undefined8 *)(param_1 + 0x63e0);
      uVar38 = *(undefined8 *)(param_1 + 0x63f8);
      uVar36 = *(undefined8 *)(param_1 + 0x63f0);
      local_f8[0x11] = *(undefined8 *)(param_1 + 0x63e8);
      local_f8[0x10] = uVar15;
      local_f8[0x13] = uVar38;
      local_f8[0x12] = uVar36;
      uVar15 = *(undefined8 *)(param_1 + 0x6400);
      uVar38 = *(undefined8 *)(param_1 + 0x6418);
      uVar36 = *(undefined8 *)(param_1 + 0x6410);
      local_f8[0x15] = *(undefined8 *)(param_1 + 0x6408);
      local_f8[0x14] = uVar15;
      local_f8[0x17] = uVar38;
      local_f8[0x16] = uVar36;
      uVar15 = *(undefined8 *)(param_1 + 0x6420);
      uVar38 = *(undefined8 *)(param_1 + 0x6438);
      uVar36 = *(undefined8 *)(param_1 + 0x6430);
      local_f8[0x19] = *(undefined8 *)(param_1 + 0x6428);
      local_f8[0x18] = uVar15;
      local_f8[0x1b] = uVar38;
      local_f8[0x1a] = uVar36;
      auVar40 = *(undefined1 (*) [16])(param_1 + 0x6440);
      uVar36 = *(undefined8 *)(param_1 + 0x6458);
      uVar15 = *(undefined8 *)(param_1 + 0x6450);
      local_f8[0x1d] = auVar40._8_8_;
      local_f8[0x1c] = auVar40._0_8_;
      local_f8[0x1f] = uVar36;
      local_f8[0x1e] = uVar15;
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x78))(plVar14,uVar20,0);
    }
    *(undefined1 *)(local_138 + 0x6b7) = 0;
  }
  if ((*(char *)(local_138 + 0x6c1) != '\0') || (local_140[0] != 0)) {
    plVar14 = *(longlong **)(param_1 + 0xf9b0);
    if ((plVar14 == (longlong *)0x0) &&
       (plVar14 = *(longlong **)(param_1 + 0xf9d0), plVar14 == (longlong *)0x0)) {
      fVar39 = 1.0;
      fVar37 = 1.0;
    }
    else {
      uVar13 = *(uint *)((longlong)plVar14 + 0x24);
      uVar12 = (**(code **)(*plVar14 + 0x40))(plVar14,0);
      uVar18 = *(uint *)(plVar14 + 5);
      fVar37 = (float)uVar12 / (float)uVar13;
      uVar13 = (**(code **)(*plVar14 + 0x48))(plVar14,0);
      fVar39 = (float)uVar13 / (float)uVar18;
    }
    auVar40 = NEON_scvtf(*(undefined1 (*) [16])(param_1 + 0xe60),4);
    iVar11 = (int)(auVar40._12_4_ * fVar39);
    *(ulonglong *)(param_1 + 0xe78) = CONCAT44(iVar11,(int)(auVar40._8_4_ * fVar37));
    *(ulonglong *)(param_1 + 0xe70) =
         CONCAT44((int)(auVar40._4_4_ * fVar39),(int)(auVar40._0_4_ * fVar37));
    lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    if ((((*(int *)(param_1 + 0xe70) != *(int *)(lVar23 + 0xbe8)) ||
         (*(int *)(param_1 + 0xe74) != *(int *)(lVar23 + 0xbec))) ||
        (*(int *)(param_1 + 0xe78) != *(int *)(lVar23 + 0xbf0))) ||
       (iVar11 != *(int *)(lVar23 + 0xbf4))) {
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x168))
                (*(longlong **)(lVar23 + 0x6b8),1,param_1 + 0xe70);
      uVar20 = *(undefined8 *)(param_1 + 0xe70);
      *(undefined8 *)(lVar23 + 0xbf0) = *(undefined8 *)(param_1 + 0xe78);
      *(undefined8 *)(lVar23 + 0xbe8) = uVar20;
    }
    *(undefined1 *)(local_138 + 0x6c1) = 0;
    if (local_140[0] != 0) {
      local_f8 = *(undefined8 **)(param_1 + 0xf6f8);
      uStack_f0 = *(undefined8 *)(lVar28 + 0x7700);
      local_e8 = *(undefined8 *)(param_1 + 0xf708);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x38))(plVar14,0,3,&local_f8);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0x80))(plVar14,0,2,&local_f8);
      plVar14 = *(longlong **)(*(longlong *)(lVar28 + 0x76d8) + 8);
      (**(code **)(*plVar14 + 0xb0))(plVar14,0,3,&local_f8);
    }
  }
  if ((*(char *)(local_138 + 0x68a) != '\0') || (local_140[0] != 0)) {
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    cVar10 = *(longlong *)(lVar23 + 0xbc0) != 0;
    if ((bool)cVar10) {
      *(undefined8 *)(lVar23 + 0xbc0) = 0;
    }
    if (*(longlong *)(lVar23 + 0xbc8) != 0) {
      *(undefined8 *)(lVar23 + 0xbc8) = 0;
      cVar10 = cVar10 + '\x01';
    }
    if (*(longlong *)(lVar23 + 0xbd0) != 0) {
      *(undefined8 *)(lVar23 + 0xbd0) = 0;
      cVar10 = cVar10 + '\x01';
    }
    if (*(longlong *)(lVar23 + 0xbd8) != 0) {
      *(undefined8 *)(lVar23 + 0xbd8) = 0;
      cVar10 = cVar10 + '\x01';
    }
    if ((cVar10 != '\0') || (*(longlong *)(lVar23 + 0xbe0) != 0)) {
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x108))
                (*(longlong **)(lVar23 + 0x6b8),4,&local_d8,0);
      *(undefined8 *)(lVar23 + 0xbe0) = 0;
    }
  }
  if ((*(char *)(local_138 + 0x689) != '\0') || (local_140[0] != 0)) {
    lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    if (*(char *)(local_120 + 0x662) == '\0') {
      if (*(longlong *)(lVar23 + 0x9f0) != *(longlong *)(param_1 + 0xf7e8)) {
        *(longlong *)(lVar23 + 0x9f0) = *(longlong *)(param_1 + 0xf7e8);
        (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x40))
                  (*(longlong **)(lVar23 + 0x6b8),0x30,1,lVar23 + 0x9f0);
      }
      lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar9 = *(longlong *)(lVar23 + 0x870) != *(longlong *)(param_1 + 0xf828);
      if (bVar9) {
        *(longlong *)(lVar23 + 0x870) = *(longlong *)(param_1 + 0xf828);
      }
      uVar13 = (uint)bVar9;
      if (*(longlong *)(lVar23 + 0x878) == *(longlong *)(lVar28 + 0x7830)) {
LAB_18002c314:
        uVar18 = 3;
        lVar24 = 0;
      }
      else {
        *(longlong *)(lVar23 + 0x878) = *(longlong *)(lVar28 + 0x7830);
        if (bVar9) {
          uVar13 = 2;
          goto LAB_18002c314;
        }
        lVar24 = 1;
        uVar13 = 1;
        uVar18 = 2;
      }
      uVar12 = uVar13;
      if ((*(longlong *)(lVar23 + 0x880) != *(longlong *)(lVar28 + 0x7838)) &&
         (*(longlong *)(lVar23 + 0x880) = *(longlong *)(lVar28 + 0x7838), uVar12 = uVar18,
         uVar13 == 0)) {
        lVar24 = 2;
        uVar12 = 1;
      }
      if (*(longlong *)(lVar23 + 0x888) != *(longlong *)(lVar28 + 0x7840)) {
        *(longlong *)(lVar23 + 0x888) = *(longlong *)(lVar28 + 0x7840);
        if (uVar12 == 0) {
          lVar24 = 3;
          uVar12 = 1;
        }
        else {
          uVar12 = 4 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x890) != *(longlong *)(lVar28 + 0x7848)) {
        *(longlong *)(lVar23 + 0x890) = *(longlong *)(lVar28 + 0x7848);
        if (uVar12 == 0) {
          lVar24 = 4;
          uVar12 = 1;
        }
        else {
          uVar12 = 5 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x898) != *(longlong *)(lVar28 + 0x7850)) {
        *(longlong *)(lVar23 + 0x898) = *(longlong *)(lVar28 + 0x7850);
        if (uVar12 == 0) {
          lVar24 = 5;
          uVar12 = 1;
        }
        else {
          uVar12 = 6 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8a0) != *(longlong *)(lVar28 + 0x7858)) {
        *(longlong *)(lVar23 + 0x8a0) = *(longlong *)(lVar28 + 0x7858);
        if (uVar12 == 0) {
          lVar24 = 6;
          uVar12 = 1;
        }
        else {
          uVar12 = 7 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8a8) != *(longlong *)(lVar28 + 0x7860)) {
        *(longlong *)(lVar23 + 0x8a8) = *(longlong *)(lVar28 + 0x7860);
        if (uVar12 == 0) {
          lVar24 = 7;
          uVar12 = 1;
        }
        else {
          uVar12 = 8 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8b0) != *(longlong *)(lVar28 + 0x7868)) {
        *(longlong *)(lVar23 + 0x8b0) = *(longlong *)(lVar28 + 0x7868);
        if (uVar12 == 0) {
          lVar24 = 8;
          uVar12 = 1;
        }
        else {
          uVar12 = 9 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8b8) != *(longlong *)(lVar28 + 0x7870)) {
        *(longlong *)(lVar23 + 0x8b8) = *(longlong *)(lVar28 + 0x7870);
        if (uVar12 == 0) {
          lVar24 = 9;
          uVar12 = 1;
        }
        else {
          uVar12 = 10 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8c0) != *(longlong *)(lVar28 + 0x7878)) {
        *(longlong *)(lVar23 + 0x8c0) = *(longlong *)(lVar28 + 0x7878);
        if (uVar12 == 0) {
          lVar24 = 10;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xb - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8c8) != *(longlong *)(lVar28 + 0x7880)) {
        *(longlong *)(lVar23 + 0x8c8) = *(longlong *)(lVar28 + 0x7880);
        if (uVar12 == 0) {
          lVar24 = 0xb;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xc - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8d0) != *(longlong *)(lVar28 + 0x7888)) {
        *(longlong *)(lVar23 + 0x8d0) = *(longlong *)(lVar28 + 0x7888);
        if (uVar12 == 0) {
          lVar24 = 0xc;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xd - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8d8) != *(longlong *)(lVar28 + 0x7890)) {
        *(longlong *)(lVar23 + 0x8d8) = *(longlong *)(lVar28 + 0x7890);
        if (uVar12 == 0) {
          lVar24 = 0xd;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xe - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8e0) != *(longlong *)(lVar28 + 0x7898)) {
        *(longlong *)(lVar23 + 0x8e0) = *(longlong *)(lVar28 + 0x7898);
        if (uVar12 == 0) {
          lVar24 = 0xe;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xf - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8e8) == *(longlong *)(lVar28 + 0x78a0)) {
LAB_18002c580:
        if (uVar12 != 0) goto LAB_18002c584;
      }
      else {
        *(longlong *)(lVar23 + 0x8e8) = *(longlong *)(lVar28 + 0x78a0);
        if (uVar12 != 0) {
          uVar12 = 0x10 - (int)lVar24;
          goto LAB_18002c580;
        }
        lVar24 = 0xf;
        uVar12 = 1;
LAB_18002c584:
        (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x40))
                  (*(longlong **)(lVar23 + 0x6b8),lVar24,uVar12,lVar23 + lVar24 * 8 + 0x870);
      }
      lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar9 = *(longlong *)(lVar23 + 0x8f0) != *(longlong *)(param_1 + 0xf8a8);
      if (bVar9) {
        *(longlong *)(lVar23 + 0x8f0) = *(longlong *)(param_1 + 0xf8a8);
      }
      uVar13 = (uint)bVar9;
      if (*(longlong *)(lVar23 + 0x8f8) == *(longlong *)(lVar28 + 0x78b0)) {
LAB_18002c5fc:
        uVar18 = 3;
        lVar24 = 0x10;
      }
      else {
        *(longlong *)(lVar23 + 0x8f8) = *(longlong *)(lVar28 + 0x78b0);
        if (bVar9) {
          uVar13 = 2;
          goto LAB_18002c5fc;
        }
        lVar24 = 0x11;
        uVar13 = 1;
        uVar18 = 2;
      }
      uVar12 = uVar13;
      if ((*(longlong *)(lVar23 + 0x900) != *(longlong *)(lVar28 + 0x78b8)) &&
         (*(longlong *)(lVar23 + 0x900) = *(longlong *)(lVar28 + 0x78b8), uVar12 = uVar18,
         uVar13 == 0)) {
        lVar24 = 0x12;
        uVar12 = 1;
      }
      if (*(longlong *)(lVar23 + 0x908) != *(longlong *)(lVar28 + 0x78c0)) {
        *(longlong *)(lVar23 + 0x908) = *(longlong *)(lVar28 + 0x78c0);
        if (uVar12 == 0) {
          lVar24 = 0x13;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x14 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x910) != *(longlong *)(lVar28 + 0x78c8)) {
        *(longlong *)(lVar23 + 0x910) = *(longlong *)(lVar28 + 0x78c8);
        if (uVar12 == 0) {
          lVar24 = 0x14;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x15 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x918) != *(longlong *)(lVar28 + 0x78d0)) {
        *(longlong *)(lVar23 + 0x918) = *(longlong *)(lVar28 + 0x78d0);
        if (uVar12 == 0) {
          lVar24 = 0x15;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x16 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x920) != *(longlong *)(lVar28 + 0x78d8)) {
        *(longlong *)(lVar23 + 0x920) = *(longlong *)(lVar28 + 0x78d8);
        if (uVar12 == 0) {
          lVar24 = 0x16;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x17 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x928) != *(longlong *)(lVar28 + 0x78e0)) {
        *(longlong *)(lVar23 + 0x928) = *(longlong *)(lVar28 + 0x78e0);
        if (uVar12 == 0) {
          lVar24 = 0x17;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x18 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x930) != *(longlong *)(lVar28 + 0x78e8)) {
        *(longlong *)(lVar23 + 0x930) = *(longlong *)(lVar28 + 0x78e8);
        if (uVar12 == 0) {
          lVar24 = 0x18;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x19 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x938) != *(longlong *)(lVar28 + 0x78f0)) {
        *(longlong *)(lVar23 + 0x938) = *(longlong *)(lVar28 + 0x78f0);
        if (uVar12 == 0) {
          lVar24 = 0x19;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1a - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x940) != *(longlong *)(lVar28 + 0x78f8)) {
        *(longlong *)(lVar23 + 0x940) = *(longlong *)(lVar28 + 0x78f8);
        if (uVar12 == 0) {
          lVar24 = 0x1a;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1b - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x948) != *(longlong *)(lVar28 + 0x7900)) {
        *(longlong *)(lVar23 + 0x948) = *(longlong *)(lVar28 + 0x7900);
        if (uVar12 == 0) {
          lVar24 = 0x1b;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1c - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x950) != *(longlong *)(lVar28 + 0x7908)) {
        *(longlong *)(lVar23 + 0x950) = *(longlong *)(lVar28 + 0x7908);
        if (uVar12 == 0) {
          lVar24 = 0x1c;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1d - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x958) != *(longlong *)(lVar28 + 0x7910)) {
        *(longlong *)(lVar23 + 0x958) = *(longlong *)(lVar28 + 0x7910);
        if (uVar12 == 0) {
          lVar24 = 0x1d;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1e - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x960) != *(longlong *)(lVar28 + 31000)) {
        *(longlong *)(lVar23 + 0x960) = *(longlong *)(lVar28 + 31000);
        if (uVar12 == 0) {
          lVar24 = 0x1e;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1f - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x968) == *(longlong *)(lVar28 + 0x7920)) {
LAB_18002c868:
        if (uVar12 != 0) goto LAB_18002c86c;
      }
      else {
        *(longlong *)(lVar23 + 0x968) = *(longlong *)(lVar28 + 0x7920);
        if (uVar12 != 0) {
          uVar12 = 0x20 - (int)lVar24;
          goto LAB_18002c868;
        }
        lVar24 = 0x1f;
        uVar12 = 1;
LAB_18002c86c:
        (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x40))
                  (*(longlong **)(lVar23 + 0x6b8),lVar24,uVar12,lVar23 + lVar24 * 8 + 0x870);
      }
      lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar9 = *(longlong *)(lVar23 + 0x970) != *(longlong *)(param_1 + 0xf928);
      if (bVar9) {
        *(longlong *)(lVar23 + 0x970) = *(longlong *)(param_1 + 0xf928);
      }
      uVar13 = (uint)bVar9;
      if (*(longlong *)(lVar23 + 0x978) == *(longlong *)(lVar28 + 0x7930)) {
LAB_18002c8e4:
        uVar18 = 3;
        lVar24 = 0x20;
      }
      else {
        *(longlong *)(lVar23 + 0x978) = *(longlong *)(lVar28 + 0x7930);
        if (bVar9) {
          uVar13 = 2;
          goto LAB_18002c8e4;
        }
        lVar24 = 0x21;
        uVar13 = 1;
        uVar18 = 2;
      }
      uVar12 = uVar13;
      if ((*(longlong *)(lVar23 + 0x980) != *(longlong *)(lVar28 + 0x7938)) &&
         (*(longlong *)(lVar23 + 0x980) = *(longlong *)(lVar28 + 0x7938), uVar12 = uVar18,
         uVar13 == 0)) {
        lVar24 = 0x22;
        uVar12 = 1;
      }
      if (*(longlong *)(lVar23 + 0x988) != *(longlong *)(lVar28 + 0x7940)) {
        *(longlong *)(lVar23 + 0x988) = *(longlong *)(lVar28 + 0x7940);
        if (uVar12 == 0) {
          lVar24 = 0x23;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x24 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x990) != *(longlong *)(lVar28 + 0x7948)) {
        *(longlong *)(lVar23 + 0x990) = *(longlong *)(lVar28 + 0x7948);
        if (uVar12 == 0) {
          lVar24 = 0x24;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x25 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x998) != *(longlong *)(lVar28 + 0x7950)) {
        *(longlong *)(lVar23 + 0x998) = *(longlong *)(lVar28 + 0x7950);
        if (uVar12 == 0) {
          lVar24 = 0x25;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x26 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9a0) != *(longlong *)(lVar28 + 0x7958)) {
        *(longlong *)(lVar23 + 0x9a0) = *(longlong *)(lVar28 + 0x7958);
        if (uVar12 == 0) {
          lVar24 = 0x26;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x27 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9a8) != *(longlong *)(lVar28 + 0x7960)) {
        *(longlong *)(lVar23 + 0x9a8) = *(longlong *)(lVar28 + 0x7960);
        if (uVar12 == 0) {
          lVar24 = 0x27;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x28 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9b0) != *(longlong *)(lVar28 + 0x7968)) {
        *(longlong *)(lVar23 + 0x9b0) = *(longlong *)(lVar28 + 0x7968);
        if (uVar12 == 0) {
          lVar24 = 0x28;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x29 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9b8) != *(longlong *)(lVar28 + 0x7970)) {
        *(longlong *)(lVar23 + 0x9b8) = *(longlong *)(lVar28 + 0x7970);
        if (uVar12 == 0) {
          lVar24 = 0x29;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x2a - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9c0) != *(longlong *)(lVar28 + 0x7978)) {
        *(longlong *)(lVar23 + 0x9c0) = *(longlong *)(lVar28 + 0x7978);
        if (uVar12 == 0) {
          lVar24 = 0x2a;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x2b - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9c8) != *(longlong *)(lVar28 + 0x7980)) {
        *(longlong *)(lVar23 + 0x9c8) = *(longlong *)(lVar28 + 0x7980);
        if (uVar12 == 0) {
          lVar24 = 0x2b;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x2c - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9d0) != *(longlong *)(lVar28 + 0x7988)) {
        *(longlong *)(lVar23 + 0x9d0) = *(longlong *)(lVar28 + 0x7988);
        if (uVar12 == 0) {
          lVar24 = 0x2c;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x2d - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9d8) != *(longlong *)(lVar28 + 0x7990)) {
        *(longlong *)(lVar23 + 0x9d8) = *(longlong *)(lVar28 + 0x7990);
        if (uVar12 == 0) {
          lVar24 = 0x2d;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x2e - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9e0) != *(longlong *)(lVar28 + 0x7998)) {
        *(longlong *)(lVar23 + 0x9e0) = *(longlong *)(lVar28 + 0x7998);
        if (uVar12 == 0) {
          lVar24 = 0x2e;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x2f - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x9e8) != *(longlong *)(lVar28 + 0x79a0)) {
        *(longlong *)(lVar23 + 0x9e8) = *(longlong *)(lVar28 + 0x79a0);
        if (uVar12 == 0) {
          lVar24 = 0x2f;
          uVar12 = 1;
          goto LAB_18002cff8;
        }
        iVar11 = 0x30;
LAB_18002cff0:
        uVar12 = iVar11 - (int)lVar24;
      }
LAB_18002cff4:
      if (uVar12 != 0) goto LAB_18002cff8;
    }
    else {
      bVar9 = *(longlong *)(lVar23 + 0x8f0) != 0;
      if (bVar9) {
        *(undefined8 *)(lVar23 + 0x8f0) = 0;
      }
      uVar13 = (uint)bVar9;
      if (*(longlong *)(lVar23 + 0x8f8) == 0) {
LAB_18002cb88:
        uVar18 = 3;
        lVar24 = 0x10;
      }
      else {
        *(undefined8 *)(lVar23 + 0x8f8) = 0;
        if (bVar9) {
          uVar13 = 2;
          goto LAB_18002cb88;
        }
        lVar24 = 0x11;
        uVar13 = 1;
        uVar18 = 2;
      }
      uVar12 = uVar13;
      if ((*(longlong *)(lVar23 + 0x900) != 0) &&
         (*(undefined8 *)(lVar23 + 0x900) = 0, uVar12 = uVar18, uVar13 == 0)) {
        lVar24 = 0x12;
        uVar12 = 1;
      }
      if (*(longlong *)(lVar23 + 0x908) != 0) {
        *(undefined8 *)(lVar23 + 0x908) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x13;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x14 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x910) != 0) {
        *(undefined8 *)(lVar23 + 0x910) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x14;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x15 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x918) != 0) {
        *(undefined8 *)(lVar23 + 0x918) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x15;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x16 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x920) != 0) {
        *(undefined8 *)(lVar23 + 0x920) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x16;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x17 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x928) != 0) {
        *(undefined8 *)(lVar23 + 0x928) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x17;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x18 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x930) != 0) {
        *(undefined8 *)(lVar23 + 0x930) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x18;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x19 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x938) != 0) {
        *(undefined8 *)(lVar23 + 0x938) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x19;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1a - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x940) != 0) {
        *(undefined8 *)(lVar23 + 0x940) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x1a;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1b - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x948) != 0) {
        *(undefined8 *)(lVar23 + 0x948) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x1b;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1c - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x950) != 0) {
        *(undefined8 *)(lVar23 + 0x950) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x1c;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1d - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x958) != 0) {
        *(undefined8 *)(lVar23 + 0x958) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x1d;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1e - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x960) != 0) {
        *(undefined8 *)(lVar23 + 0x960) = 0;
        if (uVar12 == 0) {
          lVar24 = 0x1e;
          uVar12 = 1;
        }
        else {
          uVar12 = 0x1f - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x968) == 0) {
LAB_18002cd84:
        if (uVar12 != 0) goto LAB_18002cd88;
      }
      else {
        *(undefined8 *)(lVar23 + 0x968) = 0;
        if (uVar12 != 0) {
          uVar12 = 0x20 - (int)lVar24;
          goto LAB_18002cd84;
        }
        lVar24 = 0x1f;
        uVar12 = 1;
LAB_18002cd88:
        (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x40))
                  (*(longlong **)(lVar23 + 0x6b8),lVar24,uVar12,lVar23 + lVar24 * 8 + 0x870);
      }
      lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      bVar9 = *(longlong *)(lVar23 + 0x870) != *(longlong *)(param_1 + 0xf9a8);
      if (bVar9) {
        *(longlong *)(lVar23 + 0x870) = *(longlong *)(param_1 + 0xf9a8);
      }
      uVar13 = (uint)bVar9;
      if (*(longlong *)(lVar23 + 0x878) == 0) {
LAB_18002cdf8:
        uVar18 = 3;
        lVar24 = 0;
      }
      else {
        *(undefined8 *)(lVar23 + 0x878) = 0;
        if (bVar9) {
          uVar13 = 2;
          goto LAB_18002cdf8;
        }
        lVar24 = 1;
        uVar13 = 1;
        uVar18 = 2;
      }
      uVar12 = uVar13;
      if ((*(longlong *)(lVar23 + 0x880) != 0) &&
         (*(undefined8 *)(lVar23 + 0x880) = 0, uVar12 = uVar18, uVar13 == 0)) {
        lVar24 = 2;
        uVar12 = 1;
      }
      if (*(longlong *)(lVar23 + 0x888) != 0) {
        *(undefined8 *)(lVar23 + 0x888) = 0;
        if (uVar12 == 0) {
          lVar24 = 3;
          uVar12 = 1;
        }
        else {
          uVar12 = 4 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x890) != 0) {
        *(undefined8 *)(lVar23 + 0x890) = 0;
        if (uVar12 == 0) {
          lVar24 = 4;
          uVar12 = 1;
        }
        else {
          uVar12 = 5 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x898) != 0) {
        *(undefined8 *)(lVar23 + 0x898) = 0;
        if (uVar12 == 0) {
          lVar24 = 5;
          uVar12 = 1;
        }
        else {
          uVar12 = 6 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8a0) != 0) {
        *(undefined8 *)(lVar23 + 0x8a0) = 0;
        if (uVar12 == 0) {
          lVar24 = 6;
          uVar12 = 1;
        }
        else {
          uVar12 = 7 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8a8) != 0) {
        *(undefined8 *)(lVar23 + 0x8a8) = 0;
        if (uVar12 == 0) {
          lVar24 = 7;
          uVar12 = 1;
        }
        else {
          uVar12 = 8 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8b0) != 0) {
        *(undefined8 *)(lVar23 + 0x8b0) = 0;
        if (uVar12 == 0) {
          lVar24 = 8;
          uVar12 = 1;
        }
        else {
          uVar12 = 9 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8b8) != 0) {
        *(undefined8 *)(lVar23 + 0x8b8) = 0;
        if (uVar12 == 0) {
          lVar24 = 9;
          uVar12 = 1;
        }
        else {
          uVar12 = 10 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8c0) != 0) {
        *(undefined8 *)(lVar23 + 0x8c0) = 0;
        if (uVar12 == 0) {
          lVar24 = 10;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xb - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8c8) != 0) {
        *(undefined8 *)(lVar23 + 0x8c8) = 0;
        if (uVar12 == 0) {
          lVar24 = 0xb;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xc - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8d0) != 0) {
        *(undefined8 *)(lVar23 + 0x8d0) = 0;
        if (uVar12 == 0) {
          lVar24 = 0xc;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xd - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8d8) != 0) {
        *(undefined8 *)(lVar23 + 0x8d8) = 0;
        if (uVar12 == 0) {
          lVar24 = 0xd;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xe - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8e0) != 0) {
        *(undefined8 *)(lVar23 + 0x8e0) = 0;
        if (uVar12 == 0) {
          lVar24 = 0xe;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xf - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x8e8) == 0) goto LAB_18002cff4;
      *(undefined8 *)(lVar23 + 0x8e8) = 0;
      if (uVar12 != 0) {
        iVar11 = 0x10;
        goto LAB_18002cff0;
      }
      lVar24 = 0xf;
      uVar12 = 1;
LAB_18002cff8:
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x40))
                (*(longlong **)(lVar23 + 0x6b8),lVar24,uVar12,lVar23 + lVar24 * 8 + 0x870);
    }
    *(undefined1 *)(local_138 + 0x689) = 0;
  }
  local_110 = (uint *)(param_1 + 0x18);
  if (((*(char *)(local_138 + 0x6c0) != '\0') || (local_140[0] != 0)) &&
     (*(char *)(local_120 + 0x662) == '\0')) {
    uVar30 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    lVar24 = *(longlong *)(param_1 + 0xf6d0);
    lVar23 = uVar30 + lVar24;
    bVar9 = *(longlong *)(lVar23 + 0x810) != *(longlong *)(param_1 + 0xfba0);
    if (bVar9) {
      *(longlong *)(lVar23 + 0x810) = *(longlong *)(param_1 + 0xfba0);
    }
    uVar13 = (uint)bVar9;
    if (*(longlong *)(lVar23 + 0x818) == *(longlong *)(lVar28 + 0x7ba8)) {
LAB_18002d0a4:
      uVar18 = 3;
      lVar16 = 0;
    }
    else {
      *(longlong *)(lVar23 + 0x818) = *(longlong *)(lVar28 + 0x7ba8);
      if (bVar9) {
        uVar13 = 2;
        goto LAB_18002d0a4;
      }
      lVar16 = 1;
      uVar13 = 1;
      uVar18 = 2;
    }
    uVar12 = uVar13;
    if ((*(longlong *)(lVar23 + 0x820) != *(longlong *)(lVar28 + 0x7bb0)) &&
       (*(longlong *)(lVar23 + 0x820) = *(longlong *)(lVar28 + 0x7bb0), uVar12 = uVar18, uVar13 == 0
       )) {
      lVar16 = 2;
      uVar12 = 1;
    }
    if (*(longlong *)(lVar23 + 0x828) == *(longlong *)(lVar28 + 0x7bb8)) {
LAB_18002d100:
      if (uVar12 != 0) goto LAB_18002d104;
    }
    else {
      *(longlong *)(lVar23 + 0x828) = *(longlong *)(lVar28 + 0x7bb8);
      if (uVar12 != 0) {
        uVar12 = 4 - (int)lVar16;
        goto LAB_18002d100;
      }
      lVar16 = 3;
      uVar12 = 1;
LAB_18002d104:
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 200))
                (*(longlong **)(lVar23 + 0x6b8),lVar16,uVar12,
                 (uVar30 | lVar16 << 3) + lVar24 + 0x810);
    }
    lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    bVar9 = *(longlong *)(lVar23 + 0x838) != *(longlong *)(param_1 + 0xfbc8);
    if (bVar9) {
      *(longlong *)(lVar23 + 0x838) = *(longlong *)(param_1 + 0xfbc8);
    }
    uVar13 = (uint)bVar9;
    if (*(longlong *)(lVar23 + 0x840) == *(longlong *)(lVar28 + 0x7bd0)) {
LAB_18002d184:
      uVar18 = 3;
      lVar24 = 5;
    }
    else {
      *(longlong *)(lVar23 + 0x840) = *(longlong *)(lVar28 + 0x7bd0);
      if (bVar9) {
        uVar13 = 2;
        goto LAB_18002d184;
      }
      lVar24 = 6;
      uVar13 = 1;
      uVar18 = 2;
    }
    uVar12 = uVar13;
    if ((*(longlong *)(lVar23 + 0x848) != *(longlong *)(lVar28 + 0x7bd8)) &&
       (*(longlong *)(lVar23 + 0x848) = *(longlong *)(lVar28 + 0x7bd8), uVar12 = uVar18, uVar13 == 0
       )) {
      lVar24 = 7;
      uVar12 = 1;
    }
    if (*(longlong *)(lVar23 + 0x850) == *(longlong *)(lVar28 + 0x7be0)) {
LAB_18002d1e0:
      if (uVar12 != 0) goto LAB_18002d1e4;
    }
    else {
      *(longlong *)(lVar23 + 0x850) = *(longlong *)(lVar28 + 0x7be0);
      if (uVar12 != 0) {
        uVar12 = 9 - (int)lVar24;
        goto LAB_18002d1e0;
      }
      lVar24 = 8;
      uVar12 = 1;
LAB_18002d1e4:
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 200))
                (*(longlong **)(lVar23 + 0x6b8),lVar24,uVar12,lVar23 + lVar24 * 8 + 0x810);
    }
    lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    bVar9 = *(longlong *)(lVar23 + 0x860) != *(longlong *)(param_1 + 0xfbf0);
    if (bVar9) {
      *(longlong *)(lVar23 + 0x860) = *(longlong *)(param_1 + 0xfbf0);
    }
    uVar13 = (uint)bVar9;
    if (*(longlong *)(lVar23 + 0x868) == *(longlong *)(lVar28 + 0x7bf8)) {
LAB_18002d25c:
      uVar18 = 3;
      lVar24 = 10;
    }
    else {
      *(longlong *)(lVar23 + 0x868) = *(longlong *)(lVar28 + 0x7bf8);
      if (bVar9) {
        uVar13 = 2;
        goto LAB_18002d25c;
      }
      lVar24 = 0xb;
      uVar13 = 1;
      uVar18 = 2;
    }
    uVar12 = uVar13;
    if ((*(longlong *)(lVar23 + 0x870) != *(longlong *)(lVar28 + 0x7c00)) &&
       (*(longlong *)(lVar23 + 0x870) = *(longlong *)(lVar28 + 0x7c00), uVar12 = uVar18, uVar13 == 0
       )) {
      lVar24 = 0xc;
      uVar12 = 1;
    }
    if (*(longlong *)(lVar23 + 0x878) == *(longlong *)(lVar28 + 0x7c08)) {
LAB_18002d2b8:
      if (uVar12 != 0) goto LAB_18002d2bc;
    }
    else {
      *(longlong *)(lVar23 + 0x878) = *(longlong *)(lVar28 + 0x7c08);
      if (uVar12 != 0) {
        uVar12 = 0xe - (int)lVar24;
        goto LAB_18002d2b8;
      }
      lVar24 = 0xd;
      uVar12 = 1;
LAB_18002d2bc:
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 200))
                (*(longlong **)(lVar23 + 0x6b8),lVar24,uVar12,lVar23 + lVar24 * 8 + 0x810);
    }
    *(undefined1 *)(local_138 + 0x6c0) = 0;
  }
  if ((*(char *)(local_138 + 0x68a) != '\0') || (local_140[0] != 0)) {
    lVar24 = *(longlong *)(lVar28 + 0x7cb0);
    bVar9 = *(char *)(local_120 + 0x65d) == '\0';
    lVar23 = 0xfc68;
    if (bVar9) {
      lVar23 = 0xfb00;
    }
    local_d8 = *(longlong *)(param_1 + lVar23);
    lVar23 = 0xfc70;
    if (bVar9) {
      lVar23 = 0xfb08;
    }
    local_d0 = *(longlong *)(param_1 + lVar23);
    lVar23 = 0xfc78;
    if (bVar9) {
      lVar23 = 0xfb10;
    }
    local_c8 = *(longlong *)(param_1 + lVar23);
    lVar23 = 0xfc80;
    if (bVar9) {
      lVar23 = 0xfb18;
    }
    local_c0 = *(longlong *)(param_1 + lVar23);
    puVar1 = (uint *)(param_1 + 0x18);
    if (*(char *)(local_138 + 0x68a) == '\0') {
      puVar1 = local_110;
    }
    lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*puVar1 * 0x18c0;
    cVar10 = *(longlong *)(lVar23 + 0xbc0) != local_d8;
    if ((bool)cVar10) {
      *(longlong *)(lVar23 + 0xbc0) = local_d8;
    }
    if (*(longlong *)(lVar23 + 0xbc8) != local_d0) {
      *(longlong *)(lVar23 + 0xbc8) = local_d0;
      cVar10 = cVar10 + '\x01';
    }
    if (*(longlong *)(lVar23 + 0xbd0) != local_c8) {
      *(longlong *)(lVar23 + 0xbd0) = local_c8;
      cVar10 = cVar10 + '\x01';
    }
    if (*(longlong *)(lVar23 + 0xbd8) != local_c0) {
      *(longlong *)(lVar23 + 0xbd8) = local_c0;
      cVar10 = cVar10 + '\x01';
    }
    if ((cVar10 != '\0') || (lVar24 != *(longlong *)(lVar23 + 0xbe0))) {
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x108))
                (*(longlong **)(lVar23 + 0x6b8),4,&local_d8,lVar24);
      *(longlong *)(lVar23 + 0xbe0) = lVar24;
    }
    *(undefined1 *)(local_138 + 0x68a) = 0;
  }
  if ((*(char *)(local_138 + 0x68b) != '\0') || (local_140[0] != 0)) {
    puVar17 = (undefined8 *)(param_1 + 0x10420);
    bVar5 = *(byte *)(local_120 + 0x5a2);
    if (*(char *)(local_120 + 0x662) == '\0') {
      if (*(char *)(local_120 + 0x66b) == '\0') {
        pauVar25 = (undefined1 (*) [16])(param_1 + 0x7b0);
      }
      else {
        pauVar25 = (undefined1 (*) [16])(param_1 + 0xb80);
      }
      auVar40 = *pauVar25;
      uVar15 = *(undefined8 *)(pauVar25[1] + 8);
      uVar20 = *(undefined8 *)pauVar25[1];
      *(longlong *)(param_1 + 0x10428) = auVar40._8_8_;
      *puVar17 = auVar40._0_8_;
      *(undefined8 *)(param_1 + 0x10438) = uVar15;
      *(undefined8 *)(param_1 + 0x10430) = uVar20;
      uVar20 = *(undefined8 *)pauVar25[2];
      uVar22 = *(undefined4 *)pauVar25[3];
      *(undefined8 *)(param_1 + 0x10448) = *(undefined8 *)(pauVar25[2] + 8);
      *(undefined8 *)(param_1 + 0x10440) = uVar20;
      *(undefined4 *)(param_1 + 0x10450) = uVar22;
      *(byte *)(param_1 + 0x10430) = *(byte *)(param_1 + 0x10430) & bVar5;
      *(byte *)(param_1 + 0x10431) = *(byte *)(param_1 + 0x10431) & bVar5;
      uVar6 = *(undefined1 *)(local_120 + 0x5a0);
    }
    else {
      uVar6 = *(undefined1 *)(local_120 + 0x5a1);
      *(longlong *)(param_1 + 0x10428) = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),8);
      *puVar17 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),0);
      *(undefined8 *)(param_1 + 0x10438) = *(undefined8 *)(param_1 + 0xbcc);
      *(undefined8 *)(param_1 + 0x10430) = *(undefined8 *)(param_1 + 0xbc4);
      *(undefined8 *)(param_1 + 0x10448) = *(undefined8 *)(param_1 + 0xbdc);
      *(undefined8 *)(param_1 + 0x10440) = *(undefined8 *)(param_1 + 0xbd4);
      *(undefined4 *)(param_1 + 0x10450) = *(undefined4 *)(param_1 + 0xbe4);
      *(byte *)(param_1 + 0x10430) = *(byte *)(param_1 + 0x10430) & bVar5;
      *(byte *)(param_1 + 0x10431) = *(byte *)(param_1 + 0x10431) & bVar5;
    }
    FUN_1800ddc18(*(undefined8 *)(param_1 + 0xf6d0),*local_110,puVar17,uVar6);
    *(undefined1 *)(local_138 + 0x68b) = 0;
  }
  lVar23 = local_120;
  if ((*(char *)(local_138 + 0x68c) != '\0') || (local_140[0] != 0)) {
    if (*(uint *)(param_1 + 0xe5c) < 2) {
      local_130[0] = 0xffffffff;
    }
    else {
      local_130[0] = *(uint *)(param_1 + 0xe58);
    }
    local_f8 = (undefined8 *)(param_1 + 0x10000);
    lVar24 = 0;
    *(uint *)(param_1 + 0x10454) = (uint)(*(int *)(param_1 + 0xe9c) == 1);
    local_b0 = param_1 + 0x1045c;
    local_a8 = param_1 + 0x10460;
    local_a0 = param_1 + 0x10464;
    local_98 = param_1 + 0x10468;
    local_90 = param_1 + 0x1046c;
    local_88 = param_1 + 0x10470;
    local_80 = param_1 + 0x10474;
    local_78 = param_1 + 0x10478;
    local_70 = param_1 + 0x1045c;
    local_68 = param_1 + 0x10460;
    local_b8 = lVar28;
    do {
      plVar14 = *(longlong **)(param_1 + 0xf9b0 + lVar24 * 8);
      if (plVar14 != (longlong *)0x0) {
        cVar10 = *(char *)(lVar23 + 0x662);
        if (*(char *)(lVar23 + 0x66a) == '\0') {
          if (cVar10 == '\0') {
            cVar10 = (**(code **)(*plVar14 + 0x80))();
            lVar28 = 0xbe8;
            if (cVar10 == '\0') {
              lVar28 = 0xc68;
            }
            puVar32 = (undefined4 *)(param_1 + lVar24 * 0x20 + lVar28);
          }
          else {
            puVar32 = (undefined4 *)(param_1 + 0xde8);
          }
          lVar28 = lVar24 * 0x20;
          *(undefined4 *)(local_70 + lVar28) = *puVar32;
          *(undefined4 *)(local_68 + lVar28) = puVar32[1];
          *(undefined4 *)(param_1 + 0x10464 + lVar28) = puVar32[2];
          *(undefined4 *)(param_1 + 0x10468 + lVar28) = puVar32[3];
          *(undefined4 *)(param_1 + 0x1046c + lVar28) = puVar32[4];
          *(undefined4 *)(param_1 + 0x10470 + lVar28) = puVar32[5];
          *(undefined4 *)(param_1 + 0x10474 + lVar28) = puVar32[6];
          *(undefined1 *)(param_1 + 0x10478 + lVar28) = *(undefined1 *)(puVar32 + 7);
        }
        else {
          if (cVar10 == '\0') {
            cVar10 = (**(code **)(*plVar14 + 0x80))();
            lVar28 = 0xce8;
            if (cVar10 == '\0') {
              lVar28 = 0xd68;
            }
            puVar32 = (undefined4 *)(param_1 + lVar24 * 0x20 + lVar28);
          }
          else {
            puVar32 = (undefined4 *)(param_1 + 0xde8);
          }
          lVar28 = lVar24 * 0x20;
          *(undefined4 *)(local_b0 + lVar28) = *puVar32;
          *(undefined4 *)(local_a8 + lVar28) = puVar32[1];
          *(undefined4 *)(local_a0 + lVar28) = puVar32[2];
          *(undefined4 *)(local_98 + lVar28) = puVar32[3];
          *(undefined4 *)(local_90 + lVar28) = puVar32[4];
          *(undefined4 *)(local_88 + lVar28) = puVar32[5];
          *(undefined4 *)(local_80 + lVar28) = puVar32[6];
          *(undefined1 *)(local_78 + lVar28) = *(undefined1 *)(puVar32 + 7);
        }
      }
      lVar28 = local_b8;
      lVar24 = lVar24 + 1;
    } while (lVar24 != 4);
    FUN_1800dd588(*(undefined8 *)(param_1 + 0xf6d0),*local_110,(longlong)local_f8 + 0x454,
                  param_1 + 0xe80,local_130[0],1);
    *(undefined1 *)(local_138 + 0x68c) = 0;
  }
  if ((*(char *)(local_138 + 0x68d) != '\0') || (local_140[0] != 0)) {
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    *(undefined4 *)(param_1 + 0xe14) = 0;
    if (*(longlong *)(param_1 + 0xf9d0) != 0) {
      if (*(uint *)(&DAT_18022a270 +
                   (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4) == 0x20) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)(*(float *)(param_1 + 0xe90) *
                      (float)((1 << (ulonglong)
                                    (*(uint *)(&DAT_18022a270 +
                                              (ulonglong)
                                              *(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4)
                                    & 0x1f)) + -1));
      }
      *(int *)(param_1 + 0xe3c) = iVar11;
      *(int *)(param_1 + 0xe14) = iVar11;
    }
    if (*(char *)(local_120 + 0x662) == '\0') {
      lVar23 = 0xe30;
      if (*(char *)(local_120 + 0x668) == '\0') {
        lVar23 = 0xe08;
      }
      puVar32 = (undefined4 *)(lVar23 + param_1);
    }
    else {
      puVar32 = &DAT_180242e48;
    }
    *(undefined4 *)(param_1 + 0x1055c) = *puVar32;
    *(undefined4 *)(param_1 + 0x10560) = puVar32[1];
    *(undefined4 *)(param_1 + 0x10564) = puVar32[2];
    *(undefined4 *)(param_1 + 0x10568) = puVar32[3];
    *(undefined4 *)(param_1 + 0x1056c) = puVar32[4];
    *(undefined4 *)(param_1 + 0x10570) = puVar32[5];
    *(undefined4 *)(param_1 + 0x10574) = puVar32[6];
    *(undefined4 *)(param_1 + 0x10578) = puVar32[7];
    *(undefined4 *)(param_1 + 0x1057c) = puVar32[8];
    *(undefined4 *)(param_1 + 0x10580) = puVar32[9];
    FUN_1800ddee0(*(undefined8 *)(param_1 + 0xf6d0),*local_110,param_1 + 0x1055c);
    *(undefined1 *)(local_138 + 0x68d) = 0;
  }
  if ((*(char *)(local_138 + 0x68e) != '\0') || (local_140[0] != 0)) {
    iVar11 = *(int *)(local_e0 + 0x363c);
    if ((*(char *)(local_120 + 0x662) == '\0') &&
       ((iVar11 != 0 || ((*(uint *)(local_e0 + 0x3654) & 1) != 0)))) {
      lVar23 = 0xee0;
    }
    else {
      lVar23 = 0xef8;
    }
    uVar20 = *(undefined8 *)(lVar23 + param_1);
    puVar17 = (undefined8 *)(param_1 + 0xfd88);
    *(undefined8 *)(param_1 + 0xfd90) = ((undefined8 *)(lVar23 + param_1))[1];
    *puVar17 = uVar20;
    *(undefined8 *)(param_1 + 0xfd98) = *(undefined8 *)(lVar23 + param_1 + 0x10);
    if (0xafff < *(int *)(local_128 + 0x37e0)) {
      fVar37 = *(float *)(param_1 + 0xf14);
      *(float *)(local_128 + 0x3d88) = *(float *)(param_1 + 0xf10) + *(float *)(local_128 + 0x3d88);
      *(float *)(param_1 + 0xfd8c) = *(float *)(param_1 + 0xfd8c) + fVar37;
    }
    if (iVar11 == 0) {
      *(undefined4 *)(param_1 + 0xfd98) = 0;
      *(undefined4 *)(param_1 + 0xfd9c) = 0x3f800000;
    }
    lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*local_110 * 0x18c0;
    if ((((*(float *)(local_128 + 0x3d88) != *(float *)(lVar23 + 0xb80)) ||
         (*(float *)(param_1 + 0xfd8c) != *(float *)(lVar23 + 0xb84))) ||
        (*(float *)(local_128 + 0x3d90) != *(float *)(lVar23 + 0xb88))) ||
       (((*(float *)(local_128 + 0x3d94) != *(float *)(lVar23 + 0xb8c) ||
         (*(float *)(param_1 + 0xfd98) != *(float *)(lVar23 + 0xb90))) ||
        (*(float *)(param_1 + 0xfd9c) != *(float *)(lVar23 + 0xb94))))) {
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x160))
                (*(longlong **)(lVar23 + 0x6b8),1,puVar17);
      uVar20 = *puVar17;
      *(undefined8 *)(lVar23 + 0xb88) = *(undefined8 *)(param_1 + 0xfd90);
      *(undefined8 *)(lVar23 + 0xb80) = uVar20;
      *(undefined8 *)(lVar23 + 0xb90) = *(undefined8 *)(param_1 + 0xfd98);
    }
    *(undefined1 *)(local_138 + 0x68e) = 0;
  }
  if ((*(char *)(param_1 + 0x10588) != '\0') || (local_140[0] != 0)) {
    FUN_1800de6f8(*(undefined8 *)(param_1 + 0xf6d0),*local_110,*(undefined4 *)(local_128 + 0x3d80),
                  *(undefined8 *)(lVar28 + 0x7cb8),*(undefined8 *)(param_1 + 0xfcc0),
                  *(undefined8 *)(param_1 + 0xfcc8),*(undefined8 *)(lVar28 + 0x7cd0));
    *(undefined1 *)(param_1 + 0x10588) = 0;
  }
  uVar13 = *(uint *)(local_128 + 0x3684);
  if ((uVar13 != 0) || (local_140[0] != 0)) {
    if (*(char *)(local_120 + 0x662) == '\0') {
      uVar18 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      local_130[0] = uVar13;
      lVar23 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
      uVar13 = (uint)lVar23;
      if ((1 - (uVar13 >> 5) & 0xff) != 0) {
        *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) =
             *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
        do {
          lVar24 = param_1 + lVar23 * 8;
          if (*(uint *)(lVar24 + 0x734) < (uint)*(byte *)(lVar24 + 0x733)) {
            fVar37 = (float)*(byte *)(lVar24 + 0x733);
          }
          else {
            fVar37 = (float)*(uint *)(lVar24 + 0x734);
          }
          lVar16 = param_1 + lVar23 * 0x34;
          lVar33 = param_1 + lVar23 * 0x34;
          *(float *)(lVar16 + 0xdc) = fVar37;
          bVar5 = *(byte *)(lVar24 + 0x731);
          uVar13 = (uint)*(byte *)(lVar24 + 0x730);
          bVar9 = uVar13 == 2;
          if (bVar9) {
            uVar13 = 0;
          }
          if (!bVar9) {
            fVar37 = 3.4028235e+38;
          }
          uVar18 = (uint)*(byte *)(lVar24 + 0x732);
          *(float *)(lVar33 + 0xe0) = fVar37;
          *(float *)(lVar16 + 0x420) = fVar37;
          if (bVar5 == 2 || uVar18 == 2) {
            *(undefined4 *)(lVar16 + 0xb0) = 0x55;
            if ((bVar5 != 2) && (uVar18 != 2)) goto LAB_18002db54;
            uVar22 = 0xd5;
          }
          else {
            *(undefined4 *)(lVar16 + 0xb0) =
                 *(undefined4 *)
                  (&DAT_180229ee0 +
                  ((ulonglong)uVar13 | ((ulonglong)(uint)bVar5 | (ulonglong)uVar18 << 1) << 1) * 4);
LAB_18002db54:
            uVar22 = *(undefined4 *)
                      (&DAT_180229ec0 +
                      ((ulonglong)uVar13 | ((ulonglong)(uint)bVar5 | (ulonglong)uVar18 << 1) << 1) *
                      4);
          }
          *(undefined4 *)(lVar33 + 0x3f0) = uVar22;
          puVar17 = (undefined8 *)(param_1 + 0xfda0 + lVar23 * 0x34);
          lVar24 = 0xb0;
          if ((*(int *)(param_1 + 0x7550 + lVar23 * 4) + 0xfbU & 0xff) < 2) {
            lVar24 = 0x3f0;
          }
          puVar26 = (undefined8 *)(param_1 + lVar24 + lVar23 * 0x34);
          uVar20 = *puVar26;
          uVar36 = puVar26[3];
          uVar15 = puVar26[2];
          puVar17[1] = puVar26[1];
          *puVar17 = uVar20;
          puVar17[3] = uVar36;
          puVar17[2] = uVar15;
          uVar20 = puVar26[4];
          puVar17[5] = puVar26[5];
          puVar17[4] = uVar20;
          *(undefined4 *)(puVar17 + 6) = *(undefined4 *)(puVar26 + 6);
          lVar24 = FUN_1800df470(*(longlong *)(lVar28 + 0x76d8) + 0x628);
          if (lVar24 != *(longlong *)(param_1 + 0xfb20 + lVar23 * 8)) {
            FUN_1800df830(*(longlong *)(lVar28 + 0x76d8) + 0x628);
            *(longlong *)(param_1 + 0xfb20 + lVar23 * 8) = lVar24;
          }
          iVar11 = (int)(uint)lVar23 >> 3;
          *(byte *)(param_1 + 0xf684 + (longlong)iVar11) =
               *(byte *)(param_1 + 0xf684 + (longlong)iVar11) &
               ((byte)(1 << (ulonglong)((uint)lVar23 & 7)) ^ 0xff);
          uVar13 = (local_130[0] & 0xaaaaaaaa) >> 1 | (local_130[0] & 0x55555555) << 1;
          uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
          uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
          uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
          lVar23 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
          uVar13 = (uint)lVar23;
          if ((1 - (uVar13 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) =
               *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
        } while( true );
      }
      lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*local_110 * 0x18c0;
      bVar9 = *(longlong *)(lVar23 + 0x790) != *(longlong *)(param_1 + 0xfb20);
      if (bVar9) {
        *(longlong *)(lVar23 + 0x790) = *(longlong *)(param_1 + 0xfb20);
      }
      uVar13 = (uint)bVar9;
      if (*(longlong *)(lVar23 + 0x798) == *(longlong *)(lVar28 + 0x7b28)) {
LAB_18002dca4:
        uVar18 = 3;
        lVar24 = 0;
      }
      else {
        *(longlong *)(lVar23 + 0x798) = *(longlong *)(lVar28 + 0x7b28);
        if (bVar9) {
          uVar13 = 2;
          goto LAB_18002dca4;
        }
        lVar24 = 1;
        uVar13 = 1;
        uVar18 = 2;
      }
      uVar12 = uVar13;
      if ((*(longlong *)(lVar23 + 0x7a0) != *(longlong *)(lVar28 + 0x7b30)) &&
         (*(longlong *)(lVar23 + 0x7a0) = *(longlong *)(lVar28 + 0x7b30), uVar12 = uVar18,
         uVar13 == 0)) {
        lVar24 = 2;
        uVar12 = 1;
      }
      if (*(longlong *)(lVar23 + 0x7a8) != *(longlong *)(lVar28 + 0x7b38)) {
        *(longlong *)(lVar23 + 0x7a8) = *(longlong *)(lVar28 + 0x7b38);
        if (uVar12 == 0) {
          lVar24 = 3;
          uVar12 = 1;
        }
        else {
          uVar12 = 4 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7b0) != *(longlong *)(lVar28 + 0x7b40)) {
        *(longlong *)(lVar23 + 0x7b0) = *(longlong *)(lVar28 + 0x7b40);
        if (uVar12 == 0) {
          lVar24 = 4;
          uVar12 = 1;
        }
        else {
          uVar12 = 5 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7b8) != *(longlong *)(lVar28 + 0x7b48)) {
        *(longlong *)(lVar23 + 0x7b8) = *(longlong *)(lVar28 + 0x7b48);
        if (uVar12 == 0) {
          lVar24 = 5;
          uVar12 = 1;
        }
        else {
          uVar12 = 6 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7c0) != *(longlong *)(lVar28 + 0x7b50)) {
        *(longlong *)(lVar23 + 0x7c0) = *(longlong *)(lVar28 + 0x7b50);
        if (uVar12 == 0) {
          lVar24 = 6;
          uVar12 = 1;
        }
        else {
          uVar12 = 7 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7c8) != *(longlong *)(lVar28 + 0x7b58)) {
        *(longlong *)(lVar23 + 0x7c8) = *(longlong *)(lVar28 + 0x7b58);
        if (uVar12 == 0) {
          lVar24 = 7;
          uVar12 = 1;
        }
        else {
          uVar12 = 8 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 2000) != *(longlong *)(lVar28 + 0x7b60)) {
        *(longlong *)(lVar23 + 2000) = *(longlong *)(lVar28 + 0x7b60);
        if (uVar12 == 0) {
          lVar24 = 8;
          uVar12 = 1;
        }
        else {
          uVar12 = 9 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7d8) != *(longlong *)(lVar28 + 0x7b68)) {
        *(longlong *)(lVar23 + 0x7d8) = *(longlong *)(lVar28 + 0x7b68);
        if (uVar12 == 0) {
          lVar24 = 9;
          uVar12 = 1;
        }
        else {
          uVar12 = 10 - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7e0) != *(longlong *)(lVar28 + 0x7b70)) {
        *(longlong *)(lVar23 + 0x7e0) = *(longlong *)(lVar28 + 0x7b70);
        if (uVar12 == 0) {
          lVar24 = 10;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xb - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7e8) != *(longlong *)(lVar28 + 0x7b78)) {
        *(longlong *)(lVar23 + 0x7e8) = *(longlong *)(lVar28 + 0x7b78);
        if (uVar12 == 0) {
          lVar24 = 0xb;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xc - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7f0) != *(longlong *)(lVar28 + 0x7b80)) {
        *(longlong *)(lVar23 + 0x7f0) = *(longlong *)(lVar28 + 0x7b80);
        if (uVar12 == 0) {
          lVar24 = 0xc;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xd - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x7f8) != *(longlong *)(lVar28 + 0x7b88)) {
        *(longlong *)(lVar23 + 0x7f8) = *(longlong *)(lVar28 + 0x7b88);
        if (uVar12 == 0) {
          lVar24 = 0xd;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xe - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x800) != *(longlong *)(lVar28 + 0x7b90)) {
        *(longlong *)(lVar23 + 0x800) = *(longlong *)(lVar28 + 0x7b90);
        if (uVar12 == 0) {
          lVar24 = 0xe;
          uVar12 = 1;
        }
        else {
          uVar12 = 0xf - (int)lVar24;
        }
      }
      if (*(longlong *)(lVar23 + 0x808) == *(longlong *)(lVar28 + 0x7b98)) {
LAB_18002df10:
        if (uVar12 == 0) goto LAB_18002df98;
      }
      else {
        *(longlong *)(lVar23 + 0x808) = *(longlong *)(lVar28 + 0x7b98);
        if (uVar12 != 0) {
          uVar12 = 0x10 - (int)lVar24;
          goto LAB_18002df10;
        }
        lVar24 = 0xf;
        uVar12 = 1;
      }
      (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x50))
                (*(longlong **)(lVar23 + 0x6b8),lVar24,uVar12,lVar23 + lVar24 * 8 + 0x790);
    }
    else if (*(longlong *)(param_1 + 0xf9a8) != 0) {
      lVar23 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*local_110 * 0x18c0;
      if (*(longlong *)(lVar23 + 0x790) != *(longlong *)(lVar28 + 0x7720)) {
        *(longlong *)(lVar23 + 0x790) = *(longlong *)(lVar28 + 0x7720);
        (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0x50))
                  (*(longlong **)(lVar23 + 0x6b8),0,1,lVar23 + 0x790);
      }
      *(byte *)(local_138 + 0x684) = *(byte *)(local_138 + 0x684) & 0xfe;
    }
  }
LAB_18002df98:
  uVar13 = *(uint *)(local_128 + 0x36bc);
  if ((uVar13 == 0) && (local_140[0] == 0)) goto LAB_18002e1f0;
  local_130[0] = uVar13 & 0xf;
  uVar13 = (uVar13 & 10) >> 1 | (uVar13 & 5) << 1;
  lVar23 = LZCOUNT((uVar13 >> 2 | (uVar13 & 0x33333333) << 2) << 0x1c);
  uVar13 = (uint)lVar23;
  if ((1 - (uVar13 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) =
         *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
    while( true ) {
      lVar24 = param_1 + lVar23 * 8;
      if (*(uint *)(lVar24 + 0x81c) < (uint)*(byte *)(lVar24 + 0x81b)) {
        fVar37 = (float)*(byte *)(lVar24 + 0x81b);
      }
      else {
        fVar37 = (float)*(uint *)(lVar24 + 0x81c);
      }
      lVar16 = param_1 + lVar23 * 0x34;
      *(float *)(lVar16 + 0x86c) = fVar37;
      bVar5 = *(byte *)(lVar24 + 0x819);
      bVar7 = *(byte *)(lVar24 + 0x81a);
      bVar8 = *(byte *)(lVar24 + 0x818);
      *(undefined4 *)(lVar16 + 0x870) = 0x7f7fffff;
      if (bVar5 == 2 || bVar7 == 2) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined4 *)
                  (&DAT_180229ee0 +
                  ((ulonglong)bVar8 | ((ulonglong)(uint)bVar5 | (ulonglong)(uint)bVar7 << 1) << 1) *
                  4);
      }
      puVar26 = (undefined8 *)(param_1 + 0x840 + lVar23 * 0x34);
      puVar17 = (undefined8 *)(param_1 + 0x100e0 + lVar23 * 0x34);
      *(undefined4 *)puVar26 = uVar22;
      uVar20 = *puVar26;
      uVar36 = puVar26[3];
      uVar15 = puVar26[2];
      uVar22 = *(undefined4 *)(puVar26 + 6);
      puVar17[1] = puVar26[1];
      *puVar17 = uVar20;
      puVar17[3] = uVar36;
      puVar17[2] = uVar15;
      uVar20 = puVar26[4];
      puVar17[5] = puVar26[5];
      puVar17[4] = uVar20;
      *(undefined4 *)(puVar17 + 6) = uVar22;
      lVar24 = FUN_1800df470(*(longlong *)(lVar28 + 0x76d8) + 0x628);
      if (lVar24 != *(longlong *)(param_1 + 0xfc88 + lVar23 * 8)) {
        FUN_1800df830(*(longlong *)(lVar28 + 0x76d8) + 0x628);
        *(longlong *)(param_1 + 0xfc88 + lVar23 * 8) = lVar24;
      }
      uVar13 = (local_130[0] & 0xaaaaaaaa) >> 1 | (local_130[0] & 0x55555555) << 1;
      uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      lVar23 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      uVar13 = (uint)lVar23;
      if ((1 - (uVar13 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) =
           *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
    }
  }
  uVar13 = *local_110;
  lVar24 = *(longlong *)(param_1 + 0xf6d0);
  lVar23 = (ulonglong)uVar13 * 0x18c0 + lVar24;
  bVar9 = *(longlong *)(lVar23 + 0x710) != *(longlong *)(param_1 + 0xfc88);
  if (bVar9) {
    *(longlong *)(lVar23 + 0x710) = *(longlong *)(param_1 + 0xfc88);
  }
  uVar18 = (uint)bVar9;
  if (*(longlong *)(lVar23 + 0x718) == *(longlong *)(lVar28 + 0x7c90)) {
LAB_18002e168:
    uVar12 = 3;
    lVar16 = 0;
  }
  else {
    *(longlong *)(lVar23 + 0x718) = *(longlong *)(lVar28 + 0x7c90);
    if (bVar9) {
      uVar18 = 2;
      goto LAB_18002e168;
    }
    lVar16 = 1;
    uVar18 = 1;
    uVar12 = 2;
  }
  uVar19 = uVar18;
  if ((*(longlong *)(lVar23 + 0x720) != *(longlong *)(lVar28 + 0x7c98)) &&
     (*(longlong *)(lVar23 + 0x720) = *(longlong *)(lVar28 + 0x7c98), uVar19 = uVar12, uVar18 == 0))
  {
    lVar16 = 2;
    uVar19 = 1;
  }
  if (*(longlong *)(lVar23 + 0x728) == *(longlong *)(lVar28 + 0x7ca0)) {
LAB_18002e1c4:
    if (uVar19 != 0) goto LAB_18002e1c8;
  }
  else {
    *(longlong *)(lVar23 + 0x728) = *(longlong *)(lVar28 + 0x7ca0);
    if (uVar19 != 0) {
      uVar19 = 4 - (int)lVar16;
      goto LAB_18002e1c4;
    }
    lVar16 = 3;
    uVar19 = 1;
LAB_18002e1c8:
    (**(code **)(**(longlong **)(lVar23 + 0x6b8) + 0xd0))
              (*(longlong **)(lVar23 + 0x6b8),lVar16,uVar19,
               ((ulonglong)uVar13 * 0x18c0 | lVar16 << 3) + lVar24 + 0x710);
  }
  *(undefined4 *)(local_128 + 0x36bc) = 0;
LAB_18002e1f0:
  if ((*(char *)(local_138 + 0x68f) != '\0') || (local_140[0] != 0)) {
    lVar3 = param_1 + 0xfcd8;
    uVar30 = 0;
    iVar11 = 0;
    lVar35 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*local_110 * 0x18c0;
    uVar34 = 0;
    lVar29 = 0;
    lVar23 = lVar35 + 0xb30;
    lVar24 = lVar35 + 0xaf0;
    lVar16 = lVar35 + 0xaf0;
    lVar33 = lVar35 + 0xb30;
    lVar2 = lVar35 + 0xa70;
    do {
      lVar21 = *(longlong *)(lVar3 + lVar29 * 8);
      iVar27 = (int)uVar34;
      if (*(longlong *)(lVar2 + lVar29 * 8) == lVar21) {
        lVar4 = lVar35 + lVar29 * 4;
        if ((*(int *)(lVar4 + 0xaf0) != *(int *)(local_108 + lVar29 * 4)) ||
           (*(int *)(lVar4 + 0xb30) != *(int *)(param_1 + lVar29 * 4 + 0x102c))) goto LAB_18002e280;
      }
      else {
LAB_18002e280:
        *(longlong *)(lVar2 + lVar29 * 8) = lVar21;
        lVar21 = lVar35 + lVar29 * 4;
        *(undefined4 *)(lVar21 + 0xaf0) = *(undefined4 *)(local_108 + lVar29 * 4);
        *(undefined4 *)(lVar21 + 0xb30) = *(undefined4 *)(param_1 + lVar29 * 4 + 0x102c);
        if (iVar11 == 0) {
          iVar11 = 1;
          uVar30 = uVar34;
        }
        else {
          iVar11 = (iVar27 + 1) - (int)uVar30;
        }
      }
      uVar13 = iVar27 + 1;
      lVar21 = *(longlong *)(lVar3 + (ulonglong)uVar13 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar13 * 8) != lVar21) ||
          (*(int *)(lVar16 + (ulonglong)uVar13 * 4) != *(int *)(local_108 + (ulonglong)uVar13 * 4)))
         || (*(int *)(lVar23 + (ulonglong)uVar13 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar13 * 8) = lVar21;
        *(undefined4 *)(lVar24 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(local_108 + (ulonglong)uVar13 * 4);
        *(undefined4 *)(lVar23 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c);
        if (iVar11 == 0) {
          uVar30 = (ulonglong)uVar13;
          iVar11 = 1;
        }
        else {
          iVar11 = (iVar27 + 2) - (int)uVar30;
        }
      }
      uVar13 = iVar27 + 2;
      lVar21 = *(longlong *)(lVar3 + (ulonglong)uVar13 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar13 * 8) != lVar21) ||
          (*(int *)(lVar24 + (ulonglong)uVar13 * 4) != *(int *)(local_108 + (ulonglong)uVar13 * 4)))
         || (*(int *)(lVar33 + (ulonglong)uVar13 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar13 * 8) = lVar21;
        *(undefined4 *)(lVar24 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(local_108 + (ulonglong)uVar13 * 4);
        *(undefined4 *)(lVar33 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c);
        if (iVar11 == 0) {
          uVar30 = (ulonglong)uVar13;
          iVar11 = 1;
        }
        else {
          iVar11 = (iVar27 + 3) - (int)uVar30;
        }
      }
      uVar13 = iVar27 + 3;
      lVar21 = *(longlong *)(lVar3 + (ulonglong)uVar13 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar13 * 8) != lVar21) ||
          (*(int *)(lVar16 + (ulonglong)uVar13 * 4) != *(int *)(local_108 + (ulonglong)uVar13 * 4)))
         || (*(int *)(lVar23 + (ulonglong)uVar13 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar13 * 8) = lVar21;
        *(undefined4 *)(lVar16 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(local_108 + (ulonglong)uVar13 * 4);
        *(undefined4 *)(lVar23 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c);
        if (iVar11 == 0) {
          uVar30 = (ulonglong)uVar13;
          iVar11 = 1;
        }
        else {
          iVar11 = (iVar27 + 4) - (int)uVar30;
        }
      }
      uVar13 = iVar27 + 4;
      lVar21 = *(longlong *)(lVar3 + (ulonglong)uVar13 * 8);
      if (*(longlong *)(lVar2 + (ulonglong)uVar13 * 8) == lVar21) {
        lVar4 = lVar35 + (ulonglong)uVar13 * 4;
        if ((*(int *)(lVar4 + 0xaf0) != *(int *)(local_108 + (ulonglong)uVar13 * 4)) ||
           (*(int *)(lVar4 + 0xb30) != *(int *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c)))
        goto LAB_18002e428;
      }
      else {
LAB_18002e428:
        *(longlong *)(lVar2 + (ulonglong)uVar13 * 8) = lVar21;
        *(undefined4 *)(lVar24 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(local_108 + (ulonglong)uVar13 * 4);
        *(undefined4 *)(lVar33 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c);
        if (iVar11 == 0) {
          uVar30 = (ulonglong)uVar13;
          iVar11 = 1;
        }
        else {
          iVar11 = (iVar27 + 5) - (int)uVar30;
        }
      }
      uVar13 = iVar27 + 5;
      lVar21 = *(longlong *)(lVar3 + (ulonglong)uVar13 * 8);
      if (((*(longlong *)(lVar2 + (ulonglong)uVar13 * 8) != lVar21) ||
          (*(int *)(lVar24 + (ulonglong)uVar13 * 4) != *(int *)(local_108 + (ulonglong)uVar13 * 4)))
         || (*(int *)(lVar23 + (ulonglong)uVar13 * 4) !=
             *(int *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + (ulonglong)uVar13 * 8) = lVar21;
        *(undefined4 *)(lVar24 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(local_108 + (ulonglong)uVar13 * 4);
        *(undefined4 *)(lVar23 + (ulonglong)uVar13 * 4) =
             *(undefined4 *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c);
        if (iVar11 == 0) {
          uVar30 = (ulonglong)uVar13;
          iVar11 = 1;
        }
        else {
          iVar11 = (iVar27 + 6) - (int)uVar30;
        }
      }
      uVar13 = iVar27 + 6;
      lVar21 = *(longlong *)(lVar3 + (ulonglong)uVar13 * 8);
      if (*(longlong *)(lVar2 + (ulonglong)uVar13 * 8) == lVar21) {
        lVar4 = lVar35 + (ulonglong)uVar13 * 4;
        if ((*(int *)(lVar4 + 0xaf0) != *(int *)(local_108 + (ulonglong)uVar13 * 4)) ||
           (*(int *)(lVar4 + 0xb30) != *(int *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c)))
        goto LAB_18002e4fc;
      }
      else {
LAB_18002e4fc:
        *(longlong *)(lVar2 + (ulonglong)uVar13 * 8) = lVar21;
        lVar21 = lVar35 + (ulonglong)uVar13 * 4;
        *(undefined4 *)(lVar21 + 0xaf0) = *(undefined4 *)(local_108 + (ulonglong)uVar13 * 4);
        *(undefined4 *)(lVar21 + 0xb30) = *(undefined4 *)(param_1 + (ulonglong)uVar13 * 4 + 0x102c);
        if (iVar11 == 0) {
          uVar30 = (ulonglong)uVar13;
          iVar11 = 1;
        }
        else {
          iVar11 = (iVar27 + 7) - (int)uVar30;
        }
      }
      uVar34 = (ulonglong)(iVar27 + 7);
      lVar21 = *(longlong *)(lVar3 + uVar34 * 8);
      if (((*(longlong *)(lVar2 + uVar34 * 8) != lVar21) ||
          (*(int *)(lVar16 + uVar34 * 4) != *(int *)(local_108 + uVar34 * 4))) ||
         (*(int *)(lVar23 + uVar34 * 4) != *(int *)(param_1 + uVar34 * 4 + 0x102c))) {
        *(longlong *)(lVar2 + uVar34 * 8) = lVar21;
        *(undefined4 *)(lVar24 + uVar34 * 4) = *(undefined4 *)(local_108 + uVar34 * 4);
        *(undefined4 *)(lVar23 + uVar34 * 4) = *(undefined4 *)(param_1 + uVar34 * 4 + 0x102c);
        if (iVar11 == 0) {
          iVar11 = 1;
          uVar30 = uVar34;
        }
        else {
          iVar11 = (iVar27 + 8) - (int)uVar30;
        }
      }
      uVar34 = (ulonglong)(iVar27 + 8U);
      lVar29 = lVar29 + 8;
    } while (iVar27 + 8U < 0x10);
    if (iVar11 != 0) {
      (**(code **)(**(longlong **)(lVar35 + 0x6b8) + 0x90))();
    }
    *(undefined1 *)(local_138 + 0x68f) = 0;
  }
  if ((*(char *)(local_138 + 0x690) != '\0') || (local_140[0] != 0)) {
    lVar23 = *(longlong *)(lVar28 + 0x7d58);
    if (lVar23 == *(longlong *)(lVar28 + 0x7710)) {
      iVar11 = 0x2a;
    }
    else {
      iVar11 = *(int *)(local_128 + 0x3d70);
    }
    lVar28 = *(longlong *)(param_1 + 0xf6d0) + (ulonglong)*local_110 * 0x18c0;
    if (((lVar23 != *(longlong *)(lVar28 + 0xb70)) || (iVar11 != *(int *)(lVar28 + 0xb78))) ||
       (*(int *)(lVar28 + 0xb7c) != 0)) {
      *(longlong *)(lVar28 + 0xb70) = lVar23;
      *(int *)(lVar28 + 0xb78) = iVar11;
      *(undefined4 *)(lVar28 + 0xb7c) = 0;
      (**(code **)(**(longlong **)(lVar28 + 0x6b8) + 0x98))();
    }
    *(undefined1 *)(local_138 + 0x690) = 0;
  }
  plVar14 = *(longlong **)(param_1 + 0xf9b0);
  if (plVar14 != (longlong *)0x0) {
    local_108 = 0;
    uVar13 = *(uint *)(local_128 + 0x39d8);
    local_100 = *(uint *)((longlong)plVar14 + 0x24) >> (ulonglong)(uVar13 & 0x1f);
    if (local_100 == 0) {
      local_100 = 1;
    }
    local_fc = *(uint *)(plVar14 + 5) >> (ulonglong)(uVar13 & 0x1f);
    if (local_fc == 0) {
      local_fc = 1;
    }
    (**(code **)(*plVar14 + 0x18))
              (plVar14,uVar13 + *(int *)((longlong)plVar14 + 0x3c) * *(int *)(local_128 + 0x39e8),
               &local_108);
  }
  plVar14 = *(longlong **)(param_1 + 0xf9b8);
  if (plVar14 != (longlong *)0x0) {
    local_108 = 0;
    uVar13 = *(uint *)(local_128 + 0x39dc);
    local_100 = *(uint *)((longlong)plVar14 + 0x24) >> (ulonglong)(uVar13 & 0x1f);
    if (local_100 == 0) {
      local_100 = 1;
    }
    local_fc = *(uint *)(plVar14 + 5) >> (ulonglong)(uVar13 & 0x1f);
    if (local_fc == 0) {
      local_fc = 1;
    }
    (**(code **)(*plVar14 + 0x18))
              (plVar14,uVar13 + *(int *)((longlong)plVar14 + 0x3c) * *(int *)(local_128 + 0x39ec),
               &local_108);
  }
  plVar14 = *(longlong **)(param_1 + 0xf9c0);
  if (plVar14 != (longlong *)0x0) {
    local_108 = 0;
    uVar13 = *(uint *)(local_128 + 0x39e0);
    local_100 = *(uint *)((longlong)plVar14 + 0x24) >> (ulonglong)(uVar13 & 0x1f);
    if (local_100 == 0) {
      local_100 = 1;
    }
    local_fc = *(uint *)(plVar14 + 5) >> (ulonglong)(uVar13 & 0x1f);
    if (local_fc == 0) {
      local_fc = 1;
    }
    (**(code **)(*plVar14 + 0x18))
              (plVar14,uVar13 + *(int *)((longlong)plVar14 + 0x3c) * *(int *)(local_128 + 0x39f0),
               &local_108);
  }
  plVar14 = *(longlong **)(param_1 + 0xf9c8);
  if (plVar14 != (longlong *)0x0) {
    local_108 = 0;
    uVar13 = *(uint *)(local_128 + 0x39e4);
    local_100 = *(uint *)((longlong)plVar14 + 0x24) >> (ulonglong)(uVar13 & 0x1f);
    if (local_100 == 0) {
      local_100 = 1;
    }
    local_fc = *(uint *)(plVar14 + 5) >> (ulonglong)(uVar13 & 0x1f);
    if (local_fc == 0) {
      local_fc = 1;
    }
    (**(code **)(*plVar14 + 0x18))
              (plVar14,uVar13 + *(int *)((longlong)plVar14 + 0x3c) * *(int *)(local_128 + 0x39f4),
               &local_108);
  }
  lVar28 = 0xbb4;
  if (*(char *)(local_120 + 0x662) == '\0') {
    lVar28 = 0x7b0;
  }
  plVar14 = *(longlong **)(param_1 + 0xf9d0);
  if ((plVar14 != (longlong *)0x0) && (*(int *)(param_1 + lVar28) != 0)) {
    lVar28 = 3000;
    if (*(char *)(local_120 + 0x662) == '\0') {
      lVar28 = 0x7b4;
    }
    if (*(int *)(param_1 + lVar28) != 0) {
      local_108 = 0;
      uVar13 = *(uint *)(local_128 + 0x39f8);
      local_100 = *(uint *)((longlong)plVar14 + 0x24) >> (ulonglong)(uVar13 & 0x1f);
      if (local_100 == 0) {
        local_100 = 1;
      }
      local_fc = *(uint *)(plVar14 + 5) >> (ulonglong)(uVar13 & 0x1f);
      if (local_fc == 0) {
        local_fc = 1;
      }
      (**(code **)(*plVar14 + 0x18))
                (plVar14,uVar13 + *(int *)((longlong)plVar14 + 0x3c) * *(int *)(local_128 + 0x39fc),
                 &local_108);
    }
  }
  return local_118[0];
}

