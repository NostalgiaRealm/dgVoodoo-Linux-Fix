/*
 * FUN_1003ee30 at 1003ee30
 * undefined FUN_1003ee30(void)
 * Address ranges: 1003ee30-10040deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ee30(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 *puVar14;
  bool bVar15;
  bool bVar16;
  undefined4 uVar17;
  int iVar18;
  ulonglong *puVar19;
  int iVar20;
  int extraout_w1;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  byte bVar29;
  longlong lVar30;
  code *extraout_w11;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined4 *puVar33;
  uint uVar34;
  char cVar35;
  int *piVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  float fVar49;
  undefined8 uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  int local_148;
  int *local_144;
  undefined4 *local_140;
  int local_13c;
  ulonglong local_138;
  int local_130;
  int *local_12c;
  uint local_128;
  int *local_124;
  int local_120;
  int local_11c;
  uint *local_118;
  uint local_114;
  int local_110;
  uint local_10c;
  int local_108;
  ulonglong local_100;
  byte *local_f8;
  byte *local_f4;
  byte *local_f0;
  byte *local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  uint local_dc;
  byte *local_d8;
  byte *local_d4;
  uint local_d0;
  char *local_cc;
  byte *local_c8;
  uint *local_c4;
  byte *local_c0;
  int local_bc;
  ulonglong local_b8;
  uint *local_b0;
  uint uStack_ac;
  undefined1 local_a8;
  ulonglong local_a0 [4];
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  local_130 = param_1 + 0xd000;
  local_13c = param_1 + 0x5000;
  local_120 = param_1 + 0x4000;
  if ((char)param_3[7] == -1) {
    uVar34 = 0;
  }
  else {
    uVar34 = (uint)*(byte *)((int)param_3 + 0x1d);
  }
  local_114 = *(uint *)(param_1 + 0x5940);
  if (local_114 < uVar34) {
    uVar34 = local_114;
  }
  bVar15 = (char)param_3[0xf] != -1;
  uVar21 = 2;
  if (bVar15) {
    uVar21 = 3;
  }
  cVar35 = (char)param_3[0xb];
  uVar25 = (uint)bVar15;
  if ((char)param_3[0x11] != -1) {
    uVar25 = uVar21;
  }
  uVar21 = 0;
  if (cVar35 != -1) {
    uVar21 = 4;
  }
  if (((char)param_3[0x13] != -1) && (uVar21 = 8, cVar35 != -1)) {
    uVar21 = 0xc;
  }
  uVar22 = 0;
  if ((char)param_3[0x15] != -1) {
    uVar22 = 0x10;
  }
  if (((char)param_3[0x17] != -1) && (uVar22 = 0x20, (char)param_3[0x15] != -1)) {
    uVar22 = 0x30;
  }
  uVar23 = 0;
  if ((char)param_3[0x19] != -1) {
    uVar23 = 0x40;
  }
  if (((char)param_3[0x1b] != -1) && (uVar23 = 0x80, (char)param_3[0x19] != -1)) {
    uVar23 = 0xc0;
  }
  uVar24 = 0;
  if ((char)param_3[0x1d] != -1) {
    uVar24 = 0x100;
  }
  if (((char)param_3[0x1f] != -1) && (uVar24 = 0x200, (char)param_3[0x1d] != -1)) {
    uVar24 = 0x300;
  }
  uVar21 = uVar24 | uVar23 | uVar22 | uVar21 | uVar25 | (uint)((char)param_3[0x21] != -1) << 10;
  if ((char)param_3[7] != -1) {
    uVar21 = *(uint *)(&DAT_1014ab30 + uVar34 * 4) | uVar21;
  }
  uVar34 = 0;
  if ((char)param_3[0x23] != -1) {
    uVar34 = 0x10000;
  }
  if (((char)param_3[0x25] != -1) && (uVar34 = 0x20000, (char)param_3[0x23] != -1)) {
    uVar34 = 0x30000;
  }
  uVar25 = 0x8000;
  if (*(int *)(param_1 + 0x5290) == 0 || local_114 == 0) {
    uVar25 = 0;
  }
  local_c4 = param_3 + 1;
  uVar22 = 0;
  if ((char)param_3[9] != -1) {
    uVar22 = uVar25;
  }
  local_10c = uVar34 | uVar21 | uVar22 | (uint)((char)param_3[0xd] != -1) << 0x13 |
              (uint)(*local_c4 != 0) << 0x12;
  local_d0 = (uint)(local_114 == 0xff);
  if (*(int *)(param_1 + 0xda44) < 0xb000) {
    bVar15 = false;
  }
  else if ((2 < param_2 - 4U) || (bVar15 = true, *(float *)(param_1 + 0x570) < 2.0)) {
    bVar15 = false;
  }
  local_c0 = (byte *)((int)param_3 + 0x4d);
  uVar34 = *(uint *)(param_1 + 0x4cd8);
  if ((((*(uint *)(param_1 + 0x5214) == (uint)*local_c0) &&
       (*(uint *)(param_1 + 0x5224) == (uint)*(byte *)((int)param_3 + 0x55))) &&
      (*(uint *)(param_1 + 0x5234) == (uint)*(byte *)((int)param_3 + 0x5d))) &&
     (((*(uint *)(param_1 + 0x5244) == (uint)*(byte *)((int)param_3 + 0x65) &&
       (*(uint *)(param_1 + 0x5254) == (uint)*(byte *)((int)param_3 + 0x6d))) &&
      ((*(uint *)(param_1 + 0x5264) == (uint)*(byte *)((int)param_3 + 0x75) &&
       ((*(uint *)(param_1 + 0x5274) == (uint)*(byte *)((int)param_3 + 0x7d) &&
        (*(uint *)(param_1 + 0x5284) == (uint)*(byte *)((int)param_3 + 0x85))))))))) {
    local_110 = 0;
  }
  else {
    local_110 = 1;
  }
  local_c8 = (byte *)((int)param_3 + 0x65);
  local_d4 = (byte *)((int)param_3 + 0x5d);
  local_d8 = (byte *)((int)param_3 + 0x55);
  local_ec = (byte *)((int)param_3 + 0x85);
  local_f0 = (byte *)((int)param_3 + 0x7d);
  local_f4 = (byte *)((int)param_3 + 0x75);
  local_f8 = (byte *)((int)param_3 + 0x6d);
  iVar18 = 0xda2c;
  iVar20 = 0x5948;
  if (*local_c4 == 0) {
    local_128 = 0;
    if (*(char *)(param_1 + 0x5957) != '\0') {
      local_128 = 8;
    }
  }
  else {
    if (((*(uint *)(param_1 + 0x5948) >> 2 & 1) == 0) || (*(int *)(param_1 + 0x5944) == 0)) {
      local_128 = 2;
      uVar25 = 1;
    }
    else {
      local_128 = 4;
      uVar25 = 3;
    }
    if ((((*(int *)(param_1 + 0xda2c) == 0) && (*(char *)(param_1 + 0x80) != '\0')) &&
        (*(char *)(param_1 + 0x5953) == '\0')) &&
       (uVar23 = (*(uint *)(param_1 + 0x638) & 0xaaaaaaaa) >> 1 |
                 (*(uint *)(param_1 + 0x638) & 0x55555555) << 1,
       uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2,
       uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4,
       uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8,
       (uint)LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10) < 5)) {
      local_128 = 5;
    }
    if (bVar15) {
      uVar25 = 6;
      local_128 = 7;
    }
    if (*(char *)(param_1 + 0xc) == '\0') {
      bVar16 = param_11 == 0;
    }
    else {
      bVar16 = cVar35 == -1 || param_11 == 0;
    }
    if (bVar16) {
      local_128 = uVar25;
    }
    if (((uVar21 & 0xf800) == 0 && uVar22 == 0) && (*(char *)(param_1 + 0x5957) == '\0')) {
      bVar16 = false;
    }
    else {
      bVar16 = true;
    }
    if (local_114 == 0xff) {
      bVar16 = true;
    }
    if (bVar16) {
      local_128 = local_128 + 8;
    }
  }
  *(ulonglong *)(param_1 + 0x6a0) = *(ulonglong *)(param_1 + 0x6a0) & 0xfffffffffbffffff;
  local_108 = param_2;
  local_e8 = param_7;
  local_e4 = param_4;
  local_e0 = param_6;
  local_cc = (char *)param_8;
  local_bc = param_5;
  if (*(char *)(param_1 + 0xd9aa) != '\0') {
    iVar20 = 0x5948;
    FUN_10067e30(param_1);
    iVar18 = extraout_w1;
  }
  local_11c = 0;
  local_148 = 0;
  if (local_110 != 0) {
    *(uint *)(param_1 + 0x640) =
         (uint)*local_c0 |
         ((uint)*local_d8 |
         ((uint)*local_d4 |
         ((uint)*local_c8 |
         ((uint)*local_f8 | ((uint)*local_f4 | ((uint)*local_f0 | (uint)*local_ec << 3) << 3) << 3)
         << 3) << 3) << 3) << 3;
  }
  local_124 = (int *)(param_1 + 0xd9b8);
  if (*(int *)(*local_124 + local_128 * 4 + 0xd4) == 0) {
    uVar21 = *(uint *)(local_120 + 0xcdc);
    if (((uVar21 & 1) == 0) || (*(char *)(param_1 + 0x574) != '\0')) {
      uVar31 = 0;
    }
    else {
      uVar31 = 0x800;
    }
    local_118 = (uint *)(param_1 + iVar20);
    uVar25 = *(uint *)(param_1 + 0x5944);
    if ((*local_118 & 4) == 0) {
      uVar25 = 0;
    }
    local_100 = (ulonglong)uVar25;
    if (bVar15) {
      bVar15 = (uVar21 & 2) != 0;
      uVar32 = 0x100;
      if (bVar15) {
        uVar32 = 0x300;
      }
      if (((uVar21 >> 2 & 1) != 0) && (uVar32 = 0x500, bVar15)) {
        uVar32 = 0x700;
      }
      local_100 = uVar32 | local_100 | uVar31 | (ulonglong)uVar34 << 0xc;
    }
    if (*(int *)(param_1 + iVar18) == 0) {
      bVar29 = 0;
      uVar34 = (*(uint *)(param_1 + 0x638) & 0xaaaaaaaa) >> 1 |
               (*(uint *)(param_1 + 0x638) & 0x55555555) << 1;
      uVar34 = (uVar34 & 0xcccccccc) >> 2 | (uVar34 & 0x33333333) << 2;
      uVar34 = (uVar34 & 0xf0f0f0f0) >> 4 | (uVar34 & 0xf0f0f0f) << 4;
      uVar21 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
      uVar34 = 0;
      uVar21 = (uint)LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
      iVar18 = param_1;
      if (uVar21 != 0) {
        do {
          if (((*(byte *)(iVar18 + 0x620) | 0x80) & *(byte *)(iVar18 + 0x630)) != 0 ||
              ((*(byte *)(iVar18 + 0x618) | 0x80) & *(byte *)(iVar18 + 0x628)) != 0) {
            bVar29 = (&DAT_1014b510)[uVar34] | bVar29;
          }
          uVar34 = uVar34 + 1;
          iVar18 = iVar18 + 1;
        } while (uVar34 < uVar21);
      }
    }
    else {
      bVar29 = *(byte *)(*(int *)(*(int *)(param_1 + iVar18) + 4) + 0x124);
    }
    puVar1 = (uint *)(param_1 + 0x680);
    uVar34 = *puVar1 & 0x7fd00000 | (uint)param_11 << 0x1f | (uint)(local_114 == 0xff) << 0x15 |
             local_10c & 0xfffff;
    puVar2 = (uint *)(param_1 + 0x63c);
    *puVar1 = uVar34;
    if ((local_10c & 1) == 0) {
      uVar21 = *(uint *)(param_1 + 0x678);
    }
    else {
      uVar21 = 0xffffffff;
    }
    if ((local_10c & 2) == 0) {
      uVar25 = *(uint *)(param_1 + 0x67c);
    }
    else {
      uVar25 = 0xffffffff;
    }
    uVar34 = (int)uVar34 >> 0x1f;
    local_144 = (int *)(uint)bVar29;
    local_140 = (undefined4 *)0x0;
    piVar36 = (int *)(&DAT_10158380)[(int)local_144];
    *(int **)(param_1 + 0x650) = piVar36;
    uVar23 = (uint)bVar29;
    uVar22 = uVar23 << 0x18 | (uint)piVar36;
    *(uint *)(param_1 + 0x658) = uVar22;
    *(int **)(param_1 + 0x65c) = piVar36;
    uVar23 = (uVar23 & 0xaaaaaaaa) >> 1 | (uVar23 & 0x55555555) << 1;
    uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
    lVar30 = LZCOUNT((uVar23 >> 4 | (uVar23 & 0xf0f0f0f) << 4) << 0x18);
    uVar23 = (uint)lVar30;
    if ((1 - (uVar23 >> 5) & 0xff) != 0) {
      local_138 = CONCAT44(local_138._4_4_,uVar22);
      pbVar12 = (byte *)((int)&local_144 + ((int)uVar23 >> 3));
      *pbVar12 = *pbVar12 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      uVar23 = *puVar2;
      while( true ) {
        local_140 = (undefined4 *)
                    (uint)(byte)((byte)local_140 |
                                (byte)(1 << (ulonglong)
                                            (uVar23 >> (ulonglong)((int)lVar30 * 3 & 0x1f) & 7)));
        uVar24 = ((uint)local_144 & 0xaaaaaaaa) >> 1 | ((uint)local_144 & 0x55555555) << 1;
        uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
        lVar30 = LZCOUNT((uVar24 >> 4 | (uVar24 & 0xf0f0f0f) << 4) << 0x18);
        uVar24 = (uint)lVar30;
        local_12c = piVar36;
        local_dc = uVar34;
        if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
        pbVar12 = (byte *)((int)&local_144 + ((int)uVar24 >> 3));
        *pbVar12 = *pbVar12 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      }
    }
    uVar8 = (&DAT_10158380)[(int)local_140];
    *(uint *)(param_1 + 0x654) = uVar8;
    uVar23 = *puVar1 & ((int)local_140 << 3 | 0xfffff807U);
    *puVar1 = uVar23;
    uVar24 = uVar34 & *(uint *)(param_1 + 0x664);
    *(uint *)(param_1 + 0x66c) = uVar24;
    uVar25 = uVar21 & uVar34 & uVar25;
    *(uint *)(param_1 + 0x670) = uVar25;
    *(uint *)(param_1 + 0x674) = uVar34;
    uVar31 = CONCAT44(*(uint *)(param_1 + 0x640) & uVar8,
                      (uint)piVar36 & *(uint *)(param_1 + 0x64c) & *puVar2);
    uVar32 = CONCAT44((uint)piVar36 & *(uint *)(param_1 + 0x648),uVar22 & *(uint *)(param_1 + 0x644)
                     );
    local_a0[0] = uVar31;
    local_a0[1] = uVar32;
    uVar3 = CONCAT44(*(uint *)(param_1 + 0x668) & uVar25,*(uint *)(param_1 + 0x660) & uVar24);
    uVar4 = ((ulonglong)uVar34 | 0xc0000000) & (ulonglong)*(uint *)(param_1 + 0x664) |
            (ulonglong)uVar23 << 0x20;
    local_a0[2] = uVar3;
    local_a0[3] = uVar4;
    uVar34 = *(uint *)(param_1 + 0xda24);
    local_b8 = local_100;
    if (uVar34 == 0) {
LAB_1003fc80:
      piVar36 = (int *)(param_1 + 0xda20);
      local_140 = (undefined4 *)FUN_1011e1a0(0x124);
      puVar1 = local_118;
      if (local_140 == (undefined4 *)0x0) goto LAB_100400fc;
      uVar9 = *(undefined1 *)(local_130 + 0xa18);
      uVar17 = *(undefined4 *)(param_1 + 0xda10);
      uVar7 = *(undefined4 *)(param_1 + 0xda14);
      *local_140 = &PTR_FUN_10148728;
      *(undefined8 *)(local_140 + 1) = 0;
      local_140[4] = &PTR_FUN_10148964;
      local_140[3] = 0;
      uVar21 = 0;
      uVar50 = *(undefined8 *)puVar2;
      uVar48 = *(undefined8 *)(param_1 + 0x654);
      uVar47 = *(undefined8 *)(param_1 + 0x64c);
      *(undefined8 *)(local_140 + 8) = *(undefined8 *)(param_1 + 0x644);
      *(undefined8 *)(local_140 + 6) = uVar50;
      *(undefined8 *)(local_140 + 0xc) = uVar48;
      *(undefined8 *)(local_140 + 10) = uVar47;
      uVar50 = *(undefined8 *)(param_1 + 0x65c);
      uVar48 = *(undefined8 *)(param_1 + 0x674);
      uVar47 = *(undefined8 *)(param_1 + 0x66c);
      *(undefined8 *)(local_140 + 0x10) = *(undefined8 *)(param_1 + 0x664);
      *(undefined8 *)(local_140 + 0xe) = uVar50;
      *(undefined8 *)(local_140 + 0x14) = uVar48;
      *(undefined8 *)(local_140 + 0x12) = uVar47;
      *(undefined8 *)(local_140 + 0x16) = *(undefined8 *)(param_1 + 0x67c);
      *local_140 = &PTR_FUN_10148730;
      local_140[1] = uVar17;
      *(undefined8 *)(local_140 + 0x1a) = 0;
      *(undefined8 *)(local_140 + 0x18) = 0;
      *(undefined1 *)(local_140 + 0x48) = uVar9;
      local_140[2] = uVar7;
      local_140[3] = local_140 + 0x18;
      uVar34 = *(uint *)(param_1 + 0xda24);
      if (uVar34 != 0) {
        uVar25 = 0;
        uVar22 = uVar34;
        do {
          uVar21 = uVar22 + uVar25 >> 1;
          puVar19 = (ulonglong *)(*piVar36 + uVar21 * 0x28);
          iVar18 = 0;
          if ((((*puVar19 == uVar31) && (iVar18 = 1, puVar19[1] == uVar32)) &&
              ((iVar18 = 2, puVar19[2] == uVar3 && (iVar18 = 3, puVar19[3] == uVar4)))) ||
             (uVar23 = uVar21, puVar19[iVar18] <= local_a0[iVar18])) {
            iVar18 = 0;
            if (((((*puVar19 == uVar31) && (iVar18 = 1, puVar19[1] == uVar32)) &&
                 (iVar18 = 2, puVar19[2] == uVar3)) && (iVar18 = 3, puVar19[3] == uVar4)) ||
               (local_a0[iVar18] <= puVar19[iVar18])) break;
            uVar25 = uVar21 + 1;
            uVar21 = uVar25;
            uVar23 = uVar22;
          }
          uVar22 = uVar23;
        } while (uVar22 != uVar25);
      }
      if (uVar21 == uVar34) {
LAB_1003fe98:
        uVar25 = *(uint *)(param_1 + 0xda28);
        local_138 = CONCAT44(local_138._4_4_,param_1 + 0xc000);
        if (uVar25 == uVar34) {
          local_12c = (int *)&DAT_00000010;
          if (uVar25 != 0) {
            local_12c = (int *)(uVar25 << 1);
          }
          iVar18 = 0x280;
          if (uVar25 != 0) {
            iVar18 = uVar25 * 0x50;
          }
          local_144 = (int *)FUN_1011e290(iVar18);
          if (local_144 != (int *)0x0) {
            uVar34 = 0;
            piVar13 = (int *)((int)local_138 + 0x1a24);
            if (*piVar13 != 0) {
              do {
                piVar13 = local_144 + uVar34 * 10;
                puVar10 = (undefined8 *)(*piVar36 + uVar34 * 0x28);
                uVar34 = uVar34 + 1;
                uVar50 = *puVar10;
                uVar48 = puVar10[3];
                uVar47 = puVar10[2];
                *(undefined8 *)(piVar13 + 2) = puVar10[1];
                *(undefined8 *)piVar13 = uVar50;
                *(undefined8 *)(piVar13 + 6) = uVar48;
                *(undefined8 *)(piVar13 + 4) = uVar47;
                *(undefined8 *)(piVar13 + 8) = puVar10[4];
                local_138 = uVar4;
              } while (uVar34 < *(uint *)(param_1 + 0xda24));
            }
            local_138 = CONCAT44(local_138._4_4_,param_1 + 0xc000);
            FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda1c));
            *piVar36 = (int)local_144;
            *(int **)((int)local_138 + 0x1a1c) = local_144;
            *(int **)((int)local_138 + 0x1a28) = local_12c;
          }
        }
        uVar34 = *(uint *)(param_1 + 0xda24);
        if (*(uint *)(param_1 + 0xda28) != uVar34) {
          if (uVar21 < uVar34) {
            if (3 < uVar34 - uVar21) {
              do {
                puVar10 = (undefined8 *)(*piVar36 + uVar34 * 0x28);
                puVar10[1] = puVar10[-4];
                *puVar10 = puVar10[-5];
                puVar10[3] = puVar10[-2];
                puVar10[2] = puVar10[-3];
                puVar10[4] = puVar10[-1];
                puVar10 = (undefined8 *)(*piVar36 + (uVar34 - 2) * 0x28);
                iVar18 = *piVar36 + uVar34 * 0x28;
                uVar50 = *puVar10;
                uVar48 = puVar10[3];
                uVar47 = puVar10[2];
                *(undefined8 *)(iVar18 + -0x20) = puVar10[1];
                *(undefined8 *)(iVar18 + -0x28) = uVar50;
                *(undefined8 *)(iVar18 + -0x10) = uVar48;
                *(undefined8 *)(iVar18 + -0x18) = uVar47;
                *(undefined8 *)(iVar18 + -8) = puVar10[4];
                puVar10 = (undefined8 *)(*piVar36 + (uVar34 - 3) * 0x28);
                puVar11 = (undefined8 *)(*piVar36 + (uVar34 - 2) * 0x28);
                uVar50 = *puVar10;
                uVar48 = puVar10[3];
                uVar47 = puVar10[2];
                puVar11[1] = puVar10[1];
                *puVar11 = uVar50;
                puVar11[3] = uVar48;
                puVar11[2] = uVar47;
                puVar11[4] = puVar10[4];
                puVar10 = (undefined8 *)(*piVar36 + (uVar34 - 3) * 0x28);
                puVar11 = (undefined8 *)(*piVar36 + (uVar34 - 4) * 0x28);
                uVar34 = uVar34 - 4;
                uVar50 = *puVar11;
                uVar48 = puVar11[3];
                uVar47 = puVar11[2];
                puVar10[1] = puVar11[1];
                *puVar10 = uVar50;
                puVar10[3] = uVar48;
                puVar10[2] = uVar47;
                puVar10[4] = puVar11[4];
              } while (uVar21 + 3 < uVar34);
              if (uVar34 <= uVar21) goto LAB_10040080;
            }
            do {
              puVar10 = (undefined8 *)(*piVar36 + uVar34 * 0x28);
              uVar34 = uVar34 - 1;
              puVar10[1] = puVar10[-4];
              *puVar10 = puVar10[-5];
              puVar10[3] = puVar10[-2];
              puVar10[2] = puVar10[-3];
              puVar10[4] = puVar10[-1];
              local_138 = uVar4;
            } while (uVar21 < uVar34);
          }
LAB_10040080:
          *(int *)(param_1 + 0xda24) = *(int *)(param_1 + 0xda24) + 1;
          puVar19 = (ulonglong *)(*piVar36 + uVar21 * 0x28);
          puVar19[1] = uVar32;
          *puVar19 = uVar31;
          puVar19[3] = uVar4;
          puVar19[2] = uVar3;
          iVar18 = *piVar36 + uVar21 * 0x28;
          goto LAB_100400b8;
        }
      }
      else {
        uVar25 = 0;
        do {
          if (*(ulonglong *)(*piVar36 + (uVar21 * 5 + uVar25) * 8) != local_a0[uVar25])
          goto LAB_1003fe98;
          uVar25 = uVar25 + 1;
        } while (uVar25 < 4);
        iVar18 = *piVar36 + uVar21 * 0x28;
LAB_100400b8:
        *(undefined4 **)(iVar18 + 0x20) = local_140;
      }
      puVar19 = (ulonglong *)FUN_10047af0(local_140,local_100);
    }
    else {
      local_138 = CONCAT44(local_138._4_4_,uVar34);
      uVar21 = 0;
      uVar25 = uVar34;
      do {
        uVar22 = uVar25 + uVar21 >> 1;
        puVar19 = (ulonglong *)(*(int *)(param_1 + 0xda20) + uVar22 * 0x28);
        iVar18 = 0;
        if (((((*puVar19 == uVar31) && (iVar18 = 1, puVar19[1] == uVar32)) &&
             (iVar18 = 2, puVar19[2] == uVar3)) && (iVar18 = 3, puVar19[3] == uVar4)) ||
           (uVar23 = uVar22, puVar19[iVar18] <= local_a0[iVar18])) {
          iVar18 = 0;
          if ((((*puVar19 == uVar31) && (iVar18 = 1, puVar19[1] == uVar32)) &&
              ((iVar18 = 2, puVar19[2] == uVar3 && (iVar18 = 3, puVar19[3] == uVar4)))) ||
             (local_a0[iVar18] <= puVar19[iVar18])) break;
          uVar21 = uVar22 + 1;
          uVar22 = uVar21;
          uVar23 = uVar25;
        }
        uVar25 = uVar23;
      } while (uVar25 != uVar21);
      if (uVar22 == uVar34) goto LAB_1003fc80;
      local_12c = (int *)(param_1 + 0xda20);
      uVar34 = 0;
      local_138 = CONCAT44(local_138._4_4_,uVar22);
      do {
        if (*(ulonglong *)(*local_12c + (uVar22 * 5 + uVar34) * 8) != local_a0[uVar34])
        goto LAB_1003fc80;
        uVar34 = uVar34 + 1;
      } while (uVar34 < 4);
      piVar36 = (int *)(*local_12c + uVar22 * 0x28 + 0x20);
      if (piVar36 == (int *)0x0) goto LAB_1003fc80;
      piVar36 = (int *)(*piVar36 + 0xc);
      iVar18 = *piVar36;
      uVar34 = *(uint *)(iVar18 + 8);
      if (uVar34 == 0) {
LAB_1003f974:
        uVar17 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar17,&local_b0,local_100);
        piVar36 = (int *)*piVar36;
        puVar33 = (undefined4 *)0x0;
        puVar1 = (uint *)(piVar36 + 2);
        puVar27 = (undefined4 *)*puVar1;
        if (puVar27 != (undefined4 *)0x0) {
          puVar28 = (undefined4 *)0x0;
          puVar26 = puVar27;
          do {
            puVar33 = (undefined4 *)((uint)((int)puVar26 + (int)puVar28) >> 1);
            uVar31 = *(ulonglong *)(piVar36[1] + (int)puVar33 * 0x18);
            puVar14 = puVar33;
            if (uVar31 <= local_100) {
              if (local_100 <= uVar31) break;
              puVar28 = (undefined4 *)((int)puVar33 + 1);
              puVar33 = puVar28;
              puVar14 = puVar26;
            }
            puVar26 = puVar14;
          } while (puVar26 != puVar28);
        }
        if ((puVar33 == puVar27) ||
           (puVar19 = (ulonglong *)(piVar36[1] + (int)puVar33 * 0x18), *puVar19 != local_100)) {
          puVar2 = (uint *)(piVar36 + 3);
          puVar28 = (undefined4 *)*puVar2;
          piVar13 = piVar36 + 1;
          if (puVar28 == puVar27) {
            local_dc = 0x10;
            if (puVar28 != (undefined4 *)0x0) {
              local_dc = (int)puVar28 << 1;
            }
            iVar18 = 0x180;
            if (puVar28 != (undefined4 *)0x0) {
              iVar18 = (int)puVar28 * 0x30;
            }
            iVar18 = FUN_1011e290(iVar18);
            if (iVar18 != 0) {
              uVar34 = 0;
              if (*puVar1 != 0) {
                local_138 = CONCAT44(local_138._4_4_,puVar2);
                do {
                  puVar10 = (undefined8 *)(iVar18 + uVar34 * 0x18);
                  puVar11 = (undefined8 *)(*piVar13 + uVar34 * 0x18);
                  uVar34 = uVar34 + 1;
                  uVar47 = *puVar11;
                  puVar10[1] = puVar11[1];
                  *puVar10 = uVar47;
                  puVar10[2] = puVar11[2];
                  local_144 = piVar36;
                  local_140 = puVar33;
                } while (uVar34 < *puVar1);
              }
              local_12c = piVar36;
              FUN_1011e2b0(*piVar36);
              *piVar13 = iVar18;
              *local_12c = iVar18;
              *puVar2 = local_dc;
            }
          }
          puVar27 = (undefined4 *)*puVar1;
          if ((undefined4 *)*puVar2 != puVar27) {
            if (puVar33 < puVar27) {
              if (3 < (uint)((int)puVar27 - (int)puVar33)) {
                do {
                  puVar10 = (undefined8 *)(*piVar13 + (int)puVar27 * 0x18);
                  puVar10[1] = puVar10[-2];
                  *puVar10 = puVar10[-3];
                  puVar10[2] = puVar10[-1];
                  puVar10 = (undefined8 *)(*piVar13 + ((int)puVar27 - 2U) * 0x18);
                  iVar18 = *piVar13 + (int)puVar27 * 0x18;
                  uVar47 = *puVar10;
                  *(undefined8 *)(iVar18 + -0x10) = puVar10[1];
                  *(undefined8 *)(iVar18 + -0x18) = uVar47;
                  *(undefined8 *)(iVar18 + -8) = puVar10[2];
                  puVar10 = (undefined8 *)(*piVar13 + ((int)puVar27 - 3U) * 0x18);
                  puVar11 = (undefined8 *)(*piVar13 + ((int)puVar27 - 2U) * 0x18);
                  uVar47 = *puVar10;
                  puVar11[1] = puVar10[1];
                  *puVar11 = uVar47;
                  puVar11[2] = puVar10[2];
                  puVar10 = (undefined8 *)(*piVar13 + ((int)puVar27 - 3U) * 0x18);
                  puVar11 = (undefined8 *)(*piVar13 + (int)(puVar27 + -1) * 0x18);
                  puVar27 = puVar27 + -1;
                  uVar47 = *puVar11;
                  puVar10[1] = puVar11[1];
                  *puVar10 = uVar47;
                  puVar10[2] = puVar11[2];
                } while ((undefined4 *)((int)puVar33 + 3U) < puVar27);
                local_144 = piVar36;
                local_140 = puVar33;
                if (puVar27 <= puVar33) goto LAB_1003fc14;
              }
              do {
                puVar10 = (undefined8 *)(*piVar13 + (int)puVar27 * 0x18);
                puVar27 = (undefined4 *)((int)puVar27 - 1);
                puVar10[1] = puVar10[-2];
                *puVar10 = puVar10[-3];
                puVar10[2] = puVar10[-1];
              } while (puVar33 < puVar27);
            }
LAB_1003fc14:
            *puVar1 = *puVar1 + 1;
            *(ulonglong *)(*piVar13 + (int)puVar33 * 0x18 + 8) = local_100;
            *(ulonglong *)(*piVar13 + (int)puVar33 * 0x18 + 0x10) = CONCAT44(uStack_ac,local_b0);
            *(ulonglong *)(*piVar13 + (int)puVar33 * 0x18) = local_100;
          }
        }
        else {
          puVar19[2] = CONCAT44(uStack_ac,local_b0);
        }
        puVar19 = (ulonglong *)(piVar36[1] + (int)puVar33 * 0x18 + 0x10);
      }
      else {
        uVar21 = 0;
        local_138 = CONCAT44(local_138._4_4_,iVar18);
        uVar25 = uVar34;
        do {
          uVar22 = uVar25 + uVar21 >> 1;
          uVar31 = *(ulonglong *)(*(int *)(iVar18 + 4) + uVar22 * 0x18);
          uVar23 = uVar22;
          if (uVar31 <= local_100) {
            if (local_100 <= uVar31) break;
            uVar21 = uVar22 + 1;
            uVar22 = uVar21;
            uVar23 = uVar25;
          }
          uVar25 = uVar23;
        } while (uVar25 != uVar21);
        if (((uVar22 == uVar34) ||
            (puVar19 = (ulonglong *)(*(int *)(iVar18 + 4) + uVar22 * 0x18), *puVar19 != local_100))
           || (puVar19 == (ulonglong *)0xfffffff0)) goto LAB_1003f974;
        puVar19 = puVar19 + 2;
      }
    }
    puVar1 = local_118;
    if (puVar19 != (ulonglong *)0x0) {
      local_11c = (int)*puVar19;
      local_148 = *(int *)((int)puVar19 + 4);
    }
  }
  else {
    local_b8 = 0;
    puVar1 = (uint *)(param_1 + iVar20);
  }
LAB_100400fc:
  iVar18 = local_130;
  if ((((*puVar1 >> 2 & 1) != 0) && ((local_128 & 0xfffffff7) == 0)) &&
     (*(char *)(local_130 + 0x983) != '\0')) {
    fVar41 = *(float *)(local_120 + 0x18a4);
    fVar40 = *(float *)(local_120 + 0x18a8);
    fVar38 = *(float *)(local_120 + 0x1894);
    fVar39 = *(float *)(local_120 + 0x1898);
    fVar63 = *(float *)(local_120 + 0x18d4);
    fVar64 = *(float *)(local_120 + 0x18d8);
    fVar42 = *(float *)(local_120 + 0x18b4);
    fVar37 = *(float *)(local_120 + 0x18b8);
    fVar62 = *(float *)(local_120 + 0x18dc);
    fVar61 = *(float *)(local_120 + 0x18e0);
    fVar44 = *(float *)(local_120 + 0x18c4);
    fVar43 = *(float *)(local_120 + 0x18c8);
    fVar59 = *(float *)(local_120 + 0x18e4);
    fVar60 = *(float *)(local_120 + 0x18e8);
    fVar58 = *(float *)(local_120 + 0x18ec);
    fVar57 = *(float *)(local_120 + 0x18f0);
    fVar56 = *(float *)(local_120 + 0x18f4);
    fVar55 = *(float *)(local_120 + 0x18f8);
    fVar54 = *(float *)(local_120 + 0x18fc);
    fVar53 = *(float *)(local_120 + 0x1900);
    local_80 = fVar64 * fVar41 + fVar63 * fVar38 + fVar62 * fVar42 + fVar61 * fVar44;
    local_70 = fVar60 * fVar41 + fVar59 * fVar38 + fVar58 * fVar42 + fVar57 * fVar44;
    fStack_60 = fVar56 * fVar38 + fVar55 * fVar41 + fVar54 * fVar42 + fVar53 * fVar44;
    fVar49 = *(float *)(local_120 + 0x190c);
    fVar46 = *(float *)(local_120 + 0x1910);
    fVar52 = *(float *)(local_120 + 0x1904);
    fVar51 = *(float *)(local_120 + 0x1908);
    fStack_50 = fVar52 * fVar38 + fVar51 * fVar41 + fVar49 * fVar42 + fVar46 * fVar44;
    fStack_7c = fVar64 * fVar40 + fVar63 * fVar39 + fVar62 * fVar37 + fVar61 * fVar43;
    fStack_6c = fVar60 * fVar40 + fVar59 * fVar39 + fVar58 * fVar37 + fVar57 * fVar43;
    fStack_5c = fVar56 * fVar39 + fVar55 * fVar40 + fVar54 * fVar37 + fVar53 * fVar43;
    fVar42 = *(float *)(local_120 + 0x189c);
    fVar38 = *(float *)(local_120 + 0x18a0);
    fVar45 = *(float *)(local_120 + 0x18ac);
    fVar44 = *(float *)(local_120 + 0x18b0);
    fStack_4c = fVar52 * fVar39 + fVar51 * fVar40 + fVar49 * fVar37 + fVar46 * fVar43;
    fVar37 = *(float *)(local_120 + 0x18bc);
    fVar39 = *(float *)(local_120 + 0x18c0);
    fVar41 = *(float *)(local_120 + 0x18cc);
    fVar40 = *(float *)(local_120 + 0x18d0);
    local_78 = fVar64 * fVar45 + fVar63 * fVar42 + fVar62 * fVar37 + fVar61 * fVar41;
    fStack_74 = fVar64 * fVar44 + fVar63 * fVar38 + fVar62 * fVar39 + fVar61 * fVar40;
    local_68 = fVar60 * fVar45 + fVar59 * fVar42 + fVar58 * fVar37 + fVar57 * fVar41;
    fStack_64 = fVar60 * fVar44 + fVar59 * fVar38 + fVar58 * fVar39 + fVar57 * fVar40;
    fStack_58 = fVar56 * fVar42 + fVar55 * fVar45 + fVar54 * fVar37 + fVar53 * fVar41;
    fStack_54 = fVar56 * fVar38 + fVar55 * fVar44 + fVar54 * fVar39 + fVar53 * fVar40;
    fStack_48 = fVar52 * fVar42 + fVar51 * fVar45 + fVar49 * fVar37 + fVar46 * fVar41;
    fStack_44 = fVar52 * fVar38 + fVar51 * fVar44 + fVar49 * fVar39 + fVar46 * fVar40;
    FUN_100323a8(&local_80,param_1 + 0x4f10,0);
    *(undefined1 *)(iVar18 + 0x983) = 0;
    *(undefined1 *)(param_1 + 0xd981) = 1;
  }
  if (local_11c == 0) {
    local_11c = *(int *)(*local_124 + local_128 * 4 + 0xd4);
    uStack_ac = local_128;
  }
  else {
    uStack_ac = 0x10;
  }
  bVar15 = (local_128 - 5 & 0xfffffff7) == 0;
  if (bVar15) {
    local_118 = (uint *)0x11c;
  }
  else {
    local_118 = (uint *)0x118;
  }
  uVar21 = 0;
  cVar35 = *(char *)(local_13c + 0x95f);
  *(bool *)(local_13c + 0x95f) = bVar15;
  *(byte *)(param_1 + 0xd978) = bVar15 != (bool)cVar35 | *(byte *)(param_1 + 0xd978);
  uVar34 = *(uint *)(param_1 + 0xd9fc);
  local_a8 = (undefined1)local_d0;
  local_d0 = param_1 + 0xd9f4;
  uVar31 = 0x8000000000000000;
  if (local_114 != 0xff) {
    uVar31 = 0;
  }
  uVar31 = uVar31 | (ulonglong)uStack_ac << 0x20 | (ulonglong)*param_3;
  if (uVar34 != 0) {
    uVar25 = 0;
    uVar22 = uVar34;
    do {
      uVar21 = uVar22 + uVar25 >> 1;
      uVar32 = *(ulonglong *)(*(int *)(param_1 + 0xd9f4) + uVar21 * 0x18);
      uVar23 = uVar21;
      if (uVar32 <= uVar31) {
        if (uVar31 <= uVar32) break;
        uVar25 = uVar21 + 1;
        uVar21 = uVar25;
        uVar23 = uVar22;
      }
      uVar22 = uVar23;
    } while (uVar22 != uVar25);
  }
  local_b0 = param_3;
  if ((uVar21 == uVar34) || (*(ulonglong *)(uVar21 * 0x18 + *(int *)(param_1 + 0xd9f4)) != uVar31))
  {
    if (uVar34 == *(uint *)(param_1 + 0xd9f8)) {
      uVar34 = *(uint *)(param_1 + 0xd9f8) << 1;
      uVar17 = (undefined4)((ulonglong)uVar34 * 0x18);
      if ((ulonglong)uVar34 * 0x18 >> 0x20 != 0) {
        uVar17 = 0xffffffff;
      }
      iVar20 = FUN_1011e290(uVar17);
      iVar18 = iVar20;
      if (iVar20 != 0) {
        for (; 3 < uVar34; uVar34 = uVar34 - 4) {
          *(undefined8 *)(iVar18 + 8) = 0;
          *(undefined1 *)(iVar18 + 0x10) = 0;
          *(undefined8 *)(iVar18 + 0x20) = 0;
          *(undefined1 *)(iVar18 + 0x28) = 0;
          *(undefined8 *)(iVar18 + 0x38) = 0;
          *(undefined1 *)(iVar18 + 0x40) = 0;
          *(undefined8 *)(iVar18 + 0x50) = 0;
          *(undefined1 *)(iVar18 + 0x58) = 0;
          iVar18 = iVar18 + 0x60;
        }
        for (; uVar34 != 0; uVar34 = uVar34 - 1) {
          *(undefined8 *)(iVar18 + 8) = 0;
          *(undefined1 *)(iVar18 + 0x10) = 0;
          iVar18 = iVar18 + 0x18;
        }
        uVar34 = 0;
        if (*(int *)(param_1 + 0xd9f8) != 0) {
          do {
            puVar10 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + uVar34 * 0x18);
            puVar11 = (undefined8 *)(iVar20 + uVar34 * 0x18);
            uVar34 = uVar34 + 1;
            uVar47 = *puVar10;
            puVar11[1] = puVar10[1];
            *puVar11 = uVar47;
            puVar11[2] = puVar10[2];
          } while (uVar34 < *(uint *)(param_1 + 0xd9f8));
        }
        FUN_1011e2b0(*(undefined4 *)(param_1 + 0xd9f4));
        *(int *)(param_1 + 0xd9f4) = iVar20;
        *(int *)(param_1 + 0xd9f8) = *(int *)(param_1 + 0xd9f8) << 1;
      }
    }
    uVar34 = *(uint *)(param_1 + 0xd9fc);
    if (uVar21 < uVar34) {
      if (3 < uVar34 - uVar21) {
        do {
          puVar10 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + uVar34 * 0x18);
          puVar10[1] = puVar10[-2];
          *puVar10 = puVar10[-3];
          puVar10[2] = puVar10[-1];
          puVar10 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + (uVar34 - 2) * 0x18);
          iVar18 = *(int *)(param_1 + 0xd9f4) + uVar34 * 0x18;
          uVar47 = *puVar10;
          *(undefined8 *)(iVar18 + -0x10) = puVar10[1];
          *(undefined8 *)(iVar18 + -0x18) = uVar47;
          *(undefined8 *)(iVar18 + -8) = puVar10[2];
          puVar10 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + (uVar34 - 3) * 0x18);
          puVar11 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + (uVar34 - 2) * 0x18);
          uVar47 = *puVar10;
          puVar11[1] = puVar10[1];
          *puVar11 = uVar47;
          puVar11[2] = puVar10[2];
          puVar10 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + (uVar34 - 3) * 0x18);
          puVar11 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + (uVar34 - 4) * 0x18);
          uVar34 = uVar34 - 4;
          uVar47 = *puVar11;
          puVar10[1] = puVar11[1];
          *puVar10 = uVar47;
          puVar10[2] = puVar11[2];
        } while (uVar21 + 3 < uVar34);
      }
      for (; uVar21 < uVar34; uVar34 = uVar34 - 1) {
        puVar10 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + uVar34 * 0x18);
        puVar10[1] = puVar10[-2];
        *puVar10 = puVar10[-3];
        puVar10[2] = puVar10[-1];
      }
    }
    FUN_10042620(local_d0,uVar21,uVar31,&local_b0);
    *(int *)(param_1 + 0xd9fc) = *(int *)(param_1 + 0xd9fc) + 1;
  }
  iVar20 = local_e4;
  iVar18 = *(int *)(uVar21 * 0x18 + *(int *)(param_1 + 0xd9f4) + 0x14);
  if ((local_108 == 1) &&
     (((*(char *)(local_13c + 0x959) != '\0' && (*local_c4 != 0)) ||
      (*(char *)(local_13c + 0x95a) != '\0')))) {
    cVar35 = '\x01';
    local_148 = *(int *)((int)local_118 + *local_124);
LAB_1004075c:
    if (local_128 == 6) {
      piVar36 = (int *)(*local_124 + 0x120);
LAB_100407bc:
      local_148 = *piVar36;
    }
    else {
      if (local_128 == 7) {
        piVar36 = (int *)(*local_124 + 0x124);
        goto LAB_100407bc;
      }
      if (local_128 == 0xe) {
        piVar36 = (int *)(*local_124 + 0x128);
        goto LAB_100407bc;
      }
      if (local_128 == 0xf) {
        piVar36 = (int *)(*local_124 + 300);
        goto LAB_100407bc;
      }
    }
    if (cVar35 != '\0') {
      uVar34 = (uint)*(byte *)(local_13c + 0x95c);
      goto LAB_100407e0;
    }
  }
  else {
    cVar35 = '\0';
    if (local_148 == 0) {
      local_148 = 0;
      goto LAB_1004075c;
    }
  }
  uVar34 = *(uint *)(param_1 + 0x52ac);
LAB_100407e0:
  uVar21 = (0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50);
  bVar15 = uVar21 < local_cc;
  uVar25 = (0x1000 - *(int *)(param_1 + 0x68)) - *(int *)(param_1 + 0x6c);
  puVar5 = &DAT_10155ec8;
  if (*(char *)(local_13c + 0x954) == '\0') {
    puVar5 = &DAT_10155ee8;
  }
  if ((((((*(char *)(param_1 + 0x5955) != '\0') ||
         (*(uint *)(param_1 + 0x4cb0) != local_10c || local_110 != 0)) ||
        (*(int *)(param_1 + 0x6ec) != local_e0)) ||
       ((*(int *)(param_1 + 0x6a8) != local_e8 || (*(int *)(param_1 + 0xdbcc) != local_bc)))) ||
      (*(int *)(param_1 + 0xdb8c) != local_e4)) ||
     (((*(int *)(param_1 + 0xdb80) != local_11c || (*(int *)(param_1 + 0xdb88) != local_148)) ||
      (((*(char *)(param_1 + 0x595b) != cVar35 ||
        (((*(uint *)(param_1 + 0x52ac) != (uVar34 & 0xff) ||
          (*(uint *)(param_1 + 0x5930) != *local_c4)) ||
         (*(int *)(param_1 + 0xdbe0) != *(int *)(puVar5 + local_108 * 4))))) ||
       ((((*(int *)(param_1 + 0x6c) != 0) != (param_9 != 0) || uVar21 < local_cc) ||
         uVar25 < param_9 || (*(int *)(param_1 + 0xdb7c) != iVar18)))))))) {
    iVar6 = local_e8;
    if (local_e4 != *(int *)(param_1 + 0xd9d4)) {
      iVar6 = 0;
    }
    local_cc = (char *)(param_1 + 0x5955);
    FUN_1003ec40(param_1,bVar15,uVar25 < param_9,iVar6);
    if (iVar20 == *(int *)(param_1 + 0xd9d4)) {
      local_e0 = *(int *)(param_1 + 0x5c);
    }
    if (*local_cc != '\0') {
      *(undefined1 *)(local_130 + 0x979) = 1;
      *(byte *)(param_1 + 0xd974) = *(byte *)(param_1 + 0xd974) | 1;
    }
    if (local_110 != 0) {
      *(uint *)(local_120 + 0x1214) = (uint)*local_c0;
      *(uint *)(param_1 + 0x5224) = (uint)*local_d8;
      *(uint *)(param_1 + 0x5234) = (uint)*local_d4;
      *(uint *)(param_1 + 0x5244) = (uint)*local_c8;
      *(uint *)(param_1 + 0x5254) = (uint)*local_f8;
      *(uint *)(param_1 + 0x5264) = (uint)*local_f4;
      *(uint *)(param_1 + 0x5274) = (uint)*local_f0;
      *(uint *)(param_1 + 0x5284) = (uint)*local_ec;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    if (*(uint *)(param_1 + 0x4cb0) != local_10c) {
      *(uint *)(param_1 + 0x4cb0) = local_10c;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    if (*(int *)(param_1 + 0x6a8) != local_e8) {
      *(int *)(param_1 + 0x6a8) = local_e8;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0xdb8c) != local_e4) {
      *(int *)(param_1 + 0xdb8c) = local_e4;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0x6ec) != local_e0) {
      *(int *)(param_1 + 0x6ec) = local_e0;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0xdbcc) != local_bc) {
      *(int *)(param_1 + 0xdbcc) = local_bc;
      *(undefined1 *)(local_130 + 0x980) = 1;
    }
    if (*(int *)(param_1 + 0xdb7c) != iVar18) {
      *(int *)(param_1 + 0xdb7c) = iVar18;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
    iVar18 = *(int *)(param_1 + 0xdb88);
    if (iVar18 != local_148) {
      *(int *)(param_1 + 0xdb88) = local_148;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
      iVar18 = local_148;
    }
    if (*(int *)(param_1 + 0xdb80) != local_11c) {
      *(int *)(param_1 + 0xdb80) = local_11c;
      if (((iVar18 == 0) || (iVar18 == *(int *)(*(int *)(param_1 + 0xd9b8) + 0x118))) ||
         (bVar15 = true, iVar18 == *(int *)(*(int *)(param_1 + 0xd9b8) + 0x11c))) {
        bVar15 = false;
      }
      iVar18 = *(int *)(param_1 + 0xd9b8);
      if ((((local_11c == *(int *)(iVar18 + 0xe4)) || (local_11c == *(int *)(iVar18 + 0xe0))) ||
          (local_11c == *(int *)(iVar18 + 0x104))) ||
         (local_11c == *(int *)(iVar18 + 0x100) || bVar15)) {
        local_b8 = local_b8 | 0x3f;
      }
      *(uint *)(param_1 + 0xdbe4) = (uint)local_b8 & 0x3f;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
    if ((*(uint *)(param_1 + 0x5930) != param_3[1]) || (*(char *)(param_1 + 0x5955) != '\0')) {
      *(uint *)(param_1 + 0x5930) = param_3[1];
      *(undefined1 *)(local_130 + 0x97e) = 1;
    }
    if (*(int *)(param_1 + 0xdbe0) != *(int *)(puVar5 + local_108 * 4)) {
      *(int *)(param_1 + 0xdbe0) = *(int *)(puVar5 + local_108 * 4);
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
    if (*(char *)(param_1 + 0x595b) != cVar35) {
      *(char *)(param_1 + 0x595b) = cVar35;
      *(undefined1 *)(param_1 + 0xd97d) = 1;
    }
    if (*(uint *)(param_1 + 0x52ac) != (uVar34 & 0xff)) {
      *(uint *)(param_1 + 0x52ac) = uVar34 & 0xff;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    bVar29 = *(byte *)(param_1 + 0x5955);
    *(byte *)(local_130 + 0x97c) = *(byte *)(local_130 + 0x97c) | bVar29;
    *(byte *)(local_130 + 0x97b) = *(byte *)(local_130 + 0x97b) | bVar29;
    *(byte *)(param_1 + 0xd97d) = *(byte *)(param_1 + 0xd97d) | bVar29;
    *(byte *)(param_1 + 0xd978) = *(byte *)(param_1 + 0xd978) | bVar29;
    if (bVar29 != 0) {
      *(undefined1 *)(param_1 + 0x5955) = 0;
      FUN_10067c30(param_1);
    }
  }
  return;
}

