/*
 * FUN_180048550 at 180048550
 * undefined __fastcall FUN_180048550(longlong param_1, int param_2, undefined * param_3, longlong param_4, longlong param_5, int param_6, int param_7, uint param_8, uint param_9, byte param_10)
 * Address ranges: 180048550-1800491c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048550(longlong param_1,int param_2,undefined *param_3,longlong param_4,longlong param_5
                  ,int param_6,int param_7,uint param_8,uint param_9,byte param_10)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined *puVar10;
  longlong lVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  char cVar21;
  uint uVar22;
  bool bVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  longlong local_130;
  ulonglong local_128;
  undefined *local_118;
  undefined1 local_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  if (param_3[0x1c] == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)(byte)param_3[0x1d];
  }
  uVar14 = *(uint *)(param_1 + 0x764c);
  uVar17 = uVar14;
  if (uVar3 <= uVar14) {
    uVar17 = uVar3;
  }
  if (param_3[0x19] == '\0') {
    uVar3 = (uint)(byte)param_3[0x1a];
  }
  else {
    uVar3 = 0;
  }
  uVar15 = 2;
  uVar16 = 3;
  if (param_3[0x41] != -0x60) {
    uVar22 = 2;
  }
  else {
    uVar3 = (uint)(byte)param_3[0x42] << 0x14 | uVar3;
    uVar22 = 3;
  }
  uVar8 = (uint)(param_3[0x41] == -0x60);
  if (param_3[0x49] == -0x5f) {
    uVar3 = (uint)(byte)param_3[0x4a] << 0x18 | uVar3;
    uVar8 = uVar22;
  }
  if (param_3[0x31] == '0') {
    uVar3 = (uint)(byte)param_3[0x32] << 0xc | uVar3;
    uVar8 = uVar8 | 4;
  }
  if (param_3[0x51] == 'P') {
    uVar3 = (uint)(byte)param_3[0x52] << 0x1c | uVar3;
    uVar8 = uVar8 | 8;
  }
  if (param_3[0x59] == 'Q') {
    uVar22 = (uint)(byte)param_3[0x5a];
    uVar8 = uVar8 | 0x10;
  }
  else {
    uVar22 = 0;
  }
  if (param_3[0x61] == 'R') {
    uVar22 = uVar22 | (uint)(byte)param_3[0x62] << 4;
    uVar8 = uVar8 | 0x20;
  }
  if (param_3[0x69] == 'S') {
    uVar22 = uVar22 | (uint)(byte)param_3[0x6a] << 8;
    uVar8 = uVar8 | 0x40;
  }
  if (param_3[0x71] == 'T') {
    uVar22 = uVar22 | (uint)(byte)param_3[0x72] << 0xc;
    uVar8 = uVar8 | 0x80;
  }
  if (param_3[0x79] == 'U') {
    uVar22 = uVar22 | (uint)(byte)param_3[0x7a] << 0x10;
    uVar8 = uVar8 | 0x100;
  }
  if (param_3[0x81] == 'V') {
    uVar22 = uVar22 | (uint)(byte)param_3[0x82] << 0x14;
    uVar8 = uVar8 | 0x200;
  }
  if (param_3[0x89] == 'W') {
    uVar22 = uVar22 | (uint)(byte)param_3[0x8a] << 0x18;
    uVar8 = uVar8 | 0x400;
  }
  if (param_3[0x21] == '\x10') {
    uVar3 = uVar3 | (uint)(byte)param_3[0x22] << 4;
    uVar8 = uVar8 | *(uint *)(&DAT_1800ffde8 + (ulonglong)uVar17 * 4);
  }
  if (param_3[0x91] == '\x01') {
    uVar22 = uVar22 | (uint)(byte)param_3[0x92] << 0x1c;
    uVar8 = uVar8 | 0x10000;
  }
  if (param_3[0x99] == '1') {
    uVar3 = uVar3 | (uint)(byte)param_3[0x9a] << 4;
    uVar8 = uVar8 | 0x20000;
  }
  if ((*(int *)(param_1 + 0x6f20) == 0) || (uVar14 == 0)) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0x8000;
  }
  if (param_3[0x29] == ' ') {
    uVar3 = uVar3 | (uint)(byte)param_3[0x2a] << 8;
    uVar8 = uVar17 | uVar8;
  }
  if (param_3[0x39] == '@') {
    uVar3 = uVar3 | (uint)(byte)param_3[0x3a] << 0x10;
    uVar8 = uVar8 | 0x80000;
  }
  uVar17 = -(uint)(*(int *)(param_3 + 4) != 0) & 0x40000;
  uVar18 = uVar17 | uVar8;
  if ((2 < param_2 - 4U) || (*(float *)(param_1 + 0xea8) < 2.0)) {
    bVar23 = false;
  }
  else {
    bVar23 = true;
  }
  if (((*(byte *)(param_1 + 0x696c) & 1) == 0) || (*(char *)(param_1 + 0xeac) != '\0')) {
    local_128 = (ulonglong)*(uint *)(param_1 + 0x6968);
  }
  else {
    local_128 = (ulonglong)*(float *)(param_1 + 0x6f64);
  }
  if ((((*(uint *)(param_1 + 0x6ea4) != (uint)(byte)param_3[0x4d]) ||
       (*(uint *)(param_1 + 0x6eb4) != (uint)(byte)param_3[0x55])) ||
      (*(uint *)(param_1 + 0x6ec4) != (uint)(byte)param_3[0x5d])) ||
     (((*(uint *)(param_1 + 0x6ed4) != (uint)(byte)param_3[0x65] ||
       (*(uint *)(param_1 + 0x6ee4) != (uint)(byte)param_3[0x6d])) ||
      ((*(uint *)(param_1 + 0x6ef4) != (uint)(byte)param_3[0x75] ||
       ((*(uint *)(param_1 + 0x6f04) != (uint)(byte)param_3[0x7d] ||
        (bVar2 = false, *(uint *)(param_1 + 0x6f14) != (uint)(byte)param_3[0x85])))))))) {
    bVar2 = true;
  }
  if (*(int *)(param_3 + 4) == 0) {
    uVar20 = 0;
    if (*(char *)(param_1 + 0x7664) != '\0') {
      uVar20 = 8;
    }
  }
  else {
    if (((*(byte *)(param_1 + 0x7654) & 4) == 0) || (*(int *)(param_1 + 0x7650) == 0)) {
      uVar16 = 1;
    }
    else {
      uVar15 = 4;
    }
    if (((*(longlong *)(param_1 + 0xf7e0) == 0) && (*(char *)(param_1 + 0xa8) != '\0')) &&
       (*(char *)(param_1 + 0x7660) == '\0')) {
      uVar12 = 0;
      if (*(uint *)(param_1 + 0xf70) != 0) {
        for (; (*(uint *)(param_1 + 0xf70) >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
        }
      }
      if (uVar12 < 5) {
        uVar15 = 5;
      }
    }
    uVar20 = 7;
    if (!bVar23) {
      uVar20 = uVar15;
    }
    uVar12 = 6;
    if (!bVar23) {
      uVar12 = uVar16;
    }
    if (*(char *)(param_1 + 0x10) == '\0') {
      if (param_10 != 0) {
        uVar12 = (uint)uVar20;
      }
LAB_1800488ca:
      uVar20 = (ulonglong)uVar12;
    }
    else if ((param_3[0x2c] == -1) || (param_10 == 0)) goto LAB_1800488ca;
    if ((((uVar8 & 0xf800) != 0) || (*(char *)(param_1 + 0x7664) != '\0')) || (uVar14 == 0xff)) {
      uVar20 = (ulonglong)((uint)uVar20 | 8);
    }
  }
  *(ulonglong *)(param_1 + 0xfe0) = *(ulonglong *)(param_1 + 0xfe0) & 0xfff7ffffffffffff;
  if (*(char *)(param_1 + 0xf6c5) != '\0') {
    FUN_18005a1a0(param_1);
  }
  uVar24 = 0;
  uVar26 = 0;
  uVar30 = 0;
  uVar32 = 0;
  local_108 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  if (bVar2) {
    *(uint *)(param_1 + 0xf7c) =
         (((((((uint)(byte)param_3[0x85] << 3 | (uint)(byte)param_3[0x7d]) << 3 |
             (uint)(byte)param_3[0x75]) << 3 | (uint)(byte)param_3[0x6d]) << 3 |
           (uint)(byte)param_3[0x65]) << 3 | (uint)(byte)param_3[0x5d]) << 3 |
         (uint)(byte)param_3[0x55]) << 3 | (uint)(byte)param_3[0x4d];
  }
  iVar19 = (int)uVar20;
  if (*(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x98 + uVar20 * 8) == 0) {
    uVar16 = *(uint *)(param_1 + 0x696c);
    if (((uVar16 & 1) == 0) || (*(char *)(param_1 + 0xeac) != '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar15 = 0;
    if ((*(byte *)(param_1 + 0x7654) & 4) != 0) {
      uVar15 = (ulonglong)*(uint *)(param_1 + 0x7650);
    }
    if (bVar23) {
      uVar9 = 0x300;
      if ((uVar16 & 2) == 0) {
        uVar9 = 0x100;
      }
      if (((uVar16 & 4) != 0) && (uVar9 = 0x700, (uVar16 & 2) == 0)) {
        uVar9 = 0x500;
      }
      uVar4 = uVar9 | uVar15 | 0x800;
      if (!bVar1) {
        uVar4 = uVar9 | uVar15;
      }
      uVar15 = (local_128 & 0xffffffff) << 0xc | uVar4;
    }
    if (*(longlong *)(param_1 + 0xf7e0) == 0) {
      uVar16 = 0;
      if (*(uint *)(param_1 + 0xf70) != 0) {
        for (; (*(uint *)(param_1 + 0xf70) >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
        }
      }
      bVar13 = 0;
      uVar9 = 0;
      if (uVar16 != 0) {
        do {
          if (((*(byte *)(param_1 + 0xf58 + uVar9) | 0x80) & *(byte *)(param_1 + 0xf68 + uVar9)) !=
              0 || ((*(byte *)(param_1 + 0xf50 + uVar9) | 0x80) & *(byte *)(param_1 + 0xf60 + uVar9)
                   ) != 0) {
            bVar13 = bVar13 | (&DAT_180100820)[uVar9];
          }
          uVar12 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar12;
        } while (uVar12 < uVar16);
      }
    }
    else {
      bVar13 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0xf7e0) + 8) + 0x126c);
    }
    *(uint *)(param_1 + 0xfbc) = *(uint *)(param_1 + 0xfbc) & 0x7fd00000;
    *(uint *)(param_1 + 0xfbc) =
         *(uint *)(param_1 + 0xfbc) |
         (uint)param_10 << 0x1f | (uint)(uVar14 == 0xff) << 0x15 | uVar17 | uVar8 & 0xfffff;
    *(ulonglong *)(param_1 + 0xfc0) = CONCAT44(uVar22,uVar3);
    puVar5 = (undefined8 *)
             FUN_18005834c((undefined8 *)(param_1 + 0xf790),(uint *)(param_1 + 0xf78),uVar15,bVar13)
    ;
    if (puVar5 != (undefined8 *)0x0) {
      local_f8 = puVar5[2];
      uStack_f0 = puVar5[3];
      local_e8 = puVar5[4];
      uStack_e0 = puVar5[5];
      uVar24 = *(undefined4 *)puVar5;
      uVar26 = *(undefined4 *)((longlong)puVar5 + 4);
      local_108 = *puVar5;
      uStack_100 = *(undefined4 *)(puVar5 + 1);
      uStack_fc = *(undefined4 *)((longlong)puVar5 + 0xc);
      uVar30 = *(undefined4 *)(puVar5 + 6);
      uVar32 = *(undefined4 *)((longlong)puVar5 + 0x34);
      local_d8 = puVar5[6];
      uStack_d0 = puVar5[7];
      local_c8 = puVar5[8];
      uStack_c0 = puVar5[9];
      local_b8 = puVar5[10];
      uStack_b0 = puVar5[0xb];
    }
  }
  local_130 = CONCAT44(uVar26,uVar24);
  if (local_130 == 0) {
    local_130 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x98 + uVar20 * 8);
    lVar11 = uVar20 * 0x28;
    lVar6 = uVar20 * 0x28;
    uVar44 = (undefined4)*(undefined8 *)(&UNK_1800fbd00 + uVar20 * 0x28);
    uVar45 = (undefined4)((ulonglong)*(undefined8 *)(&UNK_1800fbd00 + uVar20 * 0x28) >> 0x20);
    uVar24 = *(undefined4 *)(&UNK_1800fbce0 + lVar11);
    uVar26 = *(undefined4 *)(&UNK_1800fbce4 + lVar11);
    uVar38 = *(undefined4 *)(&UNK_1800fbce8 + lVar11);
    uVar39 = *(undefined4 *)(&UNK_1800fbcec + lVar11);
    uVar40 = *(undefined4 *)(&UNK_1800fbcf0 + lVar6);
    uVar41 = *(undefined4 *)(&UNK_1800fbcf4 + lVar6);
    uVar42 = *(undefined4 *)(&UNK_1800fbcf8 + lVar6);
    uVar43 = *(undefined4 *)(&UNK_1800fbcfc + lVar6);
  }
  else {
    uVar44 = (undefined4)uStack_e0;
    uVar45 = (undefined4)((ulonglong)uStack_e0 >> 0x20);
    uVar24 = uStack_100;
    uVar26 = uStack_fc;
    uVar38 = (undefined4)local_f8;
    uVar39 = local_f8._4_4_;
    uVar40 = (undefined4)uStack_f0;
    uVar41 = uStack_f0._4_4_;
    uVar42 = (undefined4)local_e8;
    uVar43 = local_e8._4_4_;
  }
  if (((*(byte *)(param_1 + 0x7654) & 4) != 0) && ((uVar20 & 0xfffffff7) == 0)) {
    FUN_180059c70(param_1);
  }
  bVar23 = (iVar19 - 5U & 0xfffffff7) == 0;
  if (bVar23) {
    lVar11 = 0x128;
  }
  else {
    lVar11 = 0x120;
  }
  cVar21 = *(char *)(param_1 + 0x766c);
  *(bool *)(param_1 + 0x766c) = bVar23;
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar23 != (bool)cVar21;
  local_118 = param_3;
  local_110 = uVar14 == 0xff;
  lVar6 = FUN_18004b660((longlong *)(param_1 + 0xf778),(longlong *)&local_118);
  uVar36 = (undefined4)uStack_b0;
  uVar37 = (undefined4)((ulonglong)uStack_b0 >> 0x20);
  uVar25 = (undefined4)uStack_d0;
  uVar27 = uStack_d0._4_4_;
  uVar28 = (undefined4)local_c8;
  uVar29 = local_c8._4_4_;
  uVar31 = (undefined4)uStack_c0;
  uVar33 = uStack_c0._4_4_;
  uVar34 = (undefined4)local_b8;
  uVar35 = local_b8._4_4_;
  if ((param_2 == 1) &&
     (((*(char *)(param_1 + 0x7666) != '\0' && (*(int *)(param_3 + 4) != 0)) ||
      (*(char *)(param_1 + 0x7667) != '\0')))) {
    cVar21 = '\x01';
    lVar11 = *(longlong *)(lVar11 + *(longlong *)(param_1 + 0xf6f8));
LAB_180048c6c:
    if (iVar19 == 6) {
      uVar36 = 0;
      uVar37 = 0;
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x130);
      uVar25 = 1;
      uVar27 = 0;
      uVar28 = 0;
      uVar29 = 0;
      uVar31 = 0;
      uVar33 = 0;
      uVar34 = 0x3f;
      uVar35 = 0;
    }
    else if (iVar19 == 7) {
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x138);
      uVar36 = 0;
      uVar37 = 0;
      uVar25 = 1;
      uVar27 = 0;
      uVar28 = 0;
      uVar29 = 0;
      uVar31 = 0;
      uVar33 = 0;
      uVar34 = 0x3f;
      uVar35 = 0;
    }
    else if (iVar19 == 0xe) {
      uVar36 = 0;
      uVar37 = 0;
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x140);
      uVar25 = 7;
      uVar27 = 0;
      uVar28 = 0;
      uVar29 = 0;
      uVar31 = 0;
      uVar33 = 0;
      uVar34 = 0x3f;
      uVar35 = 0;
    }
    else if (iVar19 == 0xf) {
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x148);
      uVar36 = 0;
      uVar37 = 0;
      uVar25 = 7;
      uVar27 = 0;
      uVar28 = 0;
      uVar29 = 0;
      uVar31 = 0;
      uVar33 = 0;
      uVar34 = 0x3f;
      uVar35 = 0;
    }
    if (cVar21 != '\0') {
      lVar7 = 0x7669;
      goto LAB_180048d54;
    }
  }
  else {
    cVar21 = '\0';
    lVar11 = CONCAT44(uVar32,uVar30);
    if (lVar11 == 0) goto LAB_180048c6c;
  }
  lVar7 = 0x6f3c;
LAB_180048d54:
  bVar13 = *(byte *)(lVar7 + param_1);
  puVar10 = &DAT_18010d3e8;
  uVar3 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar14 = (0x1000 - *(int *)(param_1 + 0x90)) - *(int *)(param_1 + 0x94);
  bVar23 = *(char *)(param_1 + 0x7661) != '\0';
  if (bVar23) {
    puVar10 = &DAT_18010d3c8;
  }
  local_118 = &DAT_18010d3a8;
  if (bVar23) {
    local_118 = &DAT_18010d388;
  }
  if ((((((*(char *)(param_1 + 0x7662) != '\0') || (*(uint *)(param_1 + 0x6940) != uVar18)) ||
        ((bVar2 || ((*(int *)(param_1 + 0x102c) != param_6 || (*(int *)(param_1 + 0xfe8) != param_7)
                    ))))) || (*(longlong *)(param_1 + 0xffb8) != param_5)) ||
      (((((*(longlong *)(param_1 + 0xff38) != param_4 ||
          (*(longlong *)(param_1 + 0xf8f0) != local_130)) ||
         (*(longlong *)(param_1 + 0xf910) != lVar11)) ||
        ((*(char *)(param_1 + 0x7668) != cVar21 || (*(uint *)(param_1 + 0x6f3c) != (uint)bVar13))))
       || ((*(int *)(param_1 + 0x763c) != *(int *)(param_3 + 4) ||
           ((*(int *)(param_1 + 0xf94c) != *(int *)(local_118 + (longlong)param_2 * 4) ||
            (*(int *)(param_1 + 0xffc4) != *(int *)(puVar10 + (longlong)param_2 * 4))))))))) ||
     (((*(int *)(param_1 + 0x94) != 0) != (param_9 != 0) ||
      (((uVar3 < param_8 || (uVar14 < param_9)) || (*(longlong *)(param_1 + 0xf940) != lVar6)))))) {
    iVar19 = 0;
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      iVar19 = param_7;
    }
    FUN_180049350(param_1,uVar3 < param_8,uVar14 < param_9,iVar19);
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      param_6 = *(int *)(param_1 + 0x7c);
    }
    if (*(char *)(param_1 + 0x7662) != '\0') {
      *(undefined1 *)(param_1 + 0xf689) = 1;
      *(uint *)(param_1 + 0xf684) = *(uint *)(param_1 + 0xf684) | 1;
    }
    if (bVar2) {
      *(uint *)(param_1 + 0x6ea4) = (uint)(byte)param_3[0x4d];
      *(uint *)(param_1 + 0x6eb4) = (uint)(byte)param_3[0x55];
      *(uint *)(param_1 + 0x6ec4) = (uint)(byte)param_3[0x5d];
      *(uint *)(param_1 + 0x6ed4) = (uint)(byte)param_3[0x65];
      *(uint *)(param_1 + 0x6ee4) = (uint)(byte)param_3[0x6d];
      *(uint *)(param_1 + 0x6ef4) = (uint)(byte)param_3[0x75];
      *(uint *)(param_1 + 0x6f04) = (uint)(byte)param_3[0x7d];
      *(uint *)(param_1 + 0x6f14) = (uint)(byte)param_3[0x85];
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    if (*(uint *)(param_1 + 0x6940) != uVar18) {
      *(uint *)(param_1 + 0x6940) = uVar18;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    if (*(int *)(param_1 + 0xfe8) != param_7) {
      *(int *)(param_1 + 0xfe8) = param_7;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xff38) != param_4) {
      *(longlong *)(param_1 + 0xff38) = param_4;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(int *)(param_1 + 0x102c) != param_6) {
      *(int *)(param_1 + 0x102c) = param_6;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xffb8) != param_5) {
      *(longlong *)(param_1 + 0xffb8) = param_5;
      *(undefined1 *)(param_1 + 0xf690) = 1;
    }
    if (*(longlong *)(param_1 + 0xf940) != lVar6) {
      *(longlong *)(param_1 + 0xf940) = lVar6;
      *(undefined1 *)(param_1 + 0x10189) = 1;
    }
    if (*(longlong *)(param_1 + 0xf910) != lVar11) {
      *(longlong *)(param_1 + 0xf910) = lVar11;
      if (lVar11 == 0) {
        *(undefined8 *)(param_1 + 0x10130) = 0;
        *(undefined8 *)(param_1 + 0x10138) = 0;
        *(undefined8 *)(param_1 + 0x10140) = 0;
        *(undefined8 *)(param_1 + 0x10148) = 0;
        *(undefined8 *)(param_1 + 0x10150) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10130) = uVar25;
        *(undefined4 *)(param_1 + 0x10134) = uVar27;
        *(undefined4 *)(param_1 + 0x10138) = uVar28;
        *(undefined4 *)(param_1 + 0x1013c) = uVar29;
        *(undefined4 *)(param_1 + 0x10140) = uVar31;
        *(undefined4 *)(param_1 + 0x10144) = uVar33;
        *(undefined4 *)(param_1 + 0x10148) = uVar34;
        *(undefined4 *)(param_1 + 0x1014c) = uVar35;
        *(ulonglong *)(param_1 + 0x10150) = CONCAT44(uVar37,uVar36);
      }
      *(undefined1 *)(param_1 + 0x10189) = 1;
    }
    if (*(longlong *)(param_1 + 0xf8f0) != local_130) {
      *(undefined4 *)(param_1 + 0x10108) = uVar24;
      *(undefined4 *)(param_1 + 0x1010c) = uVar26;
      *(undefined4 *)(param_1 + 0x10110) = uVar38;
      *(undefined4 *)(param_1 + 0x10114) = uVar39;
      *(longlong *)(param_1 + 0xf8f0) = local_130;
      *(byte *)(param_1 + 0xf6c2) =
           *(byte *)(param_1 + 0xf6c2) | *(longlong *)(param_1 + 0xf8d0) != 0;
      *(undefined4 *)(param_1 + 0x10118) = uVar40;
      *(undefined4 *)(param_1 + 0x1011c) = uVar41;
      *(undefined4 *)(param_1 + 0x10120) = uVar42;
      *(undefined4 *)(param_1 + 0x10124) = uVar43;
      *(undefined8 *)(param_1 + 0xf8d0) = 0;
      *(ulonglong *)(param_1 + 0x10128) = CONCAT44(uVar45,uVar44);
      *(undefined1 *)(param_1 + 0x10189) = 1;
    }
    if ((*(int *)(param_1 + 0x763c) != *(int *)(param_3 + 4)) ||
       (*(char *)(param_1 + 0x7662) != '\0')) {
      *(int *)(param_1 + 0x763c) = *(int *)(param_3 + 4);
      *(undefined1 *)(param_1 + 0xf68e) = 1;
    }
    if (*(int *)(param_1 + 0xffc4) != *(int *)(puVar10 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xffc4) = *(int *)(puVar10 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10188) = 1;
    }
    if (*(int *)(param_1 + 0xf94c) != *(int *)(local_118 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xf94c) = *(int *)(local_118 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10189) = 1;
    }
    if (*(char *)(param_1 + 0x7668) != cVar21) {
      *(undefined1 *)(param_1 + 0xf68d) = 1;
      *(char *)(param_1 + 0x7668) = cVar21;
    }
    if (*(uint *)(param_1 + 0x6f3c) != (uint)bVar13) {
      *(uint *)(param_1 + 0x6f3c) = (uint)bVar13;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    bVar13 = *(byte *)(param_1 + 0x7662);
    *(byte *)(param_1 + 0xf68c) = *(byte *)(param_1 + 0xf68c) | bVar13;
    *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | bVar13;
    *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar13;
    *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar13;
    if (bVar13 != 0) {
      *(undefined1 *)(param_1 + 0x7662) = 0;
      FUN_180059ab0(param_1);
    }
  }
  return;
}

