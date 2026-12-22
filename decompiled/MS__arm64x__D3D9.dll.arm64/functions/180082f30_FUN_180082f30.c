/*
 * FUN_180082f30 at 180082f30
 * undefined FUN_180082f30(void)
 * Address ranges: 180082f30-18008369b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180082f30(float param_1,float param_2,float param_3,float param_4,longlong param_5,
             ulonglong param_6,uint param_7,longlong param_8,uint param_9)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  uint extraout_w1;
  longlong lVar15;
  undefined8 uVar16;
  undefined *puVar17;
  byte bVar18;
  byte bVar19;
  ulonglong uVar20;
  longlong *plVar21;
  ulonglong uVar22;
  longlong *plVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined4 local_18c;
  uint local_188;
  int local_170;
  int local_16c;
  uint local_168;
  uint local_164;
  longlong local_160;
  longlong local_158;
  float local_150;
  undefined8 local_14c;
  float local_144;
  longlong *local_140;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  ulonglong local_118;
  undefined8 uStack_110;
  longlong *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong *local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  uint local_b8;
  
  local_158 = param_5 + 0x1c000;
  local_160 = param_8;
  FUN_1800e1318(*(undefined8 *)(param_5 + 0x1cf60),param_6,param_5);
  if (*(int *)(local_160 + 8) == 0) {
    plVar23 = (longlong *)0x0;
    if (local_160 != 0) {
      plVar23 = (longlong *)(local_160 + -0xe0);
    }
  }
  else if (local_160 == 0) {
    plVar23 = (longlong *)0x0;
  }
  else {
    plVar23 = (longlong *)(local_160 + -0xe0);
  }
  (**(code **)(*plVar23 + 0xb0))(plVar23,param_6 & 0xffffffff,param_7);
  fVar25 = (float)(**(code **)(*plVar23 + 0x58))(plVar23);
  fVar26 = (float)(**(code **)(*plVar23 + 0x60))(plVar23);
  iVar3 = *(int *)((longlong)plVar23 + 0x3c);
  local_140 = (longlong *)0x0;
  plVar14 = plVar23 + 0xc;
  uVar24 = (uint)param_6;
  uVar22 = (ulonglong)(uVar24 + iVar3 * param_7);
  cVar9 = (**(code **)(*plVar23 + 0xa8))(plVar23);
  if ((((cVar9 == '\0') || (*(int *)((longlong)plVar23 + 0x44) - 3U < 3)) || (plVar23[0x33] == 0))
     || (iVar10 = (*__imp_USER32_dll_IsRectEmpty)(plVar23[0x36] + uVar22 * 0x28 + 0x18), iVar10 != 0
        )) {
LAB_180083074:
    (**(code **)(*plVar23 + 8))(plVar23,param_6 & 0xffffffff,param_7,0);
    fVar28 = fVar25;
    fVar27 = fVar26;
  }
  else {
    plVar14 = plVar23 + 0x30;
    fVar26 = 1.0;
    fVar25 = 1.0;
    fVar28 = 1.0;
    fVar27 = 1.0;
    local_140 = plVar23;
    if (plVar23 == (longlong *)0x0) goto LAB_180083074;
  }
  local_170 = (int)param_1;
  plVar21 = (longlong *)plVar14[4];
  local_16c = (int)param_2;
  local_168 = (uint)param_3;
  if (param_3 - (float)(int)local_168 != 0.0) {
    local_168 = local_168 + 1;
  }
  local_164 = (uint)param_4;
  if (param_4 - (float)(int)local_164 != 0.0) {
    local_164 = local_164 + 1;
  }
  if (plVar21 == (longlong *)0x0) {
    plVar21 = (longlong *)plVar14[3];
  }
  uVar13 = (**(code **)(*plVar21 + 0x50))(plVar21,auStack_c8);
  if ((local_b8 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_b8 & 0x3f) & 1) != 0)) {
    bVar7 = true;
    bVar19 = 0;
  }
  else {
    bVar7 = false;
    bVar19 = 1;
  }
  if ((local_b8 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_b8 & 0x3f) & 1) != 0)) {
    uVar13 = 1;
    local_188 = 1;
    bVar18 = 0;
  }
  else {
    local_188 = 0;
    bVar18 = 1;
  }
  iVar10 = *(int *)(local_160 + 8);
  if (iVar10 == 0) {
LAB_180083178:
    bVar6 = false;
  }
  else {
    piVar2 = (int *)&DAT_00000044;
    if (local_160 != 0) {
      piVar2 = (int *)(local_160 + -0x9c);
    }
    bVar6 = true;
    if (2 < *piVar2 - 3U) goto LAB_180083178;
  }
  fVar25 = 0.0;
  if ((local_170 == 0) && (local_16c == 0)) {
    uVar11 = *(uint *)((longlong)plVar23 + 0x24) >> (ulonglong)(uVar24 & 0x1f);
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    if (local_168 == uVar11) {
      uVar11 = *(uint *)(plVar23 + 5) >> (ulonglong)(uVar24 & 0x1f);
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (local_164 == uVar11) {
        uVar13 = 1;
        local_18c = 1;
        if (bVar6) {
          uVar11 = *(uint *)(&DAT_180243950 + (longlong)*(int *)((longlong)plVar23 + 0x2c) * 0x2c);
          if (uVar11 != 0) {
            fVar25 = (float)((double)(uVar11 & param_9) / (double)uVar11);
          }
          cVar9 = (**(code **)(*plVar23 + 0x88))(plVar23);
          uVar11 = 0;
          if (cVar9 == '\0') {
            uVar16 = 1;
          }
          else {
            uVar4 = *(uint *)(&DAT_180243954 + (longlong)*(int *)((longlong)plVar23 + 0x2c) * 0x2c);
            if (uVar4 != 0) {
              uVar11 = (uVar4 & 0xaaaaaaaa) >> 1 | (uVar4 & 0x55555555) << 1;
              uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
              uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
              uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
              uVar11 = (uVar4 & param_9) >>
                       (ulonglong)((uint)LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10) & 0x1f);
            }
            uVar16 = 3;
          }
          lVar15 = *(longlong *)(plVar14[6] + uVar22 * 0x28 + 8);
          if (lVar15 == 0) {
            local_18c = 0;
          }
          else {
            plVar14 = *(longlong **)(*(longlong *)(param_5 + 0x1cf68) + 8);
            (**(code **)(*plVar14 + 0x1a8))(fVar25,plVar14,lVar15,uVar16,uVar11);
          }
          goto LAB_18008352c;
        }
        if (iVar10 == 0) {
          uVar16 = 0;
        }
        else {
          puVar1 = (undefined8 *)&DAT_00000010;
          if (local_160 != 0) {
            puVar1 = (undefined8 *)(local_160 + -0xd0);
          }
          uVar16 = *puVar1;
        }
        if ((bool)(bVar19 & bVar18)) {
          local_150 = (float)param_9;
          local_144 = 0.0;
          local_14c = 0;
          if (param_9 != (int)local_150) goto LAB_1800832e0;
        }
        else {
          auVar29 = FUN_1800a1f00(1,*(undefined4 *)((longlong)plVar23 + 0x2c),uVar16,param_9);
          uVar13 = auVar29._0_8_;
          lVar15 = (auVar29._8_8_ & 0xffffffff) * 0x2c;
          uVar11 = auVar29._0_4_;
          local_150 = (float)((uint)(byte)(&DAT_180243978)[lVar15] & uVar11 >> 0x18) / 255.0;
          local_144 = (float)((byte)(&DAT_18024397b)[lVar15] & uVar11) / 255.0;
          local_14c = CONCAT44((float)((uint)(byte)(&DAT_18024397a)[lVar15] & uVar11 >> 8) / 255.0,
                               (float)((uint)(byte)(&DAT_180243979)[lVar15] & uVar11 >> 0x10) /
                               255.0);
        }
        if (*(int *)(*(longlong *)(param_5 + 0x1cf68) + 0x20) != 0x1002) {
          plVar21 = *(longlong **)(*(longlong *)(param_5 + 0x1cf68) + 8);
          (**(code **)(*plVar21 + 400))
                    (plVar21,*(undefined8 *)(plVar14[6] + uVar22 * 0x28),&local_150);
          goto LAB_18008352c;
        }
      }
    }
  }
LAB_1800832e0:
  if (bVar6) {
    lVar15 = 0x1d040;
  }
  else {
    uVar13 = (ulonglong)local_188;
    lVar15 = 0x1d038;
    if (local_188 != 0 || bVar7) {
      lVar15 = 0x1d030;
    }
  }
  if (iVar10 == 0) {
    uVar16 = 0;
  }
  else {
    puVar1 = (undefined8 *)&DAT_00000010;
    if (local_160 != 0) {
      puVar1 = (undefined8 *)(local_160 + -0xd0);
    }
    uVar16 = *puVar1;
  }
  uVar12 = *(undefined4 *)((longlong)plVar23 + 0x2c);
  *(uint *)(param_5 + 0x1cf00) = param_9;
  uVar12 = FUN_1800a1f00(uVar13,uVar12,uVar16,param_9);
  lVar8 = local_158;
  *(undefined4 *)(param_5 + 0x1cf04) = uVar12;
  uVar11 = *(uint *)(&DAT_180243950 + (longlong)(int)extraout_w1 * 0x2c);
  if (uVar11 == 0) {
    fVar25 = 0.0;
  }
  else {
    fVar25 = (float)((double)(uVar11 & param_9) / (double)uVar11);
  }
  lVar5 = (ulonglong)extraout_w1 * 0x2c;
  *(float *)(param_5 + 0x1cedc) = fVar25;
  uVar16 = *(undefined8 *)(local_158 + 0xf60);
  *(uint *)(param_5 + 0x1cf30) = (uint)(byte)(&DAT_180243978)[lVar5];
  *(uint *)(param_5 + 0x1cf34) = (uint)(byte)(&DAT_180243979)[lVar5];
  *(uint *)(param_5 + 0x1cf38) = (uint)(byte)(&DAT_18024397a)[lVar5];
  *(uint *)(param_5 + 0x1cf3c) = (uint)(byte)(&DAT_18024397b)[lVar5];
  FUN_1800dd588(uVar16,*(undefined4 *)(param_5 + 0x68),&DAT_18022afe0,0,0xffffffff,0);
  puVar17 = &DAT_18022b0e8;
  FUN_1800ddee0(*(undefined8 *)(lVar8 + 0xf60),*(undefined4 *)(param_5 + 0x68),&DAT_18022b158);
  local_138 = fVar28 * param_1;
  fStack_134 = fVar27 * param_2;
  local_118 = param_6 & 0xffffffff | (ulonglong)param_7 << 0x20;
  uStack_110 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_108 = (longlong *)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  puVar1 = (undefined8 *)(plVar14[6] + uVar22 * 0x28);
  local_130 = fVar28 * param_3;
  fStack_12c = fVar27 * param_4;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = (longlong *)0x0;
  uStack_d0 = 0;
  if (bVar6) {
    uStack_d0 = puVar1[1];
    local_d8 = plVar21;
  }
  else {
    uStack_100 = *puVar1;
    puVar17 = &DAT_18022b180;
    local_108 = plVar21;
  }
  FUN_1800ddc18(*(undefined8 *)(local_158 + 0xf60),*(undefined4 *)(param_5 + 0x68),puVar17,0);
  FUN_18007f438(param_5,&local_138,*(undefined8 *)(lVar15 + param_5));
  local_18c = 1;
LAB_18008352c:
  plVar14 = local_140;
  if (local_140 == (longlong *)0x0) {
    (**(code **)(*plVar23 + 0x18))(plVar23,uVar22,&local_170);
  }
  else {
    uVar22 = (ulonglong)(uVar24 + iVar3 * param_7);
    uVar24 = uVar24 + iVar3 * param_7;
    uVar20 = (ulonglong)uVar24;
    lVar15 = local_140[0x36] + uVar22 * 0x28;
    (*__imp_USER32_dll_UnionRect)(lVar15 + 0x18,lVar15 + 0x18);
    lVar15 = plVar14[0x3e] + uVar22 * 0x28;
    (*__imp_USER32_dll_UnionRect)(lVar15 + 0x18,lVar15 + 0x18,&local_170);
    uVar22 = (ulonglong)(uVar24 >> 6);
    uVar13 = (ulonglong)(uVar24 >> 3) & 7;
    lVar15 = uVar22 * 8 + 0x250;
    *(byte *)((longlong)plVar14 + uVar13 + lVar15) =
         *(byte *)((longlong)plVar14 + uVar13 + lVar15) & ((byte)(1 << (uVar20 & 7)) ^ 0xff);
    uVar13 = (ulonglong)(uVar24 >> 3) & 7;
    lVar15 = uVar22 * 8 + 0x280;
    *(byte *)((longlong)plVar14 + uVar13 + lVar15) =
         *(byte *)((longlong)plVar14 + uVar13 + lVar15) & ((byte)(1 << (uVar20 & 7)) ^ 0xff);
    uVar13 = (ulonglong)(uVar24 >> 3) & 7;
    lVar15 = uVar22 * 8 + 0x260;
    *(byte *)((longlong)plVar14 + uVar13 + lVar15) =
         *(byte *)((longlong)plVar14 + uVar13 + lVar15) & ((byte)(1 << (uVar20 & 7)) ^ 0xff);
    lVar15 = uVar22 * 8 + 0x158;
    *(undefined1 *)((longlong)plVar14 + 0x16b) = 0;
    uVar22 = (ulonglong)(uVar24 >> 3) & 7;
    *(byte *)((longlong)plVar14 + uVar22 + lVar15) =
         *(byte *)((longlong)plVar14 + uVar22 + lVar15) & ((byte)(1 << (uVar20 & 7)) ^ 0xff);
  }
  (**(code **)(*plVar23 + 0xb8))(plVar23,param_6 & 0xffffffff,param_7);
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(local_158 + 0xf60) + 0x620);
  return local_18c;
}

