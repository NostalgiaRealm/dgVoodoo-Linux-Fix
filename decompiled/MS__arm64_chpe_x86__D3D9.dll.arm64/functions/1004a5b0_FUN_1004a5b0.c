/*
 * FUN_1004a5b0 at 1004a5b0
 * undefined FUN_1004a5b0(void)
 * Address ranges: 1004a5b0-1004c74f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a5b0(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  ulonglong *puVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong extraout_x1;
  ulonglong uVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  code *extraout_w11;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  uint uVar28;
  char cVar29;
  ulonglong uVar30;
  uint uVar31;
  int *piVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float fVar45;
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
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
  int local_154;
  uint local_150;
  int *local_140;
  uint local_13c;
  int *local_138;
  int local_134;
  uint *local_130;
  uint local_12c;
  int local_128;
  uint local_124;
  int local_120;
  ulonglong local_118;
  byte *local_110;
  byte *local_10c;
  byte *local_108;
  byte *local_104;
  byte *local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  uint local_f0;
  int *local_ec;
  byte *local_e8;
  uint local_e4;
  char *local_e0;
  byte *local_dc;
  undefined8 local_d8;
  undefined1 local_d0;
  uint *local_c8;
  byte *local_c4;
  int local_c0;
  ulonglong local_b8;
  ulonglong local_b0 [6];
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  if ((char)param_3[7] == -1) {
    uVar31 = 0;
  }
  else {
    uVar31 = (uint)*(byte *)((int)param_3 + 0x1d);
  }
  local_12c = *(uint *)(param_1 + 0x762c);
  if (local_12c < uVar31) {
    uVar31 = local_12c;
  }
  if (*(char *)((int)param_3 + 0x19) == '\0') {
    uVar23 = (uint)*(byte *)((int)param_3 + 0x1a);
  }
  else {
    uVar23 = 0;
  }
  bVar11 = *(char *)((int)param_3 + 0x41) != -0x60;
  if (bVar11) {
    uVar20 = 2;
  }
  else {
    uVar20 = 3;
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x42) << 0x14;
  }
  uVar22 = (uint)!bVar11;
  if (*(char *)((int)param_3 + 0x49) == -0x5f) {
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x4a) << 0x18;
    uVar22 = uVar20;
  }
  if (*(char *)((int)param_3 + 0x31) == '0') {
    uVar22 = uVar22 | 4;
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x32) << 0xc;
  }
  if (*(char *)((int)param_3 + 0x51) == 'P') {
    uVar22 = uVar22 | 8;
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x52) << 0x1c;
  }
  if (*(char *)((int)param_3 + 0x59) == 'Q') {
    uVar18 = (ulonglong)*(byte *)((int)param_3 + 0x5a);
    uVar22 = uVar22 | 0x10;
  }
  else {
    uVar18 = 0;
  }
  if (*(char *)((int)param_3 + 0x61) == 'R') {
    uVar22 = uVar22 | 0x20;
    uVar18 = (ulonglong)((uint)uVar18 | (uint)*(byte *)((int)param_3 + 0x62) << 4);
  }
  if (*(char *)((int)param_3 + 0x69) == 'S') {
    uVar22 = uVar22 | 0x40;
    uVar18 = (ulonglong)((uint)uVar18 | (uint)*(byte *)((int)param_3 + 0x6a) << 8);
  }
  if (*(char *)((int)param_3 + 0x71) == 'T') {
    uVar22 = uVar22 | 0x80;
    uVar18 = (ulonglong)((uint)uVar18 | (uint)*(byte *)((int)param_3 + 0x72) << 0xc);
  }
  if (*(char *)((int)param_3 + 0x79) == 'U') {
    uVar22 = uVar22 | 0x100;
    uVar18 = (ulonglong)((uint)uVar18 | (uint)*(byte *)((int)param_3 + 0x7a) << 0x10);
  }
  if (*(char *)((int)param_3 + 0x81) == 'V') {
    uVar22 = uVar22 | 0x200;
    uVar18 = (ulonglong)((uint)uVar18 | (uint)*(byte *)((int)param_3 + 0x82) << 0x14);
  }
  if (*(char *)((int)param_3 + 0x89) == 'W') {
    uVar22 = uVar22 | 0x400;
    uVar18 = (ulonglong)((uint)uVar18 | (uint)*(byte *)((int)param_3 + 0x8a) << 0x18);
  }
  if (*(char *)((int)param_3 + 0x21) == '\x10') {
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x22) << 4;
    uVar22 = *(uint *)(&DAT_101864b0 + uVar31 * 4) | uVar22;
  }
  if (*(char *)((int)param_3 + 0x91) == '\x01') {
    uVar22 = uVar22 | 0x10000;
    uVar18 = (ulonglong)((uint)uVar18 | (uint)*(byte *)((int)param_3 + 0x92) << 0x1c);
  }
  if (*(char *)((int)param_3 + 0x99) == '1') {
    uVar22 = uVar22 | 0x20000;
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x9a) << 4;
  }
  if (*(char *)((int)param_3 + 0x29) == ' ') {
    uVar22 = uVar22 | (uint)(*(int *)(param_1 + 0x6f00) != 0 && local_12c != 0) << 0xf;
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x2a) << 8;
  }
  if (*(char *)((int)param_3 + 0x39) == '@') {
    uVar22 = uVar22 | 0x80000;
    uVar23 = uVar23 | (uint)*(byte *)((int)param_3 + 0x3a) << 0x10;
  }
  uVar19 = (ulonglong)uVar23;
  local_c8 = param_3 + 1;
  local_124 = uVar22 | (uint)(*local_c8 != 0) << 0x12;
  local_e4 = (uint)(local_12c == 0xff);
  if (*(int *)(param_1 + 0xf748) < 0xb000) {
    bVar11 = false;
  }
  else if ((2 < param_2 - 4U) || (bVar11 = true, *(float *)(param_1 + 0xe88) < 2.0)) {
    bVar11 = false;
  }
  if (((*(uint *)(param_1 + 0x694c) & 1) == 0) || (*(char *)(param_1 + 0xe8c) != '\0')) {
    uVar31 = *(uint *)(param_1 + 0x6948);
  }
  else {
    uVar31 = (uint)*(float *)(param_1 + 0x6f44);
  }
  local_c4 = (byte *)((int)param_3 + 0x4d);
  if (((((*(uint *)(param_1 + 0x6e84) == (uint)*local_c4) &&
        (*(uint *)(param_1 + 0x6e94) == (uint)*(byte *)((int)param_3 + 0x55))) &&
       (*(uint *)(param_1 + 0x6ea4) == (uint)*(byte *)((int)param_3 + 0x5d))) &&
      ((*(uint *)(param_1 + 0x6eb4) == (uint)*(byte *)((int)param_3 + 0x65) &&
       (*(uint *)(param_1 + 0x6ec4) == (uint)*(byte *)((int)param_3 + 0x6d))))) &&
     ((*(uint *)(param_1 + 0x6ed4) == (uint)*(byte *)((int)param_3 + 0x75) &&
      ((*(uint *)(param_1 + 0x6ee4) == (uint)*(byte *)((int)param_3 + 0x7d) &&
       (*(uint *)(param_1 + 0x6ef4) == (uint)*(byte *)((int)param_3 + 0x85))))))) {
    local_128 = 0;
  }
  else {
    local_128 = 1;
  }
  local_dc = (byte *)((int)param_3 + 0x5d);
  local_e8 = (byte *)((int)param_3 + 0x55);
  local_100 = (byte *)((int)param_3 + 0x85);
  local_104 = (byte *)((int)param_3 + 0x7d);
  local_108 = (byte *)((int)param_3 + 0x75);
  local_10c = (byte *)((int)param_3 + 0x6d);
  local_110 = (byte *)((int)param_3 + 0x65);
  if (*local_c8 == 0) {
    local_13c = 0;
    if (*(char *)(param_1 + 0x7644) != '\0') {
      local_13c = 8;
    }
  }
  else {
    if (((*(uint *)(param_1 + 0x7634) >> 2 & 1) == 0) || (*(int *)(param_1 + 0x7630) == 0)) {
      local_13c = 2;
      uVar23 = 1;
    }
    else {
      local_13c = 4;
      uVar23 = 3;
    }
    if ((((*(int *)(param_1 + 0xf72c) == 0) && (*(char *)(param_1 + 0x80) != '\0')) &&
        (*(char *)(param_1 + 0x7640) == '\0')) &&
       (uVar20 = (*(uint *)(param_1 + 0xf50) & 0xaaaaaaaa) >> 1 |
                 (*(uint *)(param_1 + 0xf50) & 0x55555555) << 1,
       uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2,
       uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4,
       uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8,
       (uint)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10) < 5)) {
      local_13c = 5;
    }
    if (bVar11) {
      local_13c = 7;
      uVar23 = 6;
    }
    if (*(char *)(param_1 + 0xc) == '\0') {
      bVar12 = param_11 == 0;
    }
    else {
      bVar12 = (char)param_3[0xb] == -1 || param_11 == 0;
    }
    if (bVar12) {
      local_13c = uVar23;
    }
    if (((uVar22 & 0xf800) == 0) && (*(char *)(param_1 + 0x7644) == '\0')) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if (local_12c == 0xff) {
      bVar12 = true;
    }
    if (bVar12) {
      local_13c = local_13c + 8;
    }
  }
  *(ulonglong *)(param_1 + 0xfc0) = *(ulonglong *)(param_1 + 0xfc0) & 0xfff7ffffffffffff;
  local_120 = param_2;
  local_fc = param_7;
  local_f8 = param_4;
  local_f4 = param_6;
  local_e0 = (char *)param_8;
  local_c0 = param_5;
  if (*(char *)(param_1 + 0xf6a5) != '\0') {
    FUN_10080050(param_1);
    uVar18 = extraout_x1;
  }
  local_134 = 0;
  local_154 = 0;
  if (local_128 != 0) {
    *(uint *)(param_1 + 0xf5c) =
         (uint)*local_c4 |
         ((uint)*local_e8 |
         ((uint)*local_dc |
         ((uint)*local_110 |
         ((uint)*local_10c |
         ((uint)*local_108 | ((uint)*local_104 | (uint)*local_100 << 3) << 3) << 3) << 3) << 3) << 3
         ) << 3;
  }
  local_138 = (int *)(param_1 + 0xf6b8);
  if (*(int *)(*local_138 + local_13c * 4 + 0xd4) == 0) {
    uVar23 = *(uint *)(param_1 + 0x694c);
    if (((uVar23 & 1) == 0) || (*(char *)(param_1 + 0xe8c) != '\0')) {
      uVar26 = 0;
    }
    else {
      uVar26 = 0x800;
    }
    local_130 = (uint *)(param_1 + 0x7634);
    uVar20 = *(uint *)(param_1 + 0x7630);
    if ((*local_130 & 4) == 0) {
      uVar20 = 0;
    }
    local_118 = (ulonglong)uVar20;
    if (bVar11) {
      bVar11 = (uVar23 & 2) != 0;
      uVar30 = 0x100;
      if (bVar11) {
        uVar30 = 0x300;
      }
      if (((uVar23 >> 2 & 1) != 0) && (uVar30 = 0x500, bVar11)) {
        uVar30 = 0x700;
      }
      local_118 = uVar30 | local_118 | uVar26 | (ulonglong)uVar31 << 0xc;
    }
    if (*(int *)(param_1 + 0xf72c) == 0) {
      bVar21 = 0;
      uVar31 = (*(uint *)(param_1 + 0xf50) & 0xaaaaaaaa) >> 1 |
               (*(uint *)(param_1 + 0xf50) & 0x55555555) << 1;
      uVar31 = (uVar31 & 0xcccccccc) >> 2 | (uVar31 & 0x33333333) << 2;
      uVar31 = (uVar31 & 0xf0f0f0f0) >> 4 | (uVar31 & 0xf0f0f0f) << 4;
      uVar23 = (uVar31 & 0xff00ff00) >> 8 | (uVar31 & 0xff00ff) << 8;
      uVar31 = 0;
      uVar23 = (uint)LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
      iVar14 = param_1;
      if (uVar23 != 0) {
        do {
          if (((*(byte *)(iVar14 + 0xf38) | 0x80) & *(byte *)(iVar14 + 0xf48)) != 0 ||
              ((*(byte *)(iVar14 + 0xf30) | 0x80) & *(byte *)(iVar14 + 0xf40)) != 0) {
            bVar21 = (&DAT_10186ec8)[uVar31] | bVar21;
          }
          uVar31 = uVar31 + 1;
          iVar14 = iVar14 + 1;
        } while (uVar31 < uVar23);
      }
    }
    else {
      bVar21 = (&DAT_0000126c)[*(int *)(*(int *)(param_1 + 0xf72c) + 4)];
    }
    puVar1 = (uint *)(param_1 + 0xf9c);
    *(ulonglong *)(param_1 + 4000) = uVar19 & 0xffffffff | uVar18 << 0x20;
    uVar31 = *puVar1 & 0x7fd00000 | (uint)(local_12c == 0xff) << 0x15 | (uint)param_11 << 0x1f |
             local_124 & 0xfffff;
    puVar2 = (uint *)(param_1 + 0xf58);
    *puVar1 = uVar31;
    if ((local_124 & 1) == 0) {
      uVar23 = *(uint *)(param_1 + 0xf94);
    }
    else {
      uVar23 = 0xffffffff;
    }
    if ((local_124 & 2) == 0) {
      uVar20 = *(uint *)(param_1 + 0xf98);
    }
    else {
      uVar20 = 0xffffffff;
    }
    local_150 = 0;
    local_140 = (int *)(uint)bVar21;
    piVar32 = (int *)(&DAT_10195b40)[(int)local_140];
    uVar31 = (int)uVar31 >> 0x1f;
    *(int **)(param_1 + 0xf6c) = piVar32;
    uVar28 = (uint)bVar21;
    uVar22 = uVar28 << 0x18 | (uint)piVar32;
    *(uint *)(param_1 + 0xf74) = uVar22;
    *(int **)(param_1 + 0xf78) = piVar32;
    uVar28 = (uVar28 & 0xaaaaaaaa) >> 1 | (uVar28 & 0x55555555) << 1;
    uVar28 = (uVar28 & 0xcccccccc) >> 2 | (uVar28 & 0x33333333) << 2;
    lVar27 = LZCOUNT((uVar28 >> 4 | (uVar28 & 0xf0f0f0f) << 4) << 0x18);
    uVar24 = (uint)lVar27;
    uVar28 = 0;
    if ((1 - (uVar24 >> 5) & 0xff) != 0) {
      pbVar10 = (byte *)((int)&local_140 + ((int)uVar24 >> 3));
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      uVar24 = *puVar2;
      while( true ) {
        local_150 = (uint)(byte)((byte)local_150 |
                                (byte)(1 << (ulonglong)
                                            (uVar24 >> (ulonglong)((int)lVar27 * 3 & 0x1f) & 7)));
        uVar28 = ((uint)local_140 & 0xaaaaaaaa) >> 1 | ((uint)local_140 & 0x55555555) << 1;
        uVar28 = (uVar28 & 0xcccccccc) >> 2 | (uVar28 & 0x33333333) << 2;
        lVar27 = LZCOUNT((uVar28 >> 4 | (uVar28 & 0xf0f0f0f) << 4) << 0x18);
        uVar25 = (uint)lVar27;
        uVar28 = local_150;
        local_f0 = uVar31;
        local_ec = piVar32;
        if ((1 - (uVar25 >> 5) & 0xff) == 0) break;
        pbVar10 = (byte *)((int)&local_140 + ((int)uVar25 >> 3));
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
      }
    }
    uVar30 = *(ulonglong *)(param_1 + 4000);
    uVar25 = (&DAT_10195b40)[uVar28];
    local_b0[4] = uVar30;
    *(uint *)(param_1 + 0xf70) = uVar25;
    uVar28 = *puVar1 & (uVar28 << 3 | 0xfffff807);
    *puVar1 = uVar28;
    uVar24 = uVar31 & *(uint *)(param_1 + 0xf80);
    *(uint *)(param_1 + 0xf88) = uVar24;
    uVar23 = uVar31 & uVar20 & uVar23;
    *(uint *)(param_1 + 0xf8c) = uVar23;
    *(uint *)(param_1 + 0xf90) = uVar31;
    local_d8 = CONCAT44(*(uint *)(param_1 + 0xf5c) & uVar25,
                        (uint)piVar32 & *(uint *)(param_1 + 0xf68) & *puVar2);
    uVar18 = CONCAT44((uint)piVar32 & *(uint *)(param_1 + 0xf64),uVar22 & *(uint *)(param_1 + 0xf60)
                     );
    local_b0[0] = local_d8;
    local_b0[1] = uVar18;
    uVar19 = CONCAT44(*(uint *)(param_1 + 0xf84) & uVar23,*(uint *)(param_1 + 0xf7c) & uVar24);
    uVar26 = ((ulonglong)uVar31 | 0xc0000000) & (ulonglong)*(uint *)(param_1 + 0xf80) |
             (ulonglong)uVar28 << 0x20;
    local_b0[2] = uVar19;
    local_b0[3] = uVar26;
    uVar31 = *(uint *)(param_1 + 0xf724);
    local_b8 = local_118;
    if (uVar31 == 0) {
LAB_1004b5bc:
      piVar32 = (int *)(param_1 + 0xf720);
      puVar15 = (undefined4 *)FUN_10156160(0x2d0);
      puVar1 = local_130;
      if (puVar15 == (undefined4 *)0x0) goto LAB_1004ba28;
      uVar7 = *(undefined1 *)(param_1 + 0xf718);
      uVar13 = *(undefined4 *)(param_1 + 0xf710);
      uVar6 = *(undefined4 *)(param_1 + 0xf714);
      *puVar15 = &PTR_D3DPERF_GetStatus_native_10183bac;
      *(undefined8 *)(puVar15 + 1) = 0;
      puVar15[4] = &PTR_FUN_10183e84;
      puVar15[3] = 0;
      uVar23 = 0;
      uVar46 = *(undefined8 *)puVar2;
      uVar44 = *(undefined8 *)(param_1 + 0xf70);
      uVar43 = *(undefined8 *)(param_1 + 0xf68);
      *(undefined8 *)(puVar15 + 8) = *(undefined8 *)(param_1 + 0xf60);
      *(undefined8 *)(puVar15 + 6) = uVar46;
      *(undefined8 *)(puVar15 + 0xc) = uVar44;
      *(undefined8 *)(puVar15 + 10) = uVar43;
      uVar46 = *(undefined8 *)(param_1 + 0xf78);
      uVar44 = *(undefined8 *)(param_1 + 0xf90);
      uVar43 = *(undefined8 *)(param_1 + 0xf88);
      *(undefined8 *)(puVar15 + 0x10) = *(undefined8 *)(param_1 + 0xf80);
      *(undefined8 *)(puVar15 + 0xe) = uVar46;
      *(undefined8 *)(puVar15 + 0x14) = uVar44;
      *(undefined8 *)(puVar15 + 0x12) = uVar43;
      uVar43 = *(undefined8 *)(param_1 + 0xf98);
      *(undefined8 *)(puVar15 + 0x18) = *(undefined8 *)(param_1 + 4000);
      *(undefined8 *)(puVar15 + 0x16) = uVar43;
      *puVar15 = &PTR_FUN_10183bb4;
      *(undefined8 *)(puVar15 + 0x1c) = 0;
      *(undefined1 *)(puVar15 + 0xb3) = uVar7;
      *(undefined8 *)(puVar15 + 0x1a) = 0;
      puVar15[1] = uVar13;
      puVar15[2] = uVar6;
      puVar15[3] = puVar15 + 0x1a;
      uVar31 = *(uint *)(param_1 + 0xf724);
      if (uVar31 != 0) {
        uVar20 = 0;
        uVar22 = uVar31;
        do {
          uVar23 = uVar22 + uVar20 >> 1;
          puVar16 = (ulonglong *)(*piVar32 + uVar23 * 0x30);
          iVar14 = 0;
          if (((((*puVar16 == local_d8) && (iVar14 = 1, puVar16[1] == uVar18)) &&
               (iVar14 = 2, puVar16[2] == uVar19)) &&
              ((iVar14 = 3, puVar16[3] == uVar26 && (iVar14 = 4, puVar16[4] == uVar30)))) ||
             (uVar28 = uVar23, puVar16[iVar14] <= local_b0[iVar14])) {
            iVar14 = 0;
            if ((((*puVar16 == local_d8) && (iVar14 = 1, puVar16[1] == uVar18)) &&
                ((iVar14 = 2, puVar16[2] == uVar19 &&
                 ((iVar14 = 3, puVar16[3] == uVar26 && (iVar14 = 4, puVar16[4] == uVar30)))))) ||
               (local_b0[iVar14] <= puVar16[iVar14])) break;
            uVar20 = uVar23 + 1;
            uVar23 = uVar20;
            uVar28 = uVar22;
          }
          uVar22 = uVar28;
        } while (uVar22 != uVar20);
      }
      if (uVar23 == uVar31) {
LAB_1004b800:
        uVar20 = *(uint *)(param_1 + 0xf728);
        if (uVar20 == uVar31) {
          iVar14 = 0x10;
          if (uVar20 != 0) {
            iVar14 = uVar20 << 1;
          }
          iVar17 = 0x300;
          if (uVar20 != 0) {
            iVar17 = uVar20 * 0x60;
          }
          iVar17 = FUN_10156250(iVar17);
          if (iVar17 != 0) {
            uVar31 = 0;
            if (*(int *)(param_1 + 0xf724) != 0) {
              do {
                puVar8 = (undefined8 *)(*piVar32 + uVar31 * 0x30);
                puVar9 = (undefined8 *)(iVar17 + uVar31 * 0x30);
                uVar31 = uVar31 + 1;
                uVar46 = *puVar8;
                uVar44 = puVar8[3];
                uVar43 = puVar8[2];
                puVar9[1] = puVar8[1];
                *puVar9 = uVar46;
                puVar9[3] = uVar44;
                puVar9[2] = uVar43;
                uVar43 = puVar8[4];
                puVar9[5] = puVar8[5];
                puVar9[4] = uVar43;
              } while (uVar31 < *(uint *)(param_1 + 0xf724));
            }
            FUN_10156270(*(undefined4 *)(param_1 + 0xf71c));
            *(int *)(param_1 + 0xf71c) = iVar17;
            *piVar32 = iVar17;
            *(int *)(param_1 + 0xf728) = iVar14;
          }
        }
        uVar31 = *(uint *)(param_1 + 0xf724);
        if (*(uint *)(param_1 + 0xf728) != uVar31) {
          if (uVar23 < uVar31) {
            if (3 < uVar31 - uVar23) {
              do {
                puVar8 = (undefined8 *)(*piVar32 + uVar31 * 0x30);
                puVar8[1] = puVar8[-5];
                *puVar8 = puVar8[-6];
                puVar8[3] = puVar8[-3];
                puVar8[2] = puVar8[-4];
                puVar8[5] = puVar8[-1];
                puVar8[4] = puVar8[-2];
                puVar8 = (undefined8 *)(*piVar32 + (uVar31 - 2) * 0x30);
                iVar14 = *piVar32 + uVar31 * 0x30;
                uVar46 = *puVar8;
                uVar44 = puVar8[3];
                uVar43 = puVar8[2];
                *(undefined8 *)(iVar14 + -0x28) = puVar8[1];
                *(undefined8 *)(iVar14 + -0x30) = uVar46;
                *(undefined8 *)(iVar14 + -0x18) = uVar44;
                *(undefined8 *)(iVar14 + -0x20) = uVar43;
                uVar43 = puVar8[4];
                *(undefined8 *)(iVar14 + -8) = puVar8[5];
                *(undefined8 *)(iVar14 + -0x10) = uVar43;
                puVar8 = (undefined8 *)(*piVar32 + (uVar31 - 3) * 0x30);
                puVar9 = (undefined8 *)(*piVar32 + (uVar31 - 2) * 0x30);
                uVar46 = *puVar8;
                uVar44 = puVar8[3];
                uVar43 = puVar8[2];
                puVar9[1] = puVar8[1];
                *puVar9 = uVar46;
                puVar9[3] = uVar44;
                puVar9[2] = uVar43;
                uVar43 = puVar8[4];
                puVar9[5] = puVar8[5];
                puVar9[4] = uVar43;
                puVar8 = (undefined8 *)(*piVar32 + (uVar31 - 3) * 0x30);
                puVar9 = (undefined8 *)(*piVar32 + (uVar31 - 4) * 0x30);
                uVar31 = uVar31 - 4;
                uVar46 = *puVar9;
                uVar44 = puVar9[3];
                uVar43 = puVar9[2];
                puVar8[1] = puVar9[1];
                *puVar8 = uVar46;
                puVar8[3] = uVar44;
                puVar8[2] = uVar43;
                uVar43 = puVar9[4];
                puVar8[5] = puVar9[5];
                puVar8[4] = uVar43;
              } while (uVar23 + 3 < uVar31);
              if (uVar31 <= uVar23) goto LAB_1004b9b0;
            }
            do {
              puVar8 = (undefined8 *)(*piVar32 + uVar31 * 0x30);
              uVar31 = uVar31 - 1;
              puVar8[1] = puVar8[-5];
              *puVar8 = puVar8[-6];
              puVar8[3] = puVar8[-3];
              puVar8[2] = puVar8[-4];
              puVar8[5] = puVar8[-1];
              puVar8[4] = puVar8[-2];
            } while (uVar23 < uVar31);
          }
LAB_1004b9b0:
          *(int *)(param_1 + 0xf724) = *(int *)(param_1 + 0xf724) + 1;
          puVar16 = (ulonglong *)(*piVar32 + uVar23 * 0x30);
          puVar16[1] = local_b0[1];
          *puVar16 = local_b0[0];
          puVar16[3] = local_b0[3];
          puVar16[2] = local_b0[2];
          puVar16[4] = local_b0[4];
          iVar14 = *piVar32 + uVar23 * 0x30;
          goto LAB_1004b9e4;
        }
      }
      else {
        uVar20 = 0;
        do {
          if (*(ulonglong *)(*piVar32 + (uVar20 + uVar23 * 6) * 8) != local_b0[uVar20])
          goto LAB_1004b800;
          uVar20 = uVar20 + 1;
        } while (uVar20 < 5);
        iVar14 = *piVar32 + uVar23 * 0x30;
LAB_1004b9e4:
        *(undefined4 **)(iVar14 + 0x28) = puVar15;
      }
      puVar16 = (ulonglong *)FUN_10056f50(puVar15,local_118);
    }
    else {
      uVar23 = 0;
      uVar20 = uVar31;
      do {
        uVar22 = uVar20 + uVar23 >> 1;
        puVar16 = (ulonglong *)(*(int *)(param_1 + 0xf720) + uVar22 * 0x30);
        iVar14 = 0;
        if (((((*puVar16 == local_d8) && (iVar14 = 1, puVar16[1] == uVar18)) &&
             (iVar14 = 2, puVar16[2] == uVar19)) &&
            ((iVar14 = 3, puVar16[3] == uVar26 && (iVar14 = 4, puVar16[4] == uVar30)))) ||
           (uVar28 = uVar22, puVar16[iVar14] <= local_b0[iVar14])) {
          iVar14 = 0;
          if ((((*puVar16 == local_d8) && (iVar14 = 1, puVar16[1] == uVar18)) &&
              ((iVar14 = 2, puVar16[2] == uVar19 &&
               ((iVar14 = 3, puVar16[3] == uVar26 && (iVar14 = 4, puVar16[4] == uVar30)))))) ||
             (local_b0[iVar14] <= puVar16[iVar14])) break;
          uVar23 = uVar22 + 1;
          uVar22 = uVar23;
          uVar28 = uVar20;
        }
        uVar20 = uVar28;
      } while (uVar20 != uVar23);
      if (uVar22 == uVar31) goto LAB_1004b5bc;
      uVar31 = 0;
      do {
        if (*(ulonglong *)(*(int *)(param_1 + 0xf720) + (uVar31 + uVar22 * 6) * 8) !=
            local_b0[uVar31]) goto LAB_1004b5bc;
        uVar31 = uVar31 + 1;
      } while (uVar31 < 5);
      piVar32 = (int *)(*(int *)(param_1 + 0xf720) + uVar22 * 0x30 + 0x28);
      if (piVar32 == (int *)0x0) goto LAB_1004b5bc;
      puVar1 = (uint *)(*piVar32 + 0xc);
      uVar31 = *puVar1;
      uVar23 = *(uint *)(uVar31 + 8);
      if (uVar23 == 0) {
LAB_1004b2a0:
        uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar13,&local_d8,local_118);
        piVar32 = (int *)*puVar1;
        uVar23 = 0;
        puVar1 = (uint *)(piVar32 + 2);
        uVar31 = *puVar1;
        if (uVar31 != 0) {
          uVar20 = 0;
          uVar22 = uVar31;
          do {
            uVar23 = uVar22 + uVar20 >> 1;
            uVar18 = *(ulonglong *)(piVar32[1] + uVar23 * 0x18);
            uVar28 = uVar23;
            if (uVar18 <= local_118) {
              if (local_118 <= uVar18) break;
              uVar20 = uVar23 + 1;
              uVar23 = uVar20;
              uVar28 = uVar22;
            }
            uVar22 = uVar28;
          } while (uVar22 != uVar20);
        }
        if ((uVar23 == uVar31) ||
           (puVar16 = (ulonglong *)(piVar32[1] + uVar23 * 0x18), *puVar16 != local_118)) {
          puVar2 = (uint *)(piVar32 + 3);
          uVar20 = *puVar2;
          piVar3 = piVar32 + 1;
          if (uVar20 == uVar31) {
            local_f0 = 0x10;
            if (uVar20 != 0) {
              local_f0 = uVar20 << 1;
            }
            iVar14 = 0x180;
            if (uVar20 != 0) {
              iVar14 = uVar20 * 0x30;
            }
            iVar14 = FUN_10156250(iVar14);
            if (iVar14 != 0) {
              uVar31 = 0;
              if (*puVar1 != 0) {
                do {
                  puVar8 = (undefined8 *)(iVar14 + uVar31 * 0x18);
                  puVar9 = (undefined8 *)(*piVar3 + uVar31 * 0x18);
                  uVar31 = uVar31 + 1;
                  uVar43 = *puVar9;
                  puVar8[1] = puVar9[1];
                  *puVar8 = uVar43;
                  puVar8[2] = puVar9[2];
                  local_140 = piVar32;
                } while (uVar31 < *puVar1);
              }
              local_ec = piVar32;
              FUN_10156270(*piVar32);
              *piVar3 = iVar14;
              *local_ec = iVar14;
              *puVar2 = local_f0;
            }
          }
          uVar31 = *puVar1;
          if (*puVar2 != uVar31) {
            if (uVar23 < uVar31) {
              if (3 < uVar31 - uVar23) {
                do {
                  puVar8 = (undefined8 *)(*piVar3 + uVar31 * 0x18);
                  puVar8[1] = puVar8[-2];
                  *puVar8 = puVar8[-3];
                  puVar8[2] = puVar8[-1];
                  puVar8 = (undefined8 *)(*piVar3 + (uVar31 - 2) * 0x18);
                  iVar14 = *piVar3 + uVar31 * 0x18;
                  uVar43 = *puVar8;
                  *(undefined8 *)(iVar14 + -0x10) = puVar8[1];
                  *(undefined8 *)(iVar14 + -0x18) = uVar43;
                  *(undefined8 *)(iVar14 + -8) = puVar8[2];
                  puVar8 = (undefined8 *)(*piVar3 + (uVar31 - 3) * 0x18);
                  puVar9 = (undefined8 *)(*piVar3 + (uVar31 - 2) * 0x18);
                  uVar43 = *puVar8;
                  puVar9[1] = puVar8[1];
                  *puVar9 = uVar43;
                  puVar9[2] = puVar8[2];
                  puVar8 = (undefined8 *)(*piVar3 + (uVar31 - 3) * 0x18);
                  puVar9 = (undefined8 *)(*piVar3 + (uVar31 - 4) * 0x18);
                  uVar31 = uVar31 - 4;
                  uVar43 = *puVar9;
                  puVar8[1] = puVar9[1];
                  *puVar8 = uVar43;
                  puVar8[2] = puVar9[2];
                } while (uVar23 + 3 < uVar31);
                local_140 = piVar32;
                if (uVar31 <= uVar23) goto LAB_1004b550;
              }
              do {
                puVar8 = (undefined8 *)(*piVar3 + uVar31 * 0x18);
                uVar31 = uVar31 - 1;
                puVar8[1] = puVar8[-2];
                *puVar8 = puVar8[-3];
                puVar8[2] = puVar8[-1];
              } while (uVar23 < uVar31);
            }
LAB_1004b550:
            *puVar1 = *puVar1 + 1;
            *(ulonglong *)(*piVar3 + uVar23 * 0x18 + 8) = local_118;
            *(ulonglong *)(*piVar3 + uVar23 * 0x18 + 0x10) = local_d8;
            *(ulonglong *)(*piVar3 + uVar23 * 0x18) = local_118;
          }
        }
        else {
          puVar16[2] = local_d8;
        }
        puVar16 = (ulonglong *)(piVar32[1] + uVar23 * 0x18 + 0x10);
      }
      else {
        uVar20 = 0;
        uVar22 = uVar23;
        do {
          uVar28 = uVar22 + uVar20 >> 1;
          uVar18 = *(ulonglong *)(*(int *)(uVar31 + 4) + uVar28 * 0x18);
          uVar24 = uVar28;
          if (uVar18 <= local_118) {
            if (local_118 <= uVar18) break;
            uVar20 = uVar28 + 1;
            uVar28 = uVar20;
            uVar24 = uVar22;
          }
          uVar22 = uVar24;
        } while (uVar22 != uVar20);
        if (((uVar28 == uVar23) ||
            (puVar16 = (ulonglong *)(*(int *)(uVar31 + 4) + uVar28 * 0x18), *puVar16 != local_118))
           || (puVar16 == (ulonglong *)0xfffffff0)) goto LAB_1004b2a0;
        puVar16 = puVar16 + 2;
      }
    }
    puVar1 = local_130;
    if (puVar16 != (ulonglong *)0x0) {
      local_134 = (int)*puVar16;
      local_154 = *(int *)((int)puVar16 + 4);
    }
  }
  else {
    local_b8 = 0;
    puVar1 = (uint *)(param_1 + 0x7634);
  }
LAB_1004ba28:
  if ((((*puVar1 >> 2 & 1) != 0) && ((local_13c & 0xfffffff7) == 0)) &&
     (*(char *)(param_1 + 0xf673) != '\0')) {
    fVar37 = *(float *)(param_1 + 0x7594);
    fVar36 = *(float *)(param_1 + 0x7598);
    fVar34 = *(float *)(param_1 + 0x7584);
    fVar35 = *(float *)(param_1 + 0x7588);
    fVar59 = *(float *)(param_1 + 0x75c4);
    fVar60 = *(float *)(param_1 + 0x75c8);
    fVar38 = *(float *)(param_1 + 0x75a4);
    fVar33 = *(float *)(param_1 + 0x75a8);
    fVar58 = *(float *)(param_1 + 0x75cc);
    fVar57 = *(float *)(param_1 + 0x75d0);
    fVar40 = *(float *)(param_1 + 0x75b4);
    fVar39 = *(float *)(param_1 + 0x75b8);
    fVar55 = *(float *)(param_1 + 0x75d4);
    fVar56 = *(float *)(param_1 + 0x75d8);
    fVar54 = *(float *)(param_1 + 0x75dc);
    fVar53 = *(float *)(param_1 + 0x75e0);
    fVar52 = *(float *)(param_1 + 0x75e4);
    fVar51 = *(float *)(param_1 + 0x75e8);
    fVar50 = *(float *)(param_1 + 0x75ec);
    fVar49 = *(float *)(param_1 + 0x75f0);
    local_80 = fVar60 * fVar37 + fVar59 * fVar34 + fVar58 * fVar38 + fVar57 * fVar40;
    fStack_70 = fVar56 * fVar37 + fVar55 * fVar34 + fVar54 * fVar38 + fVar53 * fVar40;
    fStack_60 = fVar52 * fVar34 + fVar51 * fVar37 + fVar50 * fVar38 + fVar49 * fVar40;
    fVar45 = *(float *)(param_1 + 0x75fc);
    fVar42 = *(float *)(param_1 + 0x7600);
    fVar48 = *(float *)(param_1 + 0x75f4);
    fVar47 = *(float *)(param_1 + 0x75f8);
    fStack_50 = fVar48 * fVar34 + fVar47 * fVar37 + fVar45 * fVar38 + fVar42 * fVar40;
    fStack_7c = fVar60 * fVar36 + fVar59 * fVar35 + fVar58 * fVar33 + fVar57 * fVar39;
    fStack_6c = fVar56 * fVar36 + fVar55 * fVar35 + fVar54 * fVar33 + fVar53 * fVar39;
    fStack_5c = fVar52 * fVar35 + fVar51 * fVar36 + fVar50 * fVar33 + fVar49 * fVar39;
    fVar38 = *(float *)(param_1 + 0x758c);
    fVar34 = *(float *)(param_1 + 0x7590);
    fVar41 = *(float *)(param_1 + 0x759c);
    fVar40 = *(float *)(param_1 + 0x75a0);
    fStack_4c = fVar48 * fVar35 + fVar47 * fVar36 + fVar45 * fVar33 + fVar42 * fVar39;
    fVar33 = *(float *)(param_1 + 0x75ac);
    fVar35 = *(float *)(param_1 + 0x75b0);
    fVar37 = *(float *)(param_1 + 0x75bc);
    fVar36 = *(float *)(param_1 + 0x75c0);
    local_78 = fVar60 * fVar41 + fVar59 * fVar38 + fVar58 * fVar33 + fVar57 * fVar37;
    fStack_74 = fVar60 * fVar40 + fVar59 * fVar34 + fVar58 * fVar35 + fVar57 * fVar36;
    fStack_68 = fVar56 * fVar41 + fVar55 * fVar38 + fVar54 * fVar33 + fVar53 * fVar37;
    fStack_64 = fVar56 * fVar40 + fVar55 * fVar34 + fVar54 * fVar35 + fVar53 * fVar36;
    fStack_58 = fVar52 * fVar38 + fVar51 * fVar41 + fVar50 * fVar33 + fVar49 * fVar37;
    fStack_54 = fVar52 * fVar34 + fVar51 * fVar40 + fVar50 * fVar35 + fVar49 * fVar36;
    fStack_48 = fVar48 * fVar38 + fVar47 * fVar41 + fVar45 * fVar33 + fVar42 * fVar37;
    fStack_44 = fVar48 * fVar34 + fVar47 * fVar40 + fVar45 * fVar35 + fVar42 * fVar36;
    FUN_1003ba20(&local_80,param_1 + 0x6b80,0);
    *(undefined1 *)(param_1 + 0xf673) = 0;
    *(undefined1 *)(param_1 + 0xf671) = 1;
  }
  if (local_134 == 0) {
    local_134 = *(int *)(*local_138 + local_13c * 4 + 0xd4);
    uVar31 = local_13c;
  }
  else {
    uVar31 = 0x10;
  }
  bVar11 = (local_13c - 5 & 0xfffffff7) == 0;
  if (bVar11) {
    local_130 = (uint *)0x11c;
  }
  else {
    local_130 = (uint *)0x118;
  }
  local_d8 = CONCAT44(uVar31,param_3);
  uVar20 = 0;
  cVar29 = *(char *)(param_1 + 0x764c);
  *(bool *)(param_1 + 0x764c) = bVar11;
  *(byte *)(param_1 + 0xf668) = bVar11 != (bool)cVar29 | *(byte *)(param_1 + 0xf668);
  uVar23 = *(uint *)(param_1 + 0xf6fc);
  local_d0 = (undefined1)local_e4;
  local_e4 = param_1 + 0xf6f4;
  uVar18 = 0x8000000000000000;
  if (local_12c != 0xff) {
    uVar18 = 0;
  }
  uVar18 = uVar18 | (ulonglong)uVar31 << 0x20 | (ulonglong)*param_3;
  if (uVar23 != 0) {
    uVar31 = 0;
    uVar22 = uVar23;
    do {
      uVar20 = uVar22 + uVar31 >> 1;
      uVar19 = *(ulonglong *)(*(int *)(param_1 + 0xf6f4) + uVar20 * 0x18);
      uVar28 = uVar20;
      if (uVar19 <= uVar18) {
        if (uVar18 <= uVar19) break;
        uVar31 = uVar20 + 1;
        uVar20 = uVar31;
        uVar28 = uVar22;
      }
      uVar22 = uVar28;
    } while (uVar22 != uVar31);
  }
  if ((uVar20 == uVar23) || (*(ulonglong *)(uVar20 * 0x18 + *(int *)(param_1 + 0xf6f4)) != uVar18))
  {
    if (uVar23 == *(uint *)(param_1 + 0xf6f8)) {
      uVar31 = *(uint *)(param_1 + 0xf6f8) << 1;
      uVar13 = (undefined4)((ulonglong)uVar31 * 0x18);
      if ((ulonglong)uVar31 * 0x18 >> 0x20 != 0) {
        uVar13 = 0xffffffff;
      }
      iVar17 = FUN_10156250(uVar13);
      iVar14 = iVar17;
      if (iVar17 != 0) {
        for (; 3 < uVar31; uVar31 = uVar31 - 4) {
          *(undefined8 *)(iVar14 + 8) = 0;
          *(undefined1 *)(iVar14 + 0x10) = 0;
          *(undefined8 *)(iVar14 + 0x20) = 0;
          *(undefined1 *)(iVar14 + 0x28) = 0;
          *(undefined8 *)(iVar14 + 0x38) = 0;
          *(undefined1 *)(iVar14 + 0x40) = 0;
          *(undefined8 *)(iVar14 + 0x50) = 0;
          *(undefined1 *)(iVar14 + 0x58) = 0;
          iVar14 = iVar14 + 0x60;
        }
        for (; uVar31 != 0; uVar31 = uVar31 - 1) {
          *(undefined8 *)(iVar14 + 8) = 0;
          *(undefined1 *)(iVar14 + 0x10) = 0;
          iVar14 = iVar14 + 0x18;
        }
        uVar31 = 0;
        if (*(int *)(param_1 + 0xf6f8) != 0) {
          do {
            puVar8 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + uVar31 * 0x18);
            puVar9 = (undefined8 *)(iVar17 + uVar31 * 0x18);
            uVar31 = uVar31 + 1;
            uVar43 = *puVar8;
            puVar9[1] = puVar8[1];
            *puVar9 = uVar43;
            puVar9[2] = puVar8[2];
          } while (uVar31 < *(uint *)(param_1 + 0xf6f8));
        }
        FUN_10156270(*(undefined4 *)(param_1 + 0xf6f4));
        *(int *)(param_1 + 0xf6f4) = iVar17;
        *(int *)(param_1 + 0xf6f8) = *(int *)(param_1 + 0xf6f8) << 1;
      }
    }
    uVar31 = *(uint *)(param_1 + 0xf6fc);
    if (uVar20 < uVar31) {
      if (3 < uVar31 - uVar20) {
        do {
          puVar8 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + uVar31 * 0x18);
          puVar8[1] = puVar8[-2];
          *puVar8 = puVar8[-3];
          puVar8[2] = puVar8[-1];
          puVar8 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + (uVar31 - 2) * 0x18);
          iVar14 = *(int *)(param_1 + 0xf6f4) + uVar31 * 0x18;
          uVar43 = *puVar8;
          *(undefined8 *)(iVar14 + -0x10) = puVar8[1];
          *(undefined8 *)(iVar14 + -0x18) = uVar43;
          *(undefined8 *)(iVar14 + -8) = puVar8[2];
          puVar8 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + (uVar31 - 3) * 0x18);
          puVar9 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + (uVar31 - 2) * 0x18);
          uVar43 = *puVar8;
          puVar9[1] = puVar8[1];
          *puVar9 = uVar43;
          puVar9[2] = puVar8[2];
          puVar8 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + (uVar31 - 3) * 0x18);
          puVar9 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + (uVar31 - 4) * 0x18);
          uVar31 = uVar31 - 4;
          uVar43 = *puVar9;
          puVar8[1] = puVar9[1];
          *puVar8 = uVar43;
          puVar8[2] = puVar9[2];
        } while (uVar20 + 3 < uVar31);
      }
      for (; uVar20 < uVar31; uVar31 = uVar31 - 1) {
        puVar8 = (undefined8 *)(*(int *)(param_1 + 0xf6f4) + uVar31 * 0x18);
        puVar8[1] = puVar8[-2];
        *puVar8 = puVar8[-3];
        puVar8[2] = puVar8[-1];
      }
    }
    FUN_1004ee70(local_e4,uVar20,uVar18,&local_d8);
    *(int *)(param_1 + 0xf6fc) = *(int *)(param_1 + 0xf6fc) + 1;
  }
  iVar17 = local_f8;
  iVar14 = *(int *)(uVar20 * 0x18 + *(int *)(param_1 + 0xf6f4) + 0x14);
  if ((local_120 == 1) &&
     (((*(char *)(param_1 + 0x7646) != '\0' && (*local_c8 != 0)) ||
      (*(char *)(param_1 + 0x7647) != '\0')))) {
    cVar29 = '\x01';
    local_154 = *(int *)((int)local_130 + *local_138);
LAB_1004c090:
    if (local_13c == 6) {
      piVar32 = (int *)(*local_138 + 0x120);
LAB_1004c0f0:
      local_154 = *piVar32;
    }
    else {
      if (local_13c == 7) {
        piVar32 = (int *)(*local_138 + 0x124);
        goto LAB_1004c0f0;
      }
      if (local_13c == 0xe) {
        piVar32 = (int *)(*local_138 + 0x128);
        goto LAB_1004c0f0;
      }
      if (local_13c == 0xf) {
        piVar32 = (int *)(*local_138 + 300);
        goto LAB_1004c0f0;
      }
    }
    if (cVar29 != '\0') {
      uVar31 = (uint)*(byte *)(param_1 + 0x7649);
      goto LAB_1004c114;
    }
  }
  else {
    cVar29 = '\0';
    if (local_154 == 0) {
      local_154 = 0;
      goto LAB_1004c090;
    }
  }
  uVar31 = *(uint *)(param_1 + 0x6f1c);
LAB_1004c114:
  uVar23 = (0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50);
  bVar11 = uVar23 < local_e0;
  uVar20 = (0x1000 - *(int *)(param_1 + 0x68)) - *(int *)(param_1 + 0x6c);
  puVar4 = &DAT_10193210;
  if (*(char *)(param_1 + 0x7641) == '\0') {
    puVar4 = &DAT_10193230;
  }
  if ((((*(char *)(param_1 + 0x7642) != '\0') ||
       (*(uint *)(param_1 + 0x6920) != local_124 || local_128 != 0)) ||
      ((((*(int *)(param_1 + 0x100c) != local_f4 ||
         ((*(int *)(param_1 + 0xfc8) != local_fc || (*(int *)(param_1 + 0xfa18) != local_c0)))) ||
        (*(int *)(param_1 + 0xf9d8) != local_f8)) ||
       ((((*(int *)(param_1 + 0xf9cc) != local_134 || (*(int *)(param_1 + 0xf9d4) != local_154)) ||
         (*(char *)(param_1 + 0x7648) != cVar29)) ||
        ((*(uint *)(param_1 + 0x6f1c) != (uVar31 & 0xff) ||
         (*(uint *)(param_1 + 0x761c) != *local_c8)))))))) ||
     ((*(int *)(param_1 + 0xfa2c) != *(int *)(puVar4 + local_120 * 4) ||
      ((((*(int *)(param_1 + 0x6c) != 0) != (param_9 != 0) || uVar23 < local_e0) || uVar20 < param_9
       || (*(int *)(param_1 + 0xf9c8) != iVar14)))))) {
    iVar5 = local_fc;
    if (local_f8 != *(int *)(param_1 + 0xf6d4)) {
      iVar5 = 0;
    }
    local_e0 = (char *)(param_1 + 0x7642);
    FUN_1004a3c0(param_1,bVar11,uVar20 < param_9,iVar5);
    if (iVar17 == *(int *)(param_1 + 0xf6d4)) {
      local_f4 = *(int *)(param_1 + 0x5c);
    }
    if (*local_e0 != '\0') {
      *(undefined1 *)(param_1 + 0xf669) = 1;
      *(byte *)(param_1 + 0xf664) = *(byte *)(param_1 + 0xf664) | 1;
    }
    if (local_128 != 0) {
      *(uint *)(param_1 + 0x6e84) = (uint)*local_c4;
      *(uint *)(param_1 + 0x6e94) = (uint)*local_e8;
      *(uint *)(param_1 + 0x6ea4) = (uint)*local_dc;
      *(uint *)(param_1 + 0x6eb4) = (uint)*local_110;
      *(uint *)(param_1 + 0x6ec4) = (uint)*local_10c;
      *(uint *)(param_1 + 0x6ed4) = (uint)*local_108;
      *(uint *)(param_1 + 0x6ee4) = (uint)*local_104;
      *(uint *)(param_1 + 0x6ef4) = (uint)*local_100;
      *(undefined1 *)(param_1 + 0xf671) = 1;
    }
    if (*(uint *)(param_1 + 0x6920) != local_124) {
      *(uint *)(param_1 + 0x6920) = local_124;
      *(undefined1 *)(param_1 + 0xf671) = 1;
    }
    if (*(int *)(param_1 + 0xfc8) != local_fc) {
      *(int *)(param_1 + 0xfc8) = local_fc;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0xf9d8) != local_f8) {
      *(int *)(param_1 + 0xf9d8) = local_f8;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0x100c) != local_f4) {
      *(int *)(param_1 + 0x100c) = local_f4;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0xfa18) != local_c0) {
      *(int *)(param_1 + 0xfa18) = local_c0;
      *(undefined1 *)(param_1 + 0xf670) = 1;
    }
    if (*(int *)(param_1 + 0xf9c8) != iVar14) {
      *(int *)(param_1 + 0xf9c8) = iVar14;
      *(undefined1 *)(param_1 + 0x10230) = 1;
    }
    iVar14 = *(int *)(param_1 + 0xf9d4);
    if (iVar14 != local_154) {
      *(int *)(param_1 + 0xf9d4) = local_154;
      *(undefined1 *)(param_1 + 0x10230) = 1;
      iVar14 = local_154;
    }
    if (*(int *)(param_1 + 0xf9cc) != local_134) {
      *(int *)(param_1 + 0xf9cc) = local_134;
      if (((iVar14 == 0) || (iVar14 == *(int *)(*(int *)(param_1 + 0xf6b8) + 0x118))) ||
         (bVar11 = true, iVar14 == *(int *)(*(int *)(param_1 + 0xf6b8) + 0x11c))) {
        bVar11 = false;
      }
      iVar14 = *(int *)(param_1 + 0xf6b8);
      if (((local_134 == *(int *)(iVar14 + 0xe4)) || (local_134 == *(int *)(iVar14 + 0xe0))) ||
         ((local_134 == *(int *)(iVar14 + 0x104) ||
          (local_134 == *(int *)(iVar14 + 0x100) || bVar11)))) {
        local_b8 = local_b8 | 0x3f;
      }
      *(uint *)(param_1 + 0xfa30) = (uint)local_b8 & 0x3f;
      iVar14 = *(int *)(param_1 + 0xf740);
      *(undefined4 *)(param_1 + 0xf740) = 0;
      *(byte *)(param_1 + 0xf6a2) = iVar14 != 0 | *(byte *)(param_1 + 0xf6a2);
      *(undefined1 *)(param_1 + 0x10230) = 1;
    }
    if ((*(uint *)(param_1 + 0x761c) != param_3[1]) || (*(char *)(param_1 + 0x7642) != '\0')) {
      *(uint *)(param_1 + 0x761c) = param_3[1];
      *(undefined1 *)(param_1 + 0xf66e) = 1;
    }
    if (*(int *)(param_1 + 0xfa2c) != *(int *)(puVar4 + local_120 * 4)) {
      *(int *)(param_1 + 0xfa2c) = *(int *)(puVar4 + local_120 * 4);
      *(undefined1 *)(param_1 + 0x10230) = 1;
    }
    if (*(char *)(param_1 + 0x7648) != cVar29) {
      *(char *)(param_1 + 0x7648) = cVar29;
      *(undefined1 *)(param_1 + 0xf66d) = 1;
    }
    if (*(uint *)(param_1 + 0x6f1c) != (uVar31 & 0xff)) {
      *(uint *)(param_1 + 0x6f1c) = uVar31 & 0xff;
      *(undefined1 *)(param_1 + 0xf671) = 1;
    }
    bVar21 = *(byte *)(param_1 + 0x7642);
    *(byte *)(param_1 + 0xf66c) = *(byte *)(param_1 + 0xf66c) | bVar21;
    *(byte *)(param_1 + 0xf66b) = *(byte *)(param_1 + 0xf66b) | bVar21;
    *(byte *)(param_1 + 0xf66d) = *(byte *)(param_1 + 0xf66d) | bVar21;
    *(byte *)(param_1 + 0xf668) = *(byte *)(param_1 + 0xf668) | bVar21;
    if (bVar21 != 0) {
      *(undefined1 *)(param_1 + 0x7642) = 0;
      FUN_1007fe50(param_1);
    }
  }
  return;
}

