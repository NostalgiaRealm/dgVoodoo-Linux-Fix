/*
 * FUN_10062e00 at 10062e00
 * undefined FUN_10062e00(void)
 * Address ranges: 10062e00-10065103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062e00(ulonglong *param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11)

{
  ulonglong *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  byte *pbVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  bool bVar14;
  bool bVar15;
  ulonglong *puVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint *puVar24;
  uint uVar25;
  ulonglong uVar26;
  byte bVar27;
  uint uVar28;
  uint uVar29;
  code *extraout_w11;
  uint uVar30;
  ulonglong uVar31;
  longlong lVar32;
  uint uVar33;
  uint uVar34;
  ulonglong uVar35;
  ulonglong *puVar36;
  int iVar37;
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
  ulonglong uVar48;
  undefined8 uVar49;
  ulonglong uVar50;
  float fVar51;
  undefined8 uVar52;
  ulonglong uVar53;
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
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  uint local_8c0;
  undefined4 *local_8ac;
  uint local_8a8;
  uint *local_8a4;
  int local_8a0;
  undefined8 local_898;
  int local_890;
  uint local_88c;
  byte *local_888;
  byte *local_884;
  byte *local_880;
  byte *local_87c;
  int local_878;
  int local_874;
  int local_870;
  byte *local_86c;
  ulonglong *local_868;
  byte *local_864;
  char *local_860;
  byte *local_85c;
  ulonglong local_858;
  byte *local_850;
  int local_84c;
  uint *local_848;
  int local_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 local_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  int iStack_814;
  ulonglong local_810;
  ulonglong uStack_808;
  ulonglong local_800;
  ulonglong uStack_7f8;
  ulonglong local_7f0;
  uint local_7e0;
  ulonglong local_7d0 [6];
  float local_7a0;
  float fStack_79c;
  float fStack_798;
  float fStack_794;
  float local_790;
  float local_78c;
  float local_788;
  float local_784;
  float local_780;
  float fStack_77c;
  float fStack_778;
  float fStack_774;
  float local_770;
  float local_76c;
  float local_768;
  float local_764;
  ulonglong local_760;
  ulonglong uStack_758;
  ulonglong local_750;
  undefined1 auStack_740 [1792];
  
  if ((char)param_3[7] == -1) {
    uVar34 = 0;
  }
  else {
    uVar34 = (uint)*(byte *)((int)param_3 + 0x1d);
  }
  uVar25 = *(uint *)((int)param_1 + 0x762c);
  if (uVar25 < uVar34) {
    uVar34 = uVar25;
  }
  if (*(char *)((int)param_3 + 0x19) == '\0') {
    uVar29 = (uint)*(byte *)((int)param_3 + 0x1a);
  }
  else {
    uVar29 = 0;
  }
  bVar14 = *(char *)((int)param_3 + 0x41) != -0x60;
  if (bVar14) {
    uVar22 = 2;
  }
  else {
    uVar22 = 3;
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x42) << 0x14;
  }
  uVar28 = (uint)!bVar14;
  if (*(char *)((int)param_3 + 0x49) == -0x5f) {
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x4a) << 0x18;
    uVar28 = uVar22;
  }
  if (*(char *)((int)param_3 + 0x31) == '0') {
    uVar28 = uVar28 | 4;
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x32) << 0xc;
  }
  if (*(char *)((int)param_3 + 0x51) == 'P') {
    uVar28 = uVar28 | 8;
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x52) << 0x1c;
  }
  if (*(char *)((int)param_3 + 0x59) == 'Q') {
    uVar22 = (uint)*(byte *)((int)param_3 + 0x5a);
    uVar28 = uVar28 | 0x10;
  }
  else {
    uVar22 = 0;
  }
  if (*(char *)((int)param_3 + 0x61) == 'R') {
    uVar28 = uVar28 | 0x20;
    uVar22 = uVar22 | (uint)*(byte *)((int)param_3 + 0x62) << 4;
  }
  if (*(char *)((int)param_3 + 0x69) == 'S') {
    uVar28 = uVar28 | 0x40;
    uVar22 = uVar22 | (uint)*(byte *)((int)param_3 + 0x6a) << 8;
  }
  if (*(char *)((int)param_3 + 0x71) == 'T') {
    uVar28 = uVar28 | 0x80;
    uVar22 = uVar22 | (uint)*(byte *)((int)param_3 + 0x72) << 0xc;
  }
  if (*(char *)((int)param_3 + 0x79) == 'U') {
    uVar28 = uVar28 | 0x100;
    uVar22 = uVar22 | (uint)*(byte *)((int)param_3 + 0x7a) << 0x10;
  }
  if (*(char *)((int)param_3 + 0x81) == 'V') {
    uVar28 = uVar28 | 0x200;
    uVar22 = uVar22 | (uint)*(byte *)((int)param_3 + 0x82) << 0x14;
  }
  if (*(char *)((int)param_3 + 0x89) == 'W') {
    uVar28 = uVar28 | 0x400;
    uVar22 = uVar22 | (uint)*(byte *)((int)param_3 + 0x8a) << 0x18;
  }
  if (*(char *)((int)param_3 + 0x21) == '\x10') {
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x22) << 4;
    uVar28 = *(uint *)(&DAT_101864b0 + uVar34 * 4) | uVar28;
  }
  if (*(char *)((int)param_3 + 0x91) == '\x01') {
    uVar28 = uVar28 | 0x10000;
    uVar22 = uVar22 | (uint)*(byte *)((int)param_3 + 0x92) << 0x1c;
  }
  if (*(char *)((int)param_3 + 0x99) == '1') {
    uVar28 = uVar28 | 0x20000;
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x9a) << 4;
  }
  if (*(char *)((int)param_3 + 0x29) == ' ') {
    uVar28 = uVar28 | (uint)((int)param_1[0xde0] != 0 && uVar25 != 0) << 0xf;
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x2a) << 8;
  }
  if (*(char *)((int)param_3 + 0x39) == '@') {
    uVar28 = uVar28 | 0x80000;
    uVar29 = uVar29 | (uint)*(byte *)((int)param_3 + 0x3a) << 0x10;
  }
  uVar23 = (ulonglong)uVar29;
  local_848 = param_3 + 1;
  local_88c = uVar28 | (uint)(*local_848 != 0) << 0x12;
  local_7e0 = (uint)(uVar25 == 0xff);
  if ((2 < param_2 - 4U) || (bVar14 = true, *(float *)(param_1 + 0x1d1) < 2.0)) {
    bVar14 = false;
  }
  if (((*(uint *)((int)param_1 + 0x694c) & 1) == 0) || (*(char *)((int)param_1 + 0xe8c) != '\0')) {
    uVar34 = (uint)param_1[0xd29];
  }
  else {
    uVar34 = (uint)*(float *)((int)param_1 + 0x6f44);
  }
  local_850 = (byte *)((int)param_3 + 0x4d);
  if (((((*(uint *)((int)param_1 + 0x6e84) == (uint)*local_850) &&
        (*(uint *)((int)param_1 + 0x6e94) == (uint)*(byte *)((int)param_3 + 0x55))) &&
       (*(uint *)((int)param_1 + 0x6ea4) == (uint)*(byte *)((int)param_3 + 0x5d))) &&
      ((*(uint *)((int)param_1 + 0x6eb4) == (uint)*(byte *)((int)param_3 + 0x65) &&
       (*(uint *)((int)param_1 + 0x6ec4) == (uint)*(byte *)((int)param_3 + 0x6d))))) &&
     ((*(uint *)((int)param_1 + 0x6ed4) == (uint)*(byte *)((int)param_3 + 0x75) &&
      ((*(uint *)((int)param_1 + 0x6ee4) == (uint)*(byte *)((int)param_3 + 0x7d) &&
       (*(uint *)((int)param_1 + 0x6ef4) == (uint)*(byte *)((int)param_3 + 0x85))))))) {
    local_890 = 0;
  }
  else {
    local_890 = 1;
  }
  local_85c = (byte *)((int)param_3 + 0x65);
  local_864 = (byte *)((int)param_3 + 0x5d);
  local_86c = (byte *)((int)param_3 + 0x55);
  local_87c = (byte *)((int)param_3 + 0x85);
  local_880 = (byte *)((int)param_3 + 0x7d);
  local_884 = (byte *)((int)param_3 + 0x75);
  local_888 = (byte *)((int)param_3 + 0x6d);
  if (*local_848 == 0) {
    local_8a8 = 0;
    if (*(char *)((int)param_1 + 0x7644) != '\0') {
      local_8a8 = 8;
    }
  }
  else {
    if (((*(uint *)((int)param_1 + 0x7634) >> 2 & 1) == 0) || ((int)param_1[0xec6] == 0)) {
      local_8a8 = 2;
      uVar29 = 1;
    }
    else {
      local_8a8 = 4;
      uVar29 = 3;
    }
    if (((((int)param_1[0x1eea] == 0) && ((char)param_1[0x10] != '\0')) &&
        ((char)param_1[0xec8] == '\0')) &&
       (uVar10 = ((uint)param_1[0x1ea] & 0xaaaaaaaa) >> 1 | ((uint)param_1[0x1ea] & 0x55555555) << 1
       , uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2,
       uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4,
       uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8,
       (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10) < 5)) {
      local_8a8 = 5;
    }
    if (bVar14) {
      local_8a8 = 7;
      uVar29 = 6;
    }
    if (*(char *)((int)param_1 + 0xc) == '\0') {
      bVar15 = param_11 == 0;
    }
    else {
      bVar15 = (char)param_3[0xb] == -1 || param_11 == 0;
    }
    if (bVar15) {
      local_8a8 = uVar29;
    }
    if (((uVar28 & 0xf800) == 0) && (*(char *)((int)param_1 + 0x7644) == '\0')) {
      bVar15 = false;
    }
    else {
      bVar15 = true;
    }
    if (uVar25 == 0xff) {
      bVar15 = true;
    }
    if (bVar15) {
      local_8a8 = local_8a8 + 8;
    }
  }
  param_1[0x1f8] = param_1[0x1f8] & 0xfff7ffffffffffff;
  local_8a0 = param_2;
  local_878 = param_7;
  local_874 = param_4;
  local_870 = param_6;
  local_860 = (char *)param_8;
  local_84c = param_5;
  puVar16 = param_1;
  if (*(char *)((int)param_1 + 0xf6a5) != '\0') {
    puVar16 = (ulonglong *)FUN_10080050(param_1);
    uVar22 = 0;
  }
  uStack_838 = 0;
  uStack_834 = 0;
  local_840 = 0;
  uStack_83c = 0;
  uStack_828 = 0;
  uStack_824 = 0;
  uStack_830 = 0;
  uStack_82c = 0;
  uStack_818 = 0;
  iStack_814 = 0;
  local_820 = 0;
  uStack_81c = 0;
  uStack_808 = 0;
  local_810 = 0;
  uStack_7f8 = 0;
  local_800 = 0;
  local_7f0 = 0;
  if (local_890 != 0) {
    *(uint *)((int)param_1 + 0xf5c) =
         (uint)*local_850 |
         ((uint)*local_86c |
         ((uint)*local_864 |
         ((uint)*local_85c |
         ((uint)*local_888 |
         ((uint)*local_884 | ((uint)*local_880 | (uint)*local_87c << 3) << 3) << 3) << 3) << 3) << 3
         ) << 3;
  }
  puVar24 = (uint *)((int)param_1 + 0x7634);
  if (*(int *)(*(int *)((int)param_1 + 0xf6c4) + local_8a8 * 4 + 0x4c) == 0) {
    uVar29 = *(uint *)((int)param_1 + 0x694c);
    if (((uVar29 & 1) == 0) || (*(char *)((int)param_1 + 0xe8c) != '\0')) {
      uVar31 = 0;
    }
    else {
      uVar31 = 0x800;
    }
    local_8a4 = (uint *)((int)param_1 + 0x7634);
    uVar28 = (uint)param_1[0xec6];
    if ((*local_8a4 & 4) == 0) {
      uVar28 = 0;
    }
    local_898 = (ulonglong)uVar28;
    if (bVar14) {
      bVar14 = (uVar29 & 2) != 0;
      uVar26 = 0x100;
      if (bVar14) {
        uVar26 = 0x300;
      }
      if (((uVar29 >> 2 & 1) != 0) && (uVar26 = 0x500, bVar14)) {
        uVar26 = 0x700;
      }
      local_898 = uVar26 | local_898 | uVar31 | (ulonglong)uVar34 << 0xc;
    }
    if ((int)param_1[0x1eea] == 0) {
      bVar27 = 0;
      uVar34 = ((uint)param_1[0x1ea] & 0xaaaaaaaa) >> 1 | ((uint)param_1[0x1ea] & 0x55555555) << 1;
      uVar34 = (uVar34 & 0xcccccccc) >> 2 | (uVar34 & 0x33333333) << 2;
      uVar34 = (uVar34 & 0xf0f0f0f0) >> 4 | (uVar34 & 0xf0f0f0f) << 4;
      uVar29 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
      uVar34 = 0;
      uVar29 = (uint)LZCOUNT(uVar29 >> 0x10 | uVar29 << 0x10);
      puVar16 = param_1;
      if (uVar29 != 0) {
        do {
          if ((byte)(((byte)puVar16[0x1e7] | 0x80) & (byte)puVar16[0x1e9]) != 0 ||
              (byte)(((byte)puVar16[0x1e6] | 0x80) & (byte)puVar16[0x1e8]) != 0) {
            bVar27 = (&DAT_10186ec8)[uVar34] | bVar27;
          }
          uVar34 = uVar34 + 1;
          puVar16 = (ulonglong *)((int)puVar16 + 1);
        } while (uVar34 < uVar29);
      }
    }
    else {
      bVar27 = (&DAT_0000126c)[*(int *)((int)param_1[0x1eea] + 4)];
    }
    puVar24 = (uint *)((int)param_1 + 0xf9c);
    puVar16 = param_1 + 500;
    *puVar16 = uVar23 & 0xffffffff | (ulonglong)uVar22 << 0x20;
    uVar34 = *puVar24 & 0x7fd00000 | (uint)param_11 << 0x1f | (uint)(uVar25 == 0xff) << 0x15 |
             local_88c & 0xfffff;
    puVar1 = param_1 + 0x1eb;
    *puVar24 = uVar34;
    if ((local_88c & 1) == 0) {
      uVar29 = *(uint *)((int)param_1 + 0xf94);
    }
    else {
      uVar29 = 0xffffffff;
    }
    if ((local_88c & 2) == 0) {
      uVar22 = (uint)param_1[499];
    }
    else {
      uVar22 = 0xffffffff;
    }
    local_8c0 = 0;
    local_8ac = (undefined4 *)(uint)bVar27;
    uVar28 = (&DAT_10195b40)[(int)local_8ac];
    uVar34 = (int)uVar34 >> 0x1f;
    *(uint *)((int)param_1 + 0xf6c) = uVar28;
    uVar33 = (uint)bVar27;
    uVar10 = uVar33 << 0x18 | uVar28;
    *(uint *)((int)param_1 + 0xf74) = uVar10;
    *(uint *)(param_1 + 0x1ef) = uVar28;
    uVar33 = (uVar33 & 0xaaaaaaaa) >> 1 | (uVar33 & 0x55555555) << 1;
    uVar33 = (uVar33 & 0xcccccccc) >> 2 | (uVar33 & 0x33333333) << 2;
    lVar32 = LZCOUNT((uVar33 >> 4 | (uVar33 & 0xf0f0f0f) << 4) << 0x18);
    uVar30 = (uint)lVar32;
    uVar33 = 0;
    if ((1 - (uVar30 >> 5) & 0xff) != 0) {
      pbVar11 = (byte *)((int)&local_8ac + ((int)uVar30 >> 3));
      *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar30 & 7)) ^ 0xff);
      uVar23 = *puVar1;
      while( true ) {
        local_8c0 = (uint)(byte)((byte)local_8c0 |
                                (byte)(1 << (ulonglong)
                                            ((uint)uVar23 >> (ulonglong)((int)lVar32 * 3 & 0x1f) & 7
                                            )));
        uVar33 = ((uint)local_8ac & 0xaaaaaaaa) >> 1 | ((uint)local_8ac & 0x55555555) << 1;
        uVar33 = (uVar33 & 0xcccccccc) >> 2 | (uVar33 & 0x33333333) << 2;
        lVar32 = LZCOUNT((uVar33 >> 4 | (uVar33 & 0xf0f0f0f) << 4) << 0x18);
        uVar30 = (uint)lVar32;
        uVar33 = local_8c0;
        local_868 = puVar16;
        if ((1 - (uVar30 >> 5) & 0xff) == 0) break;
        pbVar11 = (byte *)((int)&local_8ac + ((int)uVar30 >> 3));
        *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar30 & 7)) ^ 0xff);
      }
    }
    uVar35 = *puVar16;
    uVar6 = (&DAT_10195b40)[uVar33];
    local_7d0[4] = uVar35;
    *(uint *)(param_1 + 0x1ee) = uVar6;
    uVar33 = *puVar24 & (uVar33 << 3 | 0xfffff807);
    *puVar24 = uVar33;
    uVar30 = uVar34 & (uint)param_1[0x1f0];
    *(uint *)(param_1 + 0x1f1) = uVar30;
    uVar29 = uVar34 & uVar22 & uVar29;
    *(uint *)((int)param_1 + 0xf8c) = uVar29;
    *(uint *)(param_1 + 0x1f2) = uVar34;
    local_858 = CONCAT44(*(uint *)((int)param_1 + 0xf5c) & uVar6,
                         uVar28 & (uint)param_1[0x1ed] & (uint)*puVar1);
    uVar23 = CONCAT44(uVar28 & *(uint *)((int)param_1 + 0xf64),uVar10 & (uint)param_1[0x1ec]);
    local_7d0[0] = local_858;
    local_7d0[1] = uVar23;
    uVar31 = CONCAT44(*(uint *)((int)param_1 + 0xf84) & uVar29,
                      *(uint *)((int)param_1 + 0xf7c) & uVar30);
    uVar26 = ((ulonglong)uVar34 | 0xc0000000) & (ulonglong)(uint)param_1[0x1f0] |
             (ulonglong)uVar33 << 0x20;
    local_7d0[2] = uVar31;
    local_7d0[3] = uVar26;
    uVar34 = *(uint *)((int)param_1 + 0xf72c);
    if (uVar34 == 0) {
LAB_10063e8c:
      puVar36 = param_1 + 0x1ee5;
      puVar18 = (undefined4 *)FUN_10156160(0x2d0);
      puVar16 = (ulonglong *)0x0;
      puVar24 = local_8a4;
      if (puVar18 == (undefined4 *)0x0) goto LAB_10064304;
      uVar12 = param_1[0x1ee4];
      uVar13 = param_1[0x1ee3];
      uVar21 = *(undefined4 *)((int)param_1 + 0xf71c);
      *puVar18 = &PTR_D3DPERF_GetStatus_native_10183bac;
      *(undefined8 *)(puVar18 + 1) = 0;
      puVar18[4] = &PTR_FUN_10183e84;
      puVar18[3] = 0;
      uVar29 = 0;
      uVar53 = *puVar1;
      uVar50 = param_1[0x1ee];
      uVar48 = param_1[0x1ed];
      *(ulonglong *)(puVar18 + 8) = param_1[0x1ec];
      *(ulonglong *)(puVar18 + 6) = uVar53;
      *(ulonglong *)(puVar18 + 0xc) = uVar50;
      *(ulonglong *)(puVar18 + 10) = uVar48;
      uVar53 = param_1[0x1ef];
      uVar50 = param_1[0x1f2];
      uVar48 = param_1[0x1f1];
      *(ulonglong *)(puVar18 + 0x10) = param_1[0x1f0];
      *(ulonglong *)(puVar18 + 0xe) = uVar53;
      *(ulonglong *)(puVar18 + 0x14) = uVar50;
      *(ulonglong *)(puVar18 + 0x12) = uVar48;
      uVar48 = param_1[499];
      *(ulonglong *)(puVar18 + 0x18) = param_1[500];
      *(ulonglong *)(puVar18 + 0x16) = uVar48;
      *puVar18 = &PTR_FUN_10183d68;
      *(undefined8 *)(puVar18 + 0x1c) = 0;
      *(char *)(puVar18 + 0xb3) = (char)uVar12;
      *(undefined8 *)(puVar18 + 0x1a) = 0;
      puVar18[1] = (int)uVar13;
      puVar18[2] = uVar21;
      puVar18[3] = puVar18 + 0x1a;
      uVar34 = *(uint *)((int)param_1 + 0xf72c);
      if (uVar34 != 0) {
        uVar22 = 0;
        uVar28 = uVar34;
        do {
          uVar29 = uVar28 + uVar22 >> 1;
          puVar16 = (ulonglong *)((int)*puVar36 + uVar29 * 0x30);
          iVar17 = 0;
          if (((((*puVar16 == local_858) && (iVar17 = 1, puVar16[1] == uVar23)) &&
               (iVar17 = 2, puVar16[2] == uVar31)) &&
              ((iVar17 = 3, puVar16[3] == uVar26 && (iVar17 = 4, puVar16[4] == uVar35)))) ||
             (uVar10 = uVar29, puVar16[iVar17] <= local_7d0[iVar17])) {
            iVar17 = 0;
            if ((((*puVar16 == local_858) && (iVar17 = 1, puVar16[1] == uVar23)) &&
                ((iVar17 = 2, puVar16[2] == uVar31 &&
                 ((iVar17 = 3, puVar16[3] == uVar26 && (iVar17 = 4, puVar16[4] == uVar35)))))) ||
               (local_7d0[iVar17] <= puVar16[iVar17])) break;
            uVar22 = uVar29 + 1;
            uVar29 = uVar22;
            uVar10 = uVar28;
          }
          uVar28 = uVar10;
        } while (uVar28 != uVar22);
      }
      if (uVar29 == uVar34) {
LAB_100640d0:
        uVar22 = (uint)param_1[0x1ee6];
        if (uVar22 == uVar34) {
          iVar17 = 0x10;
          if (uVar22 != 0) {
            iVar17 = uVar22 << 1;
          }
          iVar19 = 0x300;
          if (uVar22 != 0) {
            iVar19 = uVar22 * 0x60;
          }
          iVar19 = FUN_10156250(iVar19);
          if (iVar19 != 0) {
            uVar34 = 0;
            if (*(int *)((int)param_1 + 0xf72c) != 0) {
              do {
                puVar8 = (undefined8 *)((int)*puVar36 + uVar34 * 0x30);
                puVar9 = (undefined8 *)(iVar19 + uVar34 * 0x30);
                uVar34 = uVar34 + 1;
                uVar52 = *puVar8;
                uVar49 = puVar8[3];
                uVar47 = puVar8[2];
                puVar9[1] = puVar8[1];
                *puVar9 = uVar52;
                puVar9[3] = uVar49;
                puVar9[2] = uVar47;
                uVar47 = puVar8[4];
                puVar9[5] = puVar8[5];
                puVar9[4] = uVar47;
              } while (uVar34 < *(uint *)((int)param_1 + 0xf72c));
            }
            FUN_10156270(*(undefined4 *)((int)param_1 + 0xf724));
            *(int *)((int)param_1 + 0xf724) = iVar19;
            *(int *)puVar36 = iVar19;
            *(int *)(param_1 + 0x1ee6) = iVar17;
          }
        }
        uVar34 = *(uint *)((int)param_1 + 0xf72c);
        if ((uint)param_1[0x1ee6] != uVar34) {
          if (uVar29 < uVar34) {
            if (3 < uVar34 - uVar29) {
              do {
                puVar8 = (undefined8 *)((int)*puVar36 + uVar34 * 0x30);
                puVar8[1] = puVar8[-5];
                *puVar8 = puVar8[-6];
                puVar8[3] = puVar8[-3];
                puVar8[2] = puVar8[-4];
                puVar8[5] = puVar8[-1];
                puVar8[4] = puVar8[-2];
                puVar8 = (undefined8 *)((int)*puVar36 + (uVar34 - 2) * 0x30);
                iVar17 = (int)*puVar36 + uVar34 * 0x30;
                uVar52 = *puVar8;
                uVar49 = puVar8[3];
                uVar47 = puVar8[2];
                *(undefined8 *)(iVar17 + -0x28) = puVar8[1];
                *(undefined8 *)(iVar17 + -0x30) = uVar52;
                *(undefined8 *)(iVar17 + -0x18) = uVar49;
                *(undefined8 *)(iVar17 + -0x20) = uVar47;
                uVar47 = puVar8[4];
                *(undefined8 *)(iVar17 + -8) = puVar8[5];
                *(undefined8 *)(iVar17 + -0x10) = uVar47;
                puVar8 = (undefined8 *)((int)*puVar36 + (uVar34 - 3) * 0x30);
                puVar9 = (undefined8 *)((int)*puVar36 + (uVar34 - 2) * 0x30);
                uVar52 = *puVar8;
                uVar49 = puVar8[3];
                uVar47 = puVar8[2];
                puVar9[1] = puVar8[1];
                *puVar9 = uVar52;
                puVar9[3] = uVar49;
                puVar9[2] = uVar47;
                uVar47 = puVar8[4];
                puVar9[5] = puVar8[5];
                puVar9[4] = uVar47;
                puVar8 = (undefined8 *)((int)*puVar36 + (uVar34 - 3) * 0x30);
                puVar9 = (undefined8 *)((int)*puVar36 + (uVar34 - 4) * 0x30);
                uVar34 = uVar34 - 4;
                uVar52 = *puVar9;
                uVar49 = puVar9[3];
                uVar47 = puVar9[2];
                puVar8[1] = puVar9[1];
                *puVar8 = uVar52;
                puVar8[3] = uVar49;
                puVar8[2] = uVar47;
                uVar47 = puVar9[4];
                puVar8[5] = puVar9[5];
                puVar8[4] = uVar47;
              } while (uVar29 + 3 < uVar34);
              if (uVar34 <= uVar29) goto LAB_10064280;
            }
            do {
              puVar8 = (undefined8 *)((int)*puVar36 + uVar34 * 0x30);
              uVar34 = uVar34 - 1;
              puVar8[1] = puVar8[-5];
              *puVar8 = puVar8[-6];
              puVar8[3] = puVar8[-3];
              puVar8[2] = puVar8[-4];
              puVar8[5] = puVar8[-1];
              puVar8[4] = puVar8[-2];
            } while (uVar29 < uVar34);
          }
LAB_10064280:
          *(int *)((int)param_1 + 0xf72c) = *(int *)((int)param_1 + 0xf72c) + 1;
          puVar16 = (ulonglong *)((int)*puVar36 + uVar29 * 0x30);
          puVar16[1] = local_7d0[1];
          *puVar16 = local_7d0[0];
          puVar16[3] = local_7d0[3];
          puVar16[2] = local_7d0[2];
          puVar16[4] = local_7d0[4];
          iVar17 = (int)*puVar36 + uVar29 * 0x30;
          goto LAB_100642b4;
        }
      }
      else {
        uVar22 = 0;
        do {
          if (*(ulonglong *)((int)*puVar36 + (uVar22 + uVar29 * 6) * 8) != local_7d0[uVar22])
          goto LAB_100640d0;
          uVar22 = uVar22 + 1;
        } while (uVar22 < 5);
        iVar17 = (int)*puVar36 + uVar29 * 0x30;
LAB_100642b4:
        *(undefined4 **)(iVar17 + 0x28) = puVar18;
      }
      puVar16 = (ulonglong *)FUN_1007e1e8(puVar18,local_898);
    }
    else {
      uVar29 = 0;
      uVar22 = uVar34;
      do {
        uVar28 = uVar22 + uVar29 >> 1;
        puVar16 = (ulonglong *)((int)param_1[0x1ee5] + uVar28 * 0x30);
        iVar17 = 0;
        if (((((*puVar16 == local_858) && (iVar17 = 1, puVar16[1] == uVar23)) &&
             (iVar17 = 2, puVar16[2] == uVar31)) &&
            ((iVar17 = 3, puVar16[3] == uVar26 && (iVar17 = 4, puVar16[4] == uVar35)))) ||
           (uVar10 = uVar28, puVar16[iVar17] <= local_7d0[iVar17])) {
          iVar17 = 0;
          if ((((*puVar16 == local_858) && (iVar17 = 1, puVar16[1] == uVar23)) &&
              ((iVar17 = 2, puVar16[2] == uVar31 &&
               ((iVar17 = 3, puVar16[3] == uVar26 && (iVar17 = 4, puVar16[4] == uVar35)))))) ||
             (local_7d0[iVar17] <= puVar16[iVar17])) break;
          uVar29 = uVar28 + 1;
          uVar28 = uVar29;
          uVar10 = uVar22;
        }
        uVar22 = uVar10;
      } while (uVar22 != uVar29);
      if (uVar28 == uVar34) goto LAB_10063e8c;
      uVar34 = 0;
      do {
        if (*(ulonglong *)((int)param_1[0x1ee5] + (uVar34 + uVar28 * 6) * 8) != local_7d0[uVar34])
        goto LAB_10063e8c;
        uVar34 = uVar34 + 1;
      } while (uVar34 < 5);
      piVar2 = (int *)((int)param_1[0x1ee5] + uVar28 * 0x30 + 0x28);
      if (piVar2 == (int *)0x0) goto LAB_10063e8c;
      piVar2 = (int *)(*piVar2 + 0xc);
      iVar17 = *piVar2;
      uVar34 = *(uint *)(iVar17 + 8);
      if (uVar34 == 0) {
LAB_10063ae0:
        uVar21 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar21,&local_7a0,local_898);
        puVar18 = (undefined4 *)*piVar2;
        uVar29 = 0;
        puVar24 = puVar18 + 2;
        uVar34 = *puVar24;
        if (uVar34 != 0) {
          uVar22 = 0;
          uVar28 = uVar34;
          do {
            uVar29 = uVar28 + uVar22 >> 1;
            uVar23 = *(ulonglong *)(puVar18[1] + uVar29 * 0x68);
            uVar10 = uVar29;
            if (uVar23 <= local_898) {
              if (local_898 <= uVar23) break;
              uVar22 = uVar29 + 1;
              uVar29 = uVar22;
              uVar10 = uVar28;
            }
            uVar28 = uVar10;
          } while (uVar28 != uVar22);
        }
        if ((uVar29 == uVar34) ||
           (puVar16 = (ulonglong *)(puVar18[1] + uVar29 * 0x68), *puVar16 != local_898)) {
          puVar3 = puVar18 + 3;
          uVar22 = *puVar3;
          piVar2 = puVar18 + 1;
          if (uVar22 == uVar34) {
            local_868 = (ulonglong *)&DAT_00000010;
            if (uVar22 != 0) {
              local_868 = (ulonglong *)(uVar22 << 1);
            }
            iVar17 = 0x680;
            if (uVar22 != 0) {
              iVar17 = uVar22 * 0xd0;
            }
            iVar17 = FUN_10156250(iVar17);
            if (iVar17 != 0) {
              local_858 = CONCAT44(local_858._4_4_,puVar18);
              uVar34 = 0;
              if (*puVar24 != 0) {
                do {
                  puVar8 = (undefined8 *)(iVar17 + uVar34 * 0x68);
                  puVar9 = (undefined8 *)(*piVar2 + uVar34 * 0x68);
                  uVar34 = uVar34 + 1;
                  uVar52 = *puVar9;
                  uVar49 = puVar9[3];
                  uVar47 = puVar9[2];
                  puVar8[1] = puVar9[1];
                  *puVar8 = uVar52;
                  puVar8[3] = uVar49;
                  puVar8[2] = uVar47;
                  uVar52 = puVar9[4];
                  uVar49 = puVar9[7];
                  uVar47 = puVar9[6];
                  puVar8[5] = puVar9[5];
                  puVar8[4] = uVar52;
                  puVar8[7] = uVar49;
                  puVar8[6] = uVar47;
                  uVar52 = puVar9[8];
                  uVar49 = puVar9[0xb];
                  uVar47 = puVar9[10];
                  puVar8[9] = puVar9[9];
                  puVar8[8] = uVar52;
                  puVar8[0xb] = uVar49;
                  puVar8[10] = uVar47;
                  puVar8[0xc] = puVar9[0xc];
                  local_8ac = puVar18;
                } while (uVar34 < *puVar24);
              }
              FUN_10156270(*puVar18);
              *piVar2 = iVar17;
              *(int *)local_858 = iVar17;
              *puVar3 = (uint)local_868;
            }
          }
          uVar34 = *puVar24;
          if (*puVar3 != uVar34) {
            if (uVar29 < uVar34) {
              if (3 < uVar34 - uVar29) {
                do {
                  puVar8 = (undefined8 *)(*piVar2 + uVar34 * 0x68);
                  puVar8[1] = puVar8[-0xc];
                  *puVar8 = puVar8[-0xd];
                  puVar8[3] = puVar8[-10];
                  puVar8[2] = puVar8[-0xb];
                  puVar8[5] = puVar8[-8];
                  puVar8[4] = puVar8[-9];
                  puVar8[7] = puVar8[-6];
                  puVar8[6] = puVar8[-7];
                  puVar8[9] = puVar8[-4];
                  puVar8[8] = puVar8[-5];
                  puVar8[0xb] = puVar8[-2];
                  puVar8[10] = puVar8[-3];
                  puVar8[0xc] = puVar8[-1];
                  puVar8 = (undefined8 *)(*piVar2 + (uVar34 - 2) * 0x68);
                  iVar17 = *piVar2 + uVar34 * 0x68;
                  uVar52 = *puVar8;
                  uVar49 = puVar8[3];
                  uVar47 = puVar8[2];
                  *(undefined8 *)(iVar17 + -0x60) = puVar8[1];
                  *(undefined8 *)(iVar17 + -0x68) = uVar52;
                  *(undefined8 *)(iVar17 + -0x50) = uVar49;
                  *(undefined8 *)(iVar17 + -0x58) = uVar47;
                  uVar52 = puVar8[4];
                  uVar49 = puVar8[7];
                  uVar47 = puVar8[6];
                  *(undefined8 *)(iVar17 + -0x40) = puVar8[5];
                  *(undefined8 *)(iVar17 + -0x48) = uVar52;
                  *(undefined8 *)(iVar17 + -0x30) = uVar49;
                  *(undefined8 *)(iVar17 + -0x38) = uVar47;
                  uVar52 = puVar8[8];
                  uVar49 = puVar8[0xb];
                  uVar47 = puVar8[10];
                  *(undefined8 *)(iVar17 + -0x20) = puVar8[9];
                  *(undefined8 *)(iVar17 + -0x28) = uVar52;
                  *(undefined8 *)(iVar17 + -0x10) = uVar49;
                  *(undefined8 *)(iVar17 + -0x18) = uVar47;
                  *(undefined8 *)(iVar17 + -8) = puVar8[0xc];
                  puVar8 = (undefined8 *)(*piVar2 + (uVar34 - 3) * 0x68);
                  puVar9 = (undefined8 *)(*piVar2 + (uVar34 - 2) * 0x68);
                  uVar52 = *puVar8;
                  uVar49 = puVar8[3];
                  uVar47 = puVar8[2];
                  puVar9[1] = puVar8[1];
                  *puVar9 = uVar52;
                  puVar9[3] = uVar49;
                  puVar9[2] = uVar47;
                  uVar52 = puVar8[4];
                  uVar49 = puVar8[7];
                  uVar47 = puVar8[6];
                  puVar9[5] = puVar8[5];
                  puVar9[4] = uVar52;
                  puVar9[7] = uVar49;
                  puVar9[6] = uVar47;
                  uVar52 = puVar8[8];
                  uVar49 = puVar8[0xb];
                  uVar47 = puVar8[10];
                  puVar9[9] = puVar8[9];
                  puVar9[8] = uVar52;
                  puVar9[0xb] = uVar49;
                  puVar9[10] = uVar47;
                  puVar9[0xc] = puVar8[0xc];
                  puVar8 = (undefined8 *)(*piVar2 + (uVar34 - 3) * 0x68);
                  puVar9 = (undefined8 *)(*piVar2 + (uVar34 - 4) * 0x68);
                  uVar34 = uVar34 - 4;
                  uVar52 = *puVar9;
                  uVar49 = puVar9[3];
                  uVar47 = puVar9[2];
                  puVar8[1] = puVar9[1];
                  *puVar8 = uVar52;
                  puVar8[3] = uVar49;
                  puVar8[2] = uVar47;
                  uVar52 = puVar9[4];
                  uVar49 = puVar9[7];
                  uVar47 = puVar9[6];
                  puVar8[5] = puVar9[5];
                  puVar8[4] = uVar52;
                  puVar8[7] = uVar49;
                  puVar8[6] = uVar47;
                  uVar52 = puVar9[8];
                  uVar49 = puVar9[0xb];
                  uVar47 = puVar9[10];
                  puVar8[9] = puVar9[9];
                  puVar8[8] = uVar52;
                  puVar8[0xb] = uVar49;
                  puVar8[10] = uVar47;
                  puVar8[0xc] = puVar9[0xc];
                } while (uVar29 + 3 < uVar34);
                local_8ac = puVar18;
                if (uVar34 <= uVar29) goto LAB_10063e08;
              }
              do {
                puVar8 = (undefined8 *)(*piVar2 + uVar34 * 0x68);
                uVar34 = uVar34 - 1;
                puVar8[1] = puVar8[-0xc];
                *puVar8 = puVar8[-0xd];
                puVar8[3] = puVar8[-10];
                puVar8[2] = puVar8[-0xb];
                puVar8[5] = puVar8[-8];
                puVar8[4] = puVar8[-9];
                puVar8[7] = puVar8[-6];
                puVar8[6] = puVar8[-7];
                puVar8[9] = puVar8[-4];
                puVar8[8] = puVar8[-5];
                puVar8[0xb] = puVar8[-2];
                puVar8[10] = puVar8[-3];
                puVar8[0xc] = puVar8[-1];
              } while (uVar29 < uVar34);
            }
LAB_10063e08:
            *puVar24 = *puVar24 + 1;
            *(ulonglong *)(*piVar2 + uVar29 * 0x68 + 8) = local_898;
            iVar17 = *piVar2 + uVar29 * 0x68;
            *(ulonglong *)(iVar17 + 0x18) = CONCAT44(fStack_794,fStack_798);
            *(ulonglong *)(iVar17 + 0x10) = CONCAT44(fStack_79c,local_7a0);
            *(ulonglong *)(iVar17 + 0x28) = CONCAT44(local_784,local_788);
            *(ulonglong *)(iVar17 + 0x20) = CONCAT44(local_78c,local_790);
            *(ulonglong *)(iVar17 + 0x38) = CONCAT44(fStack_774,fStack_778);
            *(ulonglong *)(iVar17 + 0x30) = CONCAT44(fStack_77c,local_780);
            *(ulonglong *)(iVar17 + 0x48) = CONCAT44(local_764,local_768);
            *(ulonglong *)(iVar17 + 0x40) = CONCAT44(local_76c,local_770);
            *(ulonglong *)(iVar17 + 0x58) = uStack_758;
            *(ulonglong *)(iVar17 + 0x50) = local_760;
            *(ulonglong *)(iVar17 + 0x60) = local_750;
            *(ulonglong *)(*piVar2 + uVar29 * 0x68) = local_898;
          }
        }
        else {
          puVar16[3] = CONCAT44(fStack_794,fStack_798);
          puVar16[2] = CONCAT44(fStack_79c,local_7a0);
          puVar16[5] = CONCAT44(local_784,local_788);
          puVar16[4] = CONCAT44(local_78c,local_790);
          puVar16[7] = CONCAT44(fStack_774,fStack_778);
          puVar16[6] = CONCAT44(fStack_77c,local_780);
          puVar16[9] = CONCAT44(local_764,local_768);
          puVar16[8] = CONCAT44(local_76c,local_770);
          puVar16[0xb] = uStack_758;
          puVar16[10] = local_760;
          puVar16[0xc] = local_750;
        }
        puVar16 = (ulonglong *)(puVar18[1] + uVar29 * 0x68 + 0x10);
      }
      else {
        uVar29 = 0;
        uVar22 = uVar34;
        do {
          uVar28 = uVar22 + uVar29 >> 1;
          uVar23 = *(ulonglong *)(*(int *)(iVar17 + 4) + uVar28 * 0x68);
          uVar10 = uVar28;
          if (uVar23 <= local_898) {
            if (local_898 <= uVar23) break;
            uVar29 = uVar28 + 1;
            uVar28 = uVar29;
            uVar10 = uVar22;
          }
          uVar22 = uVar10;
        } while (uVar22 != uVar29);
        if (((uVar28 == uVar34) ||
            (puVar16 = (ulonglong *)(*(int *)(iVar17 + 4) + uVar28 * 0x68), *puVar16 != local_898))
           || (puVar16 == (ulonglong *)0xfffffff0)) goto LAB_10063ae0;
        puVar16 = puVar16 + 2;
      }
    }
    puVar24 = local_8a4;
    if (puVar16 != (ulonglong *)0x0) {
      local_7f0 = puVar16[10];
      uStack_838 = (undefined4)puVar16[1];
      uStack_834 = (undefined4)(puVar16[1] >> 0x20);
      local_840 = (int)*puVar16;
      uStack_83c = (undefined4)(*puVar16 >> 0x20);
      uStack_828 = (undefined4)puVar16[3];
      uStack_824 = (undefined4)(puVar16[3] >> 0x20);
      uStack_830 = (undefined4)puVar16[2];
      uStack_82c = (undefined4)(puVar16[2] >> 0x20);
      uStack_808 = puVar16[7];
      local_810 = puVar16[6];
      uStack_818 = (undefined4)puVar16[5];
      iStack_814 = (int)(puVar16[5] >> 0x20);
      local_820 = (undefined4)puVar16[4];
      uStack_81c = (undefined4)(puVar16[4] >> 0x20);
      uStack_7f8 = puVar16[9];
      local_800 = puVar16[8];
    }
  }
LAB_10064304:
  if (local_840 == 0) {
    local_840 = *(int *)(*(int *)((int)param_1 + 0xf6c4) + local_8a8 * 4 + 0x4c);
    iVar17 = local_8a8 * 0x28;
    uStack_834 = (undefined4)*(undefined8 *)(iVar17 + 0x10186828);
    uStack_830 = (undefined4)((ulonglong)*(undefined8 *)(iVar17 + 0x10186828) >> 0x20);
    uStack_83c = (undefined4)*(undefined8 *)(iVar17 + 0x10186820);
    uStack_838 = (undefined4)((ulonglong)*(undefined8 *)(iVar17 + 0x10186820) >> 0x20);
    uStack_824 = (undefined4)*(undefined8 *)(iVar17 + 0x10186838);
    local_820 = (undefined4)((ulonglong)*(undefined8 *)(iVar17 + 0x10186838) >> 0x20);
    uStack_82c = (undefined4)*(undefined8 *)(iVar17 + 0x10186830);
    uStack_828 = (undefined4)((ulonglong)*(undefined8 *)(iVar17 + 0x10186830) >> 0x20);
    uStack_81c = (undefined4)*(undefined8 *)(iVar17 + 0x10186840);
    uStack_818 = (undefined4)((ulonglong)*(undefined8 *)(iVar17 + 0x10186840) >> 0x20);
    puVar24 = (uint *)((int)param_1 + 0x7634);
  }
  iVar17 = local_840;
  if ((((*puVar24 >> 2 & 1) != 0) && ((local_8a8 & 0xfffffff7) == 0)) &&
     (*(char *)((int)param_1 + 0xf673) != '\0')) {
    fVar55 = *(float *)((int)param_1 + 0x7584);
    fVar54 = *(float *)(param_1 + 0xeb1);
    fVar51 = *(float *)((int)param_1 + 0x7594);
    fVar46 = *(float *)(param_1 + 0xeb3);
    fVar39 = *(float *)((int)param_1 + 0x75c4);
    fVar38 = *(float *)(param_1 + 0xeb9);
    fVar57 = *(float *)((int)param_1 + 0x75a4);
    fVar56 = *(float *)(param_1 + 0xeb5);
    fVar40 = *(float *)((int)param_1 + 0x75cc);
    fVar41 = *(float *)(param_1 + 0xeba);
    fVar59 = *(float *)((int)param_1 + 0x75b4);
    fVar58 = *(float *)(param_1 + 0xeb7);
    fVar43 = *(float *)((int)param_1 + 0x75d4);
    fVar42 = *(float *)(param_1 + 0xebb);
    fVar44 = *(float *)((int)param_1 + 0x75dc);
    fVar45 = *(float *)(param_1 + 0xebc);
    fVar68 = *(float *)((int)param_1 + 0x75e4);
    fVar67 = *(float *)(param_1 + 0xebd);
    fVar66 = *(float *)((int)param_1 + 0x75ec);
    fVar65 = *(float *)(param_1 + 0xebe);
    local_7a0 = fVar38 * fVar51 + fVar39 * fVar55 + fVar40 * fVar57 + fVar41 * fVar59;
    local_790 = fVar42 * fVar51 + fVar43 * fVar55 + fVar44 * fVar57 + fVar45 * fVar59;
    local_780 = fVar68 * fVar55 + fVar67 * fVar51 + fVar66 * fVar57 + fVar65 * fVar59;
    fVar64 = *(float *)((int)param_1 + 0x75f4);
    fVar63 = *(float *)(param_1 + 0xebf);
    fVar62 = *(float *)((int)param_1 + 0x75fc);
    fVar61 = *(float *)(param_1 + 0xec0);
    local_770 = fVar64 * fVar55 + fVar63 * fVar51 + fVar62 * fVar57 + fVar61 * fVar59;
    fStack_79c = fVar38 * fVar46 + fVar39 * fVar54 + fVar40 * fVar56 + fVar41 * fVar58;
    local_78c = fVar42 * fVar46 + fVar43 * fVar54 + fVar44 * fVar56 + fVar45 * fVar58;
    fStack_77c = fVar68 * fVar54 + fVar67 * fVar46 + fVar66 * fVar56 + fVar65 * fVar58;
    fVar60 = *(float *)((int)param_1 + 0x759c);
    fVar59 = *(float *)(param_1 + 0xeb4);
    local_76c = fVar64 * fVar54 + fVar63 * fVar46 + fVar62 * fVar56 + fVar61 * fVar58;
    fVar57 = *(float *)((int)param_1 + 0x758c);
    fVar56 = *(float *)(param_1 + 0xeb2);
    fVar55 = *(float *)((int)param_1 + 0x75ac);
    fVar54 = *(float *)(param_1 + 0xeb6);
    fVar51 = *(float *)((int)param_1 + 0x75bc);
    fVar46 = *(float *)(param_1 + 0xeb8);
    fStack_798 = fVar38 * fVar60 + fVar39 * fVar57 + fVar40 * fVar55 + fVar41 * fVar51;
    local_788 = fVar42 * fVar60 + fVar43 * fVar57 + fVar44 * fVar55 + fVar45 * fVar51;
    fStack_778 = fVar68 * fVar57 + fVar67 * fVar60 + fVar66 * fVar55 + fVar65 * fVar51;
    local_768 = fVar64 * fVar57 + fVar63 * fVar60 + fVar62 * fVar55 + fVar61 * fVar51;
    fStack_794 = fVar38 * fVar59 + fVar39 * fVar56 + fVar40 * fVar54 + fVar41 * fVar46;
    local_784 = fVar42 * fVar59 + fVar43 * fVar56 + fVar44 * fVar54 + fVar45 * fVar46;
    fStack_774 = fVar68 * fVar56 + fVar67 * fVar59 + fVar66 * fVar54 + fVar65 * fVar46;
    local_764 = fVar64 * fVar56 + fVar63 * fVar59 + fVar62 * fVar54 + fVar61 * fVar46;
    puVar16 = (ulonglong *)FUN_1003ba20(&local_7a0,param_1 + 0xd70,0);
    *(undefined1 *)((int)param_1 + 0xf673) = 0;
    *(undefined1 *)((int)param_1 + 0xf671) = 1;
  }
  bVar14 = (local_8a8 - 5 & 0xfffffff7) == 0;
  if (bVar14) {
    iVar19 = 0x94;
  }
  else {
    iVar19 = 0x90;
  }
  uVar29 = 0;
  cVar7 = *(char *)((int)param_1 + 0x764c);
  *(bool *)((int)param_1 + 0x764c) = bVar14;
  *(byte *)(param_1 + 0x1ecd) = bVar14 != (bool)cVar7 | (byte)param_1[0x1ecd];
  uVar34 = (uint)param_1[0x1ee2];
  uVar23 = 0x8000000000000000;
  if (uVar25 != 0xff) {
    uVar23 = 0;
  }
  uVar23 = uVar23 | *param_3;
  if (uVar34 != 0) {
    uVar25 = 0;
    uVar22 = uVar34;
    do {
      uVar29 = uVar22 + uVar25 >> 1;
      uVar31 = *(ulonglong *)((int)param_1[0x1ee1] + uVar29 * 0x18);
      uVar28 = uVar29;
      if (uVar31 <= uVar23) {
        if (uVar23 <= uVar31) break;
        uVar25 = uVar29 + 1;
        uVar29 = uVar25;
        uVar28 = uVar22;
      }
      uVar22 = uVar28;
    } while (uVar22 != uVar25);
  }
  if ((uVar29 == uVar34) || (*(ulonglong *)(uVar29 * 0x18 + (int)param_1[0x1ee1]) != uVar23)) {
    if (uVar34 == *(uint *)((int)param_1 + 0xf70c)) {
      uVar34 = *(uint *)((int)param_1 + 0xf70c) << 1;
      uVar21 = (undefined4)((ulonglong)uVar34 * 0x18);
      if ((ulonglong)uVar34 * 0x18 >> 0x20 != 0) {
        uVar21 = 0xffffffff;
      }
      iVar20 = FUN_10156250(uVar21);
      puVar16 = (ulonglong *)0x0;
      iVar37 = iVar20;
      if (iVar20 != 0) {
        for (; 3 < uVar34; uVar34 = uVar34 - 4) {
          *(undefined8 *)(iVar37 + 8) = 0;
          *(undefined1 *)(iVar37 + 0x10) = 0;
          *(undefined8 *)(iVar37 + 0x20) = 0;
          *(undefined1 *)(iVar37 + 0x28) = 0;
          *(undefined8 *)(iVar37 + 0x38) = 0;
          *(undefined1 *)(iVar37 + 0x40) = 0;
          *(undefined8 *)(iVar37 + 0x50) = 0;
          *(undefined1 *)(iVar37 + 0x58) = 0;
          iVar37 = iVar37 + 0x60;
        }
        for (; uVar34 != 0; uVar34 = uVar34 - 1) {
          *(undefined8 *)(iVar37 + 8) = 0;
          *(undefined1 *)(iVar37 + 0x10) = 0;
          iVar37 = iVar37 + 0x18;
        }
        uVar34 = 0;
        if (*(int *)((int)param_1 + 0xf70c) != 0) {
          do {
            puVar8 = (undefined8 *)((int)param_1[0x1ee1] + uVar34 * 0x18);
            puVar9 = (undefined8 *)(iVar20 + uVar34 * 0x18);
            uVar34 = uVar34 + 1;
            uVar47 = *puVar8;
            puVar9[1] = puVar8[1];
            *puVar9 = uVar47;
            puVar9[2] = puVar8[2];
          } while (uVar34 < *(uint *)((int)param_1 + 0xf70c));
        }
        puVar16 = (ulonglong *)FUN_10156270((int)param_1[0x1ee1]);
        *(int *)(param_1 + 0x1ee1) = iVar20;
        *(int *)((int)param_1 + 0xf70c) = *(int *)((int)param_1 + 0xf70c) << 1;
      }
    }
    uVar34 = (uint)param_1[0x1ee2];
    if (uVar29 < uVar34) {
      if (3 < uVar34 - uVar29) {
        do {
          puVar8 = (undefined8 *)((int)param_1[0x1ee1] + uVar34 * 0x18);
          puVar8[1] = puVar8[-2];
          *puVar8 = puVar8[-3];
          puVar8[2] = puVar8[-1];
          puVar8 = (undefined8 *)((int)param_1[0x1ee1] + (uVar34 - 2) * 0x18);
          iVar37 = (int)param_1[0x1ee1] + uVar34 * 0x18;
          uVar47 = *puVar8;
          *(undefined8 *)(iVar37 + -0x10) = puVar8[1];
          *(undefined8 *)(iVar37 + -0x18) = uVar47;
          *(undefined8 *)(iVar37 + -8) = puVar8[2];
          puVar8 = (undefined8 *)((int)param_1[0x1ee1] + (uVar34 - 3) * 0x18);
          puVar9 = (undefined8 *)((int)param_1[0x1ee1] + (uVar34 - 2) * 0x18);
          uVar47 = *puVar8;
          puVar9[1] = puVar8[1];
          *puVar9 = uVar47;
          puVar9[2] = puVar8[2];
          puVar8 = (undefined8 *)((int)param_1[0x1ee1] + (uVar34 - 3) * 0x18);
          puVar9 = (undefined8 *)((int)param_1[0x1ee1] + (uVar34 - 4) * 0x18);
          uVar34 = uVar34 - 4;
          uVar47 = *puVar9;
          puVar8[1] = puVar9[1];
          *puVar8 = uVar47;
          puVar8[2] = puVar9[2];
        } while (uVar29 + 3 < uVar34);
        if (uVar34 <= uVar29) goto LAB_100648d0;
      }
      do {
        puVar8 = (undefined8 *)((int)param_1[0x1ee1] + uVar34 * 0x18);
        uVar34 = uVar34 - 1;
        puVar8[1] = puVar8[-2];
        *puVar8 = puVar8[-3];
        puVar8[2] = puVar8[-1];
      } while (uVar29 < uVar34);
    }
LAB_100648d0:
    iVar20 = uVar29 * 0x18;
    *(ulonglong *)(iVar20 + (int)param_1[0x1ee1]) = uVar23;
    iVar37 = iVar20 + (int)param_1[0x1ee1];
    *(uint **)(iVar37 + 8) = param_3;
    *(char *)(iVar37 + 0xc) = (char)local_7e0;
    *(undefined2 *)(iVar37 + 0xd) = local_898._5_2_;
    *(undefined1 *)(iVar37 + 0xf) = local_898._7_1_;
    uVar21 = FUN_1008a608(puVar16,param_3,auStack_740,local_7e0);
    uVar21 = FUN_10138ba0(*(int *)((int)param_1 + 0xf714) + 0x1670,auStack_740,uVar21);
    *(undefined4 *)(iVar20 + (int)param_1[0x1ee1] + 0x10) = uVar21;
    *(int *)(param_1 + 0x1ee2) = (int)param_1[0x1ee2] + 1;
  }
  iVar37 = iStack_814;
  iVar20 = local_874;
  local_8a4 = *(uint **)(uVar29 * 0x18 + (int)param_1[0x1ee1] + 0x10);
  if ((local_8a0 == 1) &&
     (((*(char *)((int)param_1 + 0x7646) != '\0' && (*local_848 != 0)) ||
      (*(char *)((int)param_1 + 0x7647) != '\0')))) {
    cVar7 = '\x01';
    iVar37 = *(int *)(iVar19 + *(int *)((int)param_1 + 0xf6c4));
    iStack_814 = iVar37;
LAB_100649dc:
    if (local_8a8 == 6) {
      iStack_814 = *(int *)(*(int *)((int)param_1 + 0xf6c4) + 0x98);
      puVar16 = (ulonglong *)&DAT_10186750;
LAB_10064a7c:
      uStack_808 = puVar16[1];
      local_810 = *puVar16;
      uStack_7f8 = puVar16[3];
      local_800 = puVar16[2];
      local_7f0 = puVar16[4];
      iVar17 = local_840;
      iVar37 = iStack_814;
    }
    else {
      if (local_8a8 == 7) {
        iStack_814 = *(int *)(*(int *)((int)param_1 + 0xf6c4) + 0x9c);
        puVar16 = (ulonglong *)&DAT_10186778;
        goto LAB_10064a7c;
      }
      if (local_8a8 == 0xe) {
        iStack_814 = *(int *)(*(int *)((int)param_1 + 0xf6c4) + 0xa0);
        puVar16 = (ulonglong *)&DAT_101867a0;
        goto LAB_10064a7c;
      }
      if (local_8a8 == 0xf) {
        iStack_814 = *(int *)(*(int *)((int)param_1 + 0xf6c4) + 0xa4);
        puVar16 = (ulonglong *)&DAT_101867c8;
        goto LAB_10064a7c;
      }
    }
    if (cVar7 != '\0') {
      uVar34 = (uint)*(byte *)((int)param_1 + 0x7649);
      goto LAB_10064ab4;
    }
  }
  else {
    cVar7 = '\0';
    if (iStack_814 == 0) {
      iStack_814 = 0;
      goto LAB_100649dc;
    }
  }
  uVar34 = *(uint *)((int)param_1 + 0x6f1c);
LAB_10064ab4:
  uVar25 = (0x1000 - *(int *)((int)param_1 + 0x54)) - (int)param_1[10];
  bVar14 = uVar25 < local_860;
  uVar29 = (0x1000 - (int)param_1[0xd]) - *(int *)((int)param_1 + 0x6c);
  bVar15 = *(char *)((int)param_1 + 0x7641) == '\0';
  puVar4 = &DAT_10193338;
  if (bVar15) {
    puVar4 = &DAT_10193358;
  }
  puVar5 = &DAT_101932f8;
  if (bVar15) {
    puVar5 = &DAT_10193318;
  }
  if ((((*(char *)((int)param_1 + 0x7642) != '\0') ||
       ((uint)param_1[0xd24] != local_88c || local_890 != 0)) ||
      (((*(int *)((int)param_1 + 0x100c) != local_870 ||
        (((int)param_1[0x1f9] != local_878 || ((int)param_1[0x1f82] != local_84c)))) ||
       ((int)param_1[0x1f7a] != local_874)))) ||
     ((((((*(int *)((int)param_1 + 0xf80c) != iVar17 || (*(int *)((int)param_1 + 0xf81c) != iVar37))
         || ((char)param_1[0xec9] != cVar7)) ||
        ((*(uint *)((int)param_1 + 0x6f1c) != (uVar34 & 0xff) ||
         (*(uint *)((int)param_1 + 0x761c) != *local_848)))) ||
       (*(int *)((int)param_1 + 0xf83c) != *(int *)(puVar5 + local_8a0 * 4))) ||
      ((((int)param_1[0x1f83] != *(int *)(puVar4 + local_8a0 * 4) ||
        (((*(int *)((int)param_1 + 0x6c) != 0) != (param_9 != 0) || uVar25 < local_860) ||
         uVar29 < param_9)) || ((uint *)*(int *)((int)param_1 + 0xf834) != local_8a4)))))) {
    iVar19 = local_878;
    if (local_874 != *(int *)((int)param_1 + 0xf6d4)) {
      iVar19 = 0;
    }
    local_860 = (char *)((int)param_1 + 0x7642);
    FUN_10065560(param_1,bVar14,uVar29 < param_9,iVar19);
    if (iVar20 == *(int *)((int)param_1 + 0xf6d4)) {
      local_870 = *(int *)((int)param_1 + 0x5c);
    }
    if (*local_860 != '\0') {
      *(undefined1 *)((int)param_1 + 0xf669) = 1;
      *(byte *)((int)param_1 + 0xf664) = *(byte *)((int)param_1 + 0xf664) | 1;
    }
    if (local_890 != 0) {
      *(uint *)((int)param_1 + 0x6e84) = (uint)*local_850;
      *(uint *)((int)param_1 + 0x6e94) = (uint)*local_86c;
      *(uint *)((int)param_1 + 0x6ea4) = (uint)*local_864;
      *(uint *)((int)param_1 + 0x6eb4) = (uint)*local_85c;
      *(uint *)((int)param_1 + 0x6ec4) = (uint)*local_888;
      *(uint *)((int)param_1 + 0x6ed4) = (uint)*local_884;
      *(uint *)((int)param_1 + 0x6ee4) = (uint)*local_880;
      *(uint *)((int)param_1 + 0x6ef4) = (uint)*local_87c;
      *(undefined1 *)((int)param_1 + 0xf671) = 1;
    }
    if ((uint)param_1[0xd24] != local_88c) {
      *(uint *)(param_1 + 0xd24) = local_88c;
      *(undefined1 *)((int)param_1 + 0xf671) = 1;
    }
    if ((int)param_1[0x1f9] != local_878) {
      *(int *)(param_1 + 0x1f9) = local_878;
      *(undefined1 *)((int)param_1 + 0xf66f) = 1;
    }
    if ((int)param_1[0x1f7a] != local_874) {
      *(int *)(param_1 + 0x1f7a) = local_874;
      *(undefined1 *)((int)param_1 + 0xf66f) = 1;
    }
    if (*(int *)((int)param_1 + 0x100c) != local_870) {
      *(int *)((int)param_1 + 0x100c) = local_870;
      *(undefined1 *)((int)param_1 + 0xf66f) = 1;
    }
    if ((int)param_1[0x1f82] != local_84c) {
      *(int *)(param_1 + 0x1f82) = local_84c;
      *(undefined1 *)(param_1 + 0x1ece) = 1;
    }
    if ((uint *)*(int *)((int)param_1 + 0xf834) != local_8a4) {
      *(int *)((int)param_1 + 0xf834) = (int)local_8a4;
      *(undefined1 *)((int)param_1 + 0xfd99) = 1;
    }
    if (*(int *)((int)param_1 + 0xf81c) != iVar37) {
      *(int *)((int)param_1 + 0xf81c) = iVar37;
      if (iVar37 == 0) {
        param_1[0x1fa9] = 0;
        param_1[0x1fa8] = 0;
        param_1[0x1fab] = 0;
        param_1[0x1faa] = 0;
        param_1[0x1fac] = 0;
        *(undefined1 *)((int)param_1 + 0xfd99) = 1;
      }
      else {
        param_1[0x1fa9] = uStack_808;
        param_1[0x1fa8] = local_810;
        param_1[0x1fab] = uStack_7f8;
        param_1[0x1faa] = local_800;
        param_1[0x1fac] = local_7f0;
        *(undefined1 *)((int)param_1 + 0xfd99) = 1;
      }
    }
    if (*(int *)((int)param_1 + 0xf80c) != iVar17) {
      *(int *)((int)param_1 + 0xf80c) = iVar17;
      param_1[0x1fa4] = CONCAT44(uStack_830,uStack_834);
      param_1[0x1fa3] = CONCAT44(uStack_838,uStack_83c);
      param_1[0x1fa6] = CONCAT44(local_820,uStack_824);
      param_1[0x1fa5] = CONCAT44(uStack_828,uStack_82c);
      param_1[0x1fa7] = CONCAT44(uStack_818,uStack_81c);
      iVar17 = *(int *)((int)param_1 + 0xf7f4);
      *(undefined4 *)((int)param_1 + 0xf7f4) = 0;
      *(byte *)((int)param_1 + 0xf6a2) = iVar17 != 0 | *(byte *)((int)param_1 + 0xf6a2);
      *(undefined1 *)((int)param_1 + 0xfd99) = 1;
    }
    if ((*(uint *)((int)param_1 + 0x761c) != param_3[1]) ||
       (*(char *)((int)param_1 + 0x7642) != '\0')) {
      *(uint *)((int)param_1 + 0x761c) = param_3[1];
      *(undefined1 *)((int)param_1 + 0xf66e) = 1;
    }
    if ((int)param_1[0x1f83] != *(int *)(puVar4 + local_8a0 * 4)) {
      *(int *)(param_1 + 0x1f83) = *(int *)(puVar4 + local_8a0 * 4);
      *(undefined1 *)(param_1 + 0x1fb3) = 1;
    }
    if (*(int *)((int)param_1 + 0xf83c) != *(int *)(puVar5 + local_8a0 * 4)) {
      *(int *)((int)param_1 + 0xf83c) = *(int *)(puVar5 + local_8a0 * 4);
      *(undefined1 *)((int)param_1 + 0xfd99) = 1;
    }
    if ((char)param_1[0xec9] != cVar7) {
      *(char *)(param_1 + 0xec9) = cVar7;
      *(undefined1 *)((int)param_1 + 0xf66d) = 1;
    }
    if (*(uint *)((int)param_1 + 0x6f1c) != (uVar34 & 0xff)) {
      *(uint *)((int)param_1 + 0x6f1c) = uVar34 & 0xff;
      *(undefined1 *)((int)param_1 + 0xf671) = 1;
    }
    bVar27 = *(byte *)((int)param_1 + 0x7642);
    *(byte *)((int)param_1 + 0xf66c) = *(byte *)((int)param_1 + 0xf66c) | bVar27;
    *(byte *)((int)param_1 + 0xf66b) = *(byte *)((int)param_1 + 0xf66b) | bVar27;
    *(byte *)((int)param_1 + 0xf66d) = *(byte *)((int)param_1 + 0xf66d) | bVar27;
    *(byte *)(param_1 + 0x1ecd) = (byte)param_1[0x1ecd] | bVar27;
    if (bVar27 != 0) {
      *(undefined1 *)((int)param_1 + 0x7642) = 0;
      FUN_1007fe50(param_1);
    }
  }
  return;
}

