/*
 * FUN_100523f0 at 100523f0
 * undefined FUN_100523f0(void)
 * Address ranges: 100523f0-100544b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100523f0(ulonglong *param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  bool bVar15;
  bool bVar16;
  ulonglong *puVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  ulonglong *puVar28;
  undefined4 *puVar29;
  ulonglong uVar30;
  byte bVar31;
  uint uVar32;
  code *extraout_w11;
  ulonglong uVar33;
  longlong lVar34;
  ulonglong uVar35;
  undefined4 *puVar36;
  uint uVar37;
  ulonglong *puVar38;
  int iVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  float fVar52;
  undefined8 uVar53;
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
  undefined4 *local_38c;
  undefined4 *local_388;
  uint local_384;
  ulonglong *local_380;
  ulonglong *local_37c;
  ulonglong local_378;
  uint local_370;
  ulonglong *local_36c;
  ulonglong *local_368;
  int local_364;
  ulonglong *local_360;
  ulonglong *local_35c;
  undefined8 local_358;
  int local_350;
  uint local_34c;
  byte *local_348;
  byte *local_344;
  byte *local_340;
  int local_33c;
  int local_338;
  int local_334;
  byte *local_330;
  ulonglong local_328;
  byte *local_320;
  byte *local_31c;
  undefined *local_318;
  char *local_314;
  byte *local_310;
  uint *local_30c;
  byte *local_308;
  int local_304;
  int local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  ulonglong local_2d0;
  ulonglong uStack_2c8;
  ulonglong local_2c0;
  ulonglong uStack_2b8;
  ulonglong local_2b0;
  float local_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float local_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  ulonglong local_260;
  ulonglong uStack_258;
  ulonglong local_250;
  ulonglong local_240 [4];
  undefined1 auStack_220 [480];
  
  local_37c = param_1 + 0x1a00;
  local_380 = param_1 + 0xa00;
  local_36c = param_1 + 0x800;
  if ((char)param_3[7] == -1) {
    uVar37 = 0;
  }
  else {
    uVar37 = (uint)*(byte *)((int)param_3 + 0x1d);
  }
  local_384 = (uint)param_1[0xb28];
  if (local_384 < uVar37) {
    uVar37 = local_384;
  }
  bVar15 = (char)param_3[0xf] != -1;
  uVar21 = 2;
  if (bVar15) {
    uVar21 = 3;
  }
  cVar8 = (char)param_3[0xb];
  uVar25 = (uint)bVar15;
  if ((char)param_3[0x11] != -1) {
    uVar25 = uVar21;
  }
  uVar21 = 0;
  if (cVar8 != -1) {
    uVar21 = 4;
  }
  if (((char)param_3[0x13] != -1) && (uVar21 = 8, cVar8 != -1)) {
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
    uVar21 = *(uint *)(&DAT_1014ab30 + uVar37 * 4) | uVar21;
  }
  uVar37 = 0;
  if ((char)param_3[0x23] != -1) {
    uVar37 = 0x10000;
  }
  if (((char)param_3[0x25] != -1) && (uVar37 = 0x20000, (char)param_3[0x23] != -1)) {
    uVar37 = 0x30000;
  }
  uVar25 = 0x8000;
  if ((int)param_1[0xa52] == 0 || local_384 == 0) {
    uVar25 = 0;
  }
  local_30c = param_3 + 1;
  uVar22 = 0;
  if ((char)param_3[9] != -1) {
    uVar22 = uVar25;
  }
  local_34c = uVar37 | uVar21 | uVar22 | (uint)((char)param_3[0xd] != -1) << 0x13 |
              (uint)(*local_30c != 0) << 0x12;
  local_318 = (undefined *)(uint)(local_384 == 0xff);
  if ((2 < param_2 - 4U) || (bVar15 = true, *(float *)(param_1 + 0xae) < 2.0)) {
    bVar15 = false;
  }
  local_308 = (byte *)((int)param_3 + 0x4d);
  uVar35 = param_1[0x99b];
  if (((((*(uint *)((int)param_1 + 0x5214) == (uint)*local_308) &&
        (*(uint *)((int)param_1 + 0x5224) == (uint)*(byte *)((int)param_3 + 0x55))) &&
       (*(uint *)((int)param_1 + 0x5234) == (uint)*(byte *)((int)param_3 + 0x5d))) &&
      ((*(uint *)((int)param_1 + 0x5244) == (uint)*(byte *)((int)param_3 + 0x65) &&
       (*(uint *)((int)param_1 + 0x5254) == (uint)*(byte *)((int)param_3 + 0x6d))))) &&
     ((*(uint *)((int)param_1 + 0x5264) == (uint)*(byte *)((int)param_3 + 0x75) &&
      ((*(uint *)((int)param_1 + 0x5274) == (uint)*(byte *)((int)param_3 + 0x7d) &&
       (*(uint *)((int)param_1 + 0x5284) == (uint)*(byte *)((int)param_3 + 0x85))))))) {
    local_350 = 0;
  }
  else {
    local_350 = 1;
  }
  local_310 = (byte *)((int)param_3 + 0x6d);
  local_31c = (byte *)((int)param_3 + 0x65);
  local_320 = (byte *)((int)param_3 + 0x5d);
  local_330 = (byte *)((int)param_3 + 0x55);
  local_340 = (byte *)((int)param_3 + 0x85);
  local_344 = (byte *)((int)param_3 + 0x7d);
  local_348 = (byte *)((int)param_3 + 0x75);
  iVar39 = 0xda50;
  iVar18 = 0x5948;
  if (*local_30c == 0) {
    local_370 = 0;
    if (*(char *)((int)param_1 + 0x5957) != '\0') {
      local_370 = 8;
    }
  }
  else {
    if ((((uint)param_1[0xb29] >> 2 & 1) == 0) || (*(int *)((int)param_1 + 0x5944) == 0)) {
      local_370 = 2;
      uVar37 = 1;
    }
    else {
      local_370 = 4;
      uVar37 = 3;
    }
    if (((((int)param_1[0x1b4a] == 0) && ((char)param_1[0x10] != '\0')) &&
        (*(char *)((int)param_1 + 0x5953) == '\0')) &&
       (uVar25 = ((uint)param_1[199] & 0xaaaaaaaa) >> 1 | ((uint)param_1[199] & 0x55555555) << 1,
       uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2,
       uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4,
       uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8,
       (uint)LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10) < 5)) {
      local_370 = 5;
    }
    if (bVar15) {
      uVar37 = 6;
      local_370 = 7;
    }
    if (*(char *)((int)param_1 + 0xc) == '\0') {
      bVar16 = param_11 == 0;
    }
    else {
      bVar16 = cVar8 == -1 || param_11 == 0;
    }
    if (bVar16) {
      local_370 = uVar37;
    }
    if (((uVar21 & 0xf800) == 0 && uVar22 == 0) && (*(char *)((int)param_1 + 0x5957) == '\0')) {
      bVar16 = false;
    }
    else {
      bVar16 = true;
    }
    if (local_384 == 0xff) {
      bVar16 = true;
    }
    if (bVar16) {
      local_370 = local_370 + 8;
    }
  }
  local_360 = param_1 + 0xb29;
  param_1[0xd4] = param_1[0xd4] & 0xfffffffffbffffff;
  local_364 = param_2;
  local_33c = param_7;
  local_338 = param_4;
  local_334 = param_6;
  local_314 = (char *)param_8;
  local_304 = param_5;
  puVar17 = param_1;
  if (*(char *)((int)param_1 + 0xd9aa) != '\0') {
    iVar18 = 0x5948;
    puVar17 = (ulonglong *)FUN_10067e30(param_1);
    iVar39 = 0;
  }
  uStack_2f8 = 0;
  uStack_2f4 = 0;
  local_300 = 0;
  uStack_2fc = 0;
  uStack_2e8 = 0;
  uStack_2e4 = 0;
  uStack_2f0 = 0;
  uStack_2ec = 0;
  uStack_2d8 = 0;
  iStack_2d4 = 0;
  local_2e0 = 0;
  uStack_2dc = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  local_2b0 = 0;
  if (local_350 != 0) {
    *(uint *)(param_1 + 200) =
         (uint)*local_308 |
         ((uint)*local_330 |
         ((uint)*local_320 |
         ((uint)*local_31c |
         ((uint)*local_310 |
         ((uint)*local_348 | ((uint)*local_344 | (uint)*local_340 << 3) << 3) << 3) << 3) << 3) << 3
         ) << 3;
  }
  puVar28 = local_360;
  if (*(int *)(*(int *)((int)param_1 + 0xd9c4) + local_370 * 4 + 0x4c) == 0) {
    uVar37 = *(uint *)((int)local_36c + 0xcdc);
    if (((uVar37 & 1) == 0) || (*(char *)((int)param_1 + 0x574) != '\0')) {
      uVar33 = 0;
    }
    else {
      uVar33 = 0x800;
    }
    local_368 = (ulonglong *)((int)param_1 + iVar18);
    uVar21 = *(uint *)((int)param_1 + 0x5944);
    if ((*local_368 & 4) == 0) {
      uVar21 = 0;
    }
    local_358 = (ulonglong)uVar21;
    if (bVar15) {
      bVar15 = (uVar37 & 2) != 0;
      uVar30 = 0x100;
      if (bVar15) {
        uVar30 = 0x300;
      }
      if (((uVar37 >> 2 & 1) != 0) && (uVar30 = 0x500, bVar15)) {
        uVar30 = 0x700;
      }
      local_358 = uVar30 | local_358 | uVar33 | (ulonglong)(uint)uVar35 << 0xc;
    }
    if (*(int *)((int)param_1 + iVar39) == 0) {
      bVar31 = 0;
      uVar37 = ((uint)param_1[199] & 0xaaaaaaaa) >> 1 | ((uint)param_1[199] & 0x55555555) << 1;
      uVar37 = (uVar37 & 0xcccccccc) >> 2 | (uVar37 & 0x33333333) << 2;
      uVar37 = (uVar37 & 0xf0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f) << 4;
      uVar21 = (uVar37 & 0xff00ff00) >> 8 | (uVar37 & 0xff00ff) << 8;
      uVar37 = 0;
      uVar21 = (uint)LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
      puVar17 = param_1;
      if (uVar21 != 0) {
        do {
          if ((byte)(((byte)puVar17[0xc4] | 0x80) & (byte)puVar17[0xc6]) != 0 ||
              (byte)(((byte)puVar17[0xc3] | 0x80) & (byte)puVar17[0xc5]) != 0) {
            bVar31 = (&DAT_1014b510)[uVar37] | bVar31;
          }
          uVar37 = uVar37 + 1;
          puVar17 = (ulonglong *)((int)puVar17 + 1);
        } while (uVar37 < uVar21);
      }
    }
    else {
      bVar31 = *(byte *)(*(int *)(*(int *)((int)param_1 + iVar39) + 4) + 0x124);
    }
    puVar17 = param_1 + 0xd0;
    uVar37 = (uint)*puVar17 & 0x7fd00000 | (uint)param_11 << 0x1f |
             (uint)(local_384 == 0xff) << 0x15 | local_34c & 0xfffff;
    puVar1 = (uint *)((int)param_1 + 0x63c);
    *(uint *)puVar17 = uVar37;
    if ((local_34c & 1) == 0) {
      uVar21 = (uint)param_1[0xcf];
    }
    else {
      uVar21 = 0xffffffff;
    }
    if ((local_34c & 2) == 0) {
      uVar25 = *(uint *)((int)param_1 + 0x67c);
    }
    else {
      uVar25 = 0xffffffff;
    }
    local_38c = (undefined4 *)(uint)bVar31;
    local_388 = (undefined4 *)0x0;
    uVar22 = (&DAT_10158380)[(int)local_38c];
    uVar37 = (int)uVar37 >> 0x1f;
    *(uint *)(param_1 + 0xca) = uVar22;
    uVar24 = (uint)bVar31;
    uVar23 = uVar24 << 0x18 | uVar22;
    *(uint *)(param_1 + 0xcb) = uVar23;
    *(uint *)((int)param_1 + 0x65c) = uVar22;
    uVar24 = (uVar24 & 0xaaaaaaaa) >> 1 | (uVar24 & 0x55555555) << 1;
    uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
    lVar34 = LZCOUNT((uVar24 >> 4 | (uVar24 & 0xf0f0f0f) << 4) << 0x18);
    uVar24 = (uint)lVar34;
    if ((1 - (uVar24 >> 5) & 0xff) != 0) {
      local_378 = CONCAT44(local_378._4_4_,uVar23);
      pbVar11 = (byte *)((int)&local_38c + ((int)uVar24 >> 3));
      *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      uVar24 = *puVar1;
      while( true ) {
        local_388 = (undefined4 *)
                    (uint)(byte)((byte)local_388 |
                                (byte)(1 << (ulonglong)
                                            (uVar24 >> (ulonglong)((int)lVar34 * 3 & 0x1f) & 7)));
        uVar32 = ((uint)local_38c & 0xaaaaaaaa) >> 1 | ((uint)local_38c & 0x55555555) << 1;
        uVar32 = (uVar32 & 0xcccccccc) >> 2 | (uVar32 & 0x33333333) << 2;
        lVar34 = LZCOUNT((uVar32 >> 4 | (uVar32 & 0xf0f0f0f) << 4) << 0x18);
        uVar32 = (uint)lVar34;
        if ((1 - (uVar32 >> 5) & 0xff) == 0) break;
        pbVar11 = (byte *)((int)&local_38c + ((int)uVar32 >> 3));
        *pbVar11 = *pbVar11 & ((byte)(1 << (ulonglong)(uVar32 & 7)) ^ 0xff);
      }
    }
    uVar6 = (&DAT_10158380)[(int)local_388];
    *(uint *)((int)param_1 + 0x654) = uVar6;
    uVar24 = (uint)*puVar17 & ((int)local_388 << 3 | 0xfffff807U);
    *(uint *)puVar17 = uVar24;
    uVar32 = uVar37 & *(uint *)((int)param_1 + 0x664);
    *(uint *)((int)param_1 + 0x66c) = uVar32;
    uVar25 = uVar21 & uVar37 & uVar25;
    *(uint *)(param_1 + 0xce) = uVar25;
    *(uint *)((int)param_1 + 0x674) = uVar37;
    local_328 = CONCAT44((uint)param_1[200] & uVar6,
                         uVar22 & *(uint *)((int)param_1 + 0x64c) & *puVar1);
    uVar21 = *(uint *)((int)param_1 + 0xda2c);
    uVar35 = CONCAT44(uVar22 & (uint)param_1[0xc9],uVar23 & *(uint *)((int)param_1 + 0x644));
    local_240[0] = local_328;
    local_240[1] = uVar35;
    uVar33 = CONCAT44((uint)param_1[0xcd] & uVar25,(uint)param_1[0xcc] & uVar32);
    uVar30 = ((ulonglong)uVar37 | 0xc0000000) & (ulonglong)*(uint *)((int)param_1 + 0x664) |
             (ulonglong)uVar24 << 0x20;
    local_240[2] = uVar33;
    local_240[3] = uVar30;
    if (uVar21 == 0) {
LAB_100532c0:
      puVar38 = param_1 + 0x1b45;
      local_388 = (undefined4 *)FUN_1011e1a0(0x124);
      puVar17 = (ulonglong *)0x0;
      puVar28 = local_368;
      if (local_388 == (undefined4 *)0x0) goto LAB_10053724;
      uVar12 = local_37c[0x144];
      uVar13 = param_1[0x1b43];
      uVar20 = *(undefined4 *)((int)param_1 + 0xda1c);
      *local_388 = &PTR_FUN_10148728;
      *(undefined8 *)(local_388 + 1) = 0;
      local_388[4] = &PTR_FUN_10148964;
      local_388[3] = 0;
      uVar21 = 0;
      uVar53 = *(undefined8 *)puVar1;
      uVar51 = *(undefined8 *)((int)param_1 + 0x654);
      uVar50 = *(undefined8 *)((int)param_1 + 0x64c);
      *(undefined8 *)(local_388 + 8) = *(undefined8 *)((int)param_1 + 0x644);
      *(undefined8 *)(local_388 + 6) = uVar53;
      *(undefined8 *)(local_388 + 0xc) = uVar51;
      *(undefined8 *)(local_388 + 10) = uVar50;
      uVar53 = *(undefined8 *)((int)param_1 + 0x65c);
      uVar51 = *(undefined8 *)((int)param_1 + 0x674);
      uVar50 = *(undefined8 *)((int)param_1 + 0x66c);
      *(undefined8 *)(local_388 + 0x10) = *(undefined8 *)((int)param_1 + 0x664);
      *(undefined8 *)(local_388 + 0xe) = uVar53;
      *(undefined8 *)(local_388 + 0x14) = uVar51;
      *(undefined8 *)(local_388 + 0x12) = uVar50;
      *(undefined8 *)(local_388 + 0x16) = *(undefined8 *)((int)param_1 + 0x67c);
      *local_388 = &PTR_FUN_10148890;
      local_388[1] = (int)uVar13;
      *(undefined8 *)(local_388 + 0x1a) = 0;
      *(undefined8 *)(local_388 + 0x18) = 0;
      *(char *)(local_388 + 0x48) = (char)uVar12;
      local_388[2] = uVar20;
      local_388[3] = local_388 + 0x18;
      uVar37 = *(uint *)((int)param_1 + 0xda2c);
      if (uVar37 != 0) {
        uVar25 = 0;
        uVar22 = uVar37;
        do {
          uVar21 = uVar22 + uVar25 >> 1;
          puVar17 = (ulonglong *)((int)*puVar38 + uVar21 * 0x28);
          iVar18 = 0;
          if ((((*puVar17 == local_328) && (iVar18 = 1, puVar17[1] == uVar35)) &&
              ((iVar18 = 2, puVar17[2] == uVar33 && (iVar18 = 3, puVar17[3] == uVar30)))) ||
             (uVar23 = uVar21, puVar17[iVar18] <= local_240[iVar18])) {
            iVar18 = 0;
            if (((((*puVar17 == local_328) && (iVar18 = 1, puVar17[1] == uVar35)) &&
                 (iVar18 = 2, puVar17[2] == uVar33)) && (iVar18 = 3, puVar17[3] == uVar30)) ||
               (local_240[iVar18] <= puVar17[iVar18])) break;
            uVar25 = uVar21 + 1;
            uVar21 = uVar25;
            uVar23 = uVar22;
          }
          uVar22 = uVar23;
        } while (uVar22 != uVar25);
      }
      if (uVar21 == uVar37) {
LAB_100534d4:
        uVar25 = (uint)param_1[0x1b46];
        if (uVar25 == uVar37) {
          local_35c = (ulonglong *)&DAT_00000010;
          if (uVar25 != 0) {
            local_35c = (ulonglong *)(uVar25 << 1);
          }
          iVar18 = 0x280;
          if (uVar25 != 0) {
            iVar18 = uVar25 * 0x50;
          }
          local_38c = (undefined4 *)FUN_1011e290(iVar18);
          if (local_38c != (undefined4 *)0x0) {
            uVar37 = 0;
            if (*(int *)((int)param_1 + 0xda2c) != 0) {
              do {
                puVar9 = (undefined8 *)(local_38c + uVar37 * 10);
                puVar10 = (undefined8 *)((int)*puVar38 + uVar37 * 0x28);
                uVar37 = uVar37 + 1;
                uVar53 = *puVar10;
                uVar51 = puVar10[3];
                uVar50 = puVar10[2];
                puVar9[1] = puVar10[1];
                *puVar9 = uVar53;
                puVar9[3] = uVar51;
                puVar9[2] = uVar50;
                puVar9[4] = puVar10[4];
                local_378 = uVar30;
              } while (uVar37 < *(uint *)((int)param_1 + 0xda2c));
            }
            FUN_1011e2b0(*(undefined4 *)((int)param_1 + 0xda24));
            *(undefined4 **)((int)param_1 + 0xda24) = local_38c;
            *(undefined4 **)puVar38 = local_38c;
            *(ulonglong **)(param_1 + 0x1b46) = local_35c;
          }
        }
        uVar37 = *(uint *)((int)param_1 + 0xda2c);
        if ((uint)param_1[0x1b46] != uVar37) {
          if (uVar21 < uVar37) {
            if (3 < uVar37 - uVar21) {
              do {
                puVar9 = (undefined8 *)((int)*puVar38 + uVar37 * 0x28);
                puVar9[1] = puVar9[-4];
                *puVar9 = puVar9[-5];
                puVar9[3] = puVar9[-2];
                puVar9[2] = puVar9[-3];
                puVar9[4] = puVar9[-1];
                puVar9 = (undefined8 *)((int)*puVar38 + (uVar37 - 2) * 0x28);
                iVar18 = (int)*puVar38 + uVar37 * 0x28;
                uVar53 = *puVar9;
                uVar51 = puVar9[3];
                uVar50 = puVar9[2];
                *(undefined8 *)(iVar18 + -0x20) = puVar9[1];
                *(undefined8 *)(iVar18 + -0x28) = uVar53;
                *(undefined8 *)(iVar18 + -0x10) = uVar51;
                *(undefined8 *)(iVar18 + -0x18) = uVar50;
                *(undefined8 *)(iVar18 + -8) = puVar9[4];
                puVar9 = (undefined8 *)((int)*puVar38 + (uVar37 - 3) * 0x28);
                puVar10 = (undefined8 *)((int)*puVar38 + (uVar37 - 2) * 0x28);
                uVar53 = *puVar9;
                uVar51 = puVar9[3];
                uVar50 = puVar9[2];
                puVar10[1] = puVar9[1];
                *puVar10 = uVar53;
                puVar10[3] = uVar51;
                puVar10[2] = uVar50;
                puVar10[4] = puVar9[4];
                puVar9 = (undefined8 *)((int)*puVar38 + (uVar37 - 3) * 0x28);
                puVar10 = (undefined8 *)((int)*puVar38 + (uVar37 - 4) * 0x28);
                uVar37 = uVar37 - 4;
                uVar53 = *puVar10;
                uVar51 = puVar10[3];
                uVar50 = puVar10[2];
                puVar9[1] = puVar10[1];
                *puVar9 = uVar53;
                puVar9[3] = uVar51;
                puVar9[2] = uVar50;
                puVar9[4] = puVar10[4];
              } while (uVar21 + 3 < uVar37);
              if (uVar37 <= uVar21) goto LAB_1005369c;
            }
            do {
              puVar9 = (undefined8 *)((int)*puVar38 + uVar37 * 0x28);
              uVar37 = uVar37 - 1;
              puVar9[1] = puVar9[-4];
              *puVar9 = puVar9[-5];
              puVar9[3] = puVar9[-2];
              puVar9[2] = puVar9[-3];
              puVar9[4] = puVar9[-1];
              local_378 = uVar30;
            } while (uVar21 < uVar37);
          }
LAB_1005369c:
          *(int *)((int)param_1 + 0xda2c) = *(int *)((int)param_1 + 0xda2c) + 1;
          puVar17 = (ulonglong *)((int)*puVar38 + uVar21 * 0x28);
          puVar17[1] = uVar35;
          *puVar17 = local_328;
          puVar17[3] = uVar30;
          puVar17[2] = uVar33;
          iVar18 = (int)*puVar38 + uVar21 * 0x28;
          goto LAB_100536d4;
        }
      }
      else {
        uVar25 = 0;
        do {
          if (*(ulonglong *)((int)*puVar38 + (uVar21 * 5 + uVar25) * 8) != local_240[uVar25])
          goto LAB_100534d4;
          uVar25 = uVar25 + 1;
        } while (uVar25 < 4);
        iVar18 = (int)*puVar38 + uVar21 * 0x28;
LAB_100536d4:
        *(undefined4 **)(iVar18 + 0x20) = local_388;
      }
      puVar17 = (ulonglong *)FUN_100667b8(local_388,local_358);
    }
    else {
      local_378 = CONCAT44(local_378._4_4_,uVar21);
      uVar37 = 0;
      uVar25 = uVar21;
      do {
        uVar22 = uVar25 + uVar37 >> 1;
        puVar17 = (ulonglong *)((int)param_1[0x1b45] + uVar22 * 0x28);
        iVar18 = 0;
        if (((((*puVar17 == local_328) && (iVar18 = 1, puVar17[1] == uVar35)) &&
             (iVar18 = 2, puVar17[2] == uVar33)) && (iVar18 = 3, puVar17[3] == uVar30)) ||
           (uVar23 = uVar22, puVar17[iVar18] <= local_240[iVar18])) {
          iVar18 = 0;
          if ((((*puVar17 == local_328) && (iVar18 = 1, puVar17[1] == uVar35)) &&
              ((iVar18 = 2, puVar17[2] == uVar33 && (iVar18 = 3, puVar17[3] == uVar30)))) ||
             (local_240[iVar18] <= puVar17[iVar18])) break;
          uVar37 = uVar22 + 1;
          uVar22 = uVar37;
          uVar23 = uVar25;
        }
        uVar25 = uVar23;
      } while (uVar25 != uVar37);
      if (uVar22 == uVar21) goto LAB_100532c0;
      local_35c = param_1 + 0x1b45;
      uVar37 = 0;
      local_378 = CONCAT44(local_378._4_4_,uVar22);
      do {
        if (*(ulonglong *)((int)*local_35c + (uVar22 * 5 + uVar37) * 8) != local_240[uVar37])
        goto LAB_100532c0;
        uVar37 = uVar37 + 1;
      } while (uVar37 < 4);
      piVar2 = (int *)((int)*local_35c + uVar22 * 0x28 + 0x20);
      if (piVar2 == (int *)0x0) goto LAB_100532c0;
      piVar2 = (int *)(*piVar2 + 0xc);
      iVar18 = *piVar2;
      uVar37 = *(uint *)(iVar18 + 8);
      if (uVar37 == 0) {
LAB_10052f14:
        uVar20 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar20,&local_2a0,local_358);
        puVar7 = (undefined4 *)*piVar2;
        puVar36 = (undefined4 *)0x0;
        puVar1 = puVar7 + 2;
        puVar27 = (undefined4 *)*puVar1;
        if (puVar27 != (undefined4 *)0x0) {
          puVar29 = (undefined4 *)0x0;
          local_378 = CONCAT44(local_378._4_4_,puVar1);
          puVar26 = puVar27;
          do {
            puVar36 = (undefined4 *)((uint)((int)puVar26 + (int)puVar29) >> 1);
            uVar35 = *(ulonglong *)(puVar7[1] + (int)puVar36 * 0x68);
            puVar14 = puVar36;
            if (uVar35 <= local_358) {
              if (local_358 <= uVar35) break;
              puVar29 = (undefined4 *)((int)puVar36 + 1);
              puVar36 = puVar29;
              puVar14 = puVar26;
            }
            puVar26 = puVar14;
          } while (puVar26 != puVar29);
        }
        if ((puVar36 == puVar27) ||
           (puVar17 = (ulonglong *)(puVar7[1] + (int)puVar36 * 0x68), *puVar17 != local_358)) {
          puVar3 = puVar7 + 3;
          puVar29 = (undefined4 *)*puVar3;
          piVar2 = puVar7 + 1;
          if (puVar29 == puVar27) {
            local_35c = (ulonglong *)&DAT_00000010;
            if (puVar29 != (undefined4 *)0x0) {
              local_35c = (ulonglong *)((int)puVar29 << 1);
            }
            iVar18 = 0x680;
            if (puVar29 != (undefined4 *)0x0) {
              iVar18 = (int)puVar29 * 0xd0;
            }
            iVar18 = FUN_1011e290(iVar18);
            if (iVar18 != 0) {
              local_328 = CONCAT44(local_328._4_4_,puVar7);
              uVar37 = 0;
              if (*puVar1 != 0) {
                local_378 = CONCAT44(local_378._4_4_,puVar3);
                do {
                  puVar9 = (undefined8 *)(iVar18 + uVar37 * 0x68);
                  puVar10 = (undefined8 *)(*piVar2 + uVar37 * 0x68);
                  uVar37 = uVar37 + 1;
                  uVar53 = *puVar10;
                  uVar51 = puVar10[3];
                  uVar50 = puVar10[2];
                  puVar9[1] = puVar10[1];
                  *puVar9 = uVar53;
                  puVar9[3] = uVar51;
                  puVar9[2] = uVar50;
                  uVar53 = puVar10[4];
                  uVar51 = puVar10[7];
                  uVar50 = puVar10[6];
                  puVar9[5] = puVar10[5];
                  puVar9[4] = uVar53;
                  puVar9[7] = uVar51;
                  puVar9[6] = uVar50;
                  uVar53 = puVar10[8];
                  uVar51 = puVar10[0xb];
                  uVar50 = puVar10[10];
                  puVar9[9] = puVar10[9];
                  puVar9[8] = uVar53;
                  puVar9[0xb] = uVar51;
                  puVar9[10] = uVar50;
                  puVar9[0xc] = puVar10[0xc];
                  local_38c = puVar7;
                  local_388 = puVar36;
                } while (uVar37 < *puVar1);
              }
              FUN_1011e2b0(*puVar7);
              *piVar2 = iVar18;
              *(int *)local_328 = iVar18;
              *puVar3 = (uint)local_35c;
            }
          }
          puVar27 = (undefined4 *)*puVar1;
          if ((undefined4 *)*puVar3 != puVar27) {
            if (puVar36 < puVar27) {
              if (3 < (uint)((int)puVar27 - (int)puVar36)) {
                do {
                  puVar9 = (undefined8 *)(*piVar2 + (int)puVar27 * 0x68);
                  puVar9[1] = puVar9[-0xc];
                  *puVar9 = puVar9[-0xd];
                  puVar9[3] = puVar9[-10];
                  puVar9[2] = puVar9[-0xb];
                  puVar9[5] = puVar9[-8];
                  puVar9[4] = puVar9[-9];
                  puVar9[7] = puVar9[-6];
                  puVar9[6] = puVar9[-7];
                  puVar9[9] = puVar9[-4];
                  puVar9[8] = puVar9[-5];
                  puVar9[0xb] = puVar9[-2];
                  puVar9[10] = puVar9[-3];
                  puVar9[0xc] = puVar9[-1];
                  puVar9 = (undefined8 *)(*piVar2 + ((int)puVar27 - 2U) * 0x68);
                  iVar18 = *piVar2 + (int)puVar27 * 0x68;
                  uVar53 = *puVar9;
                  uVar51 = puVar9[3];
                  uVar50 = puVar9[2];
                  *(undefined8 *)(iVar18 + -0x60) = puVar9[1];
                  *(undefined8 *)(iVar18 + -0x68) = uVar53;
                  *(undefined8 *)(iVar18 + -0x50) = uVar51;
                  *(undefined8 *)(iVar18 + -0x58) = uVar50;
                  uVar53 = puVar9[4];
                  uVar51 = puVar9[7];
                  uVar50 = puVar9[6];
                  *(undefined8 *)(iVar18 + -0x40) = puVar9[5];
                  *(undefined8 *)(iVar18 + -0x48) = uVar53;
                  *(undefined8 *)(iVar18 + -0x30) = uVar51;
                  *(undefined8 *)(iVar18 + -0x38) = uVar50;
                  uVar53 = puVar9[8];
                  uVar51 = puVar9[0xb];
                  uVar50 = puVar9[10];
                  *(undefined8 *)(iVar18 + -0x20) = puVar9[9];
                  *(undefined8 *)(iVar18 + -0x28) = uVar53;
                  *(undefined8 *)(iVar18 + -0x10) = uVar51;
                  *(undefined8 *)(iVar18 + -0x18) = uVar50;
                  *(undefined8 *)(iVar18 + -8) = puVar9[0xc];
                  puVar9 = (undefined8 *)(*piVar2 + ((int)puVar27 - 3U) * 0x68);
                  puVar10 = (undefined8 *)(*piVar2 + ((int)puVar27 - 2U) * 0x68);
                  uVar53 = *puVar9;
                  uVar51 = puVar9[3];
                  uVar50 = puVar9[2];
                  puVar10[1] = puVar9[1];
                  *puVar10 = uVar53;
                  puVar10[3] = uVar51;
                  puVar10[2] = uVar50;
                  uVar53 = puVar9[4];
                  uVar51 = puVar9[7];
                  uVar50 = puVar9[6];
                  puVar10[5] = puVar9[5];
                  puVar10[4] = uVar53;
                  puVar10[7] = uVar51;
                  puVar10[6] = uVar50;
                  uVar53 = puVar9[8];
                  uVar51 = puVar9[0xb];
                  uVar50 = puVar9[10];
                  puVar10[9] = puVar9[9];
                  puVar10[8] = uVar53;
                  puVar10[0xb] = uVar51;
                  puVar10[10] = uVar50;
                  puVar10[0xc] = puVar9[0xc];
                  puVar9 = (undefined8 *)(*piVar2 + ((int)puVar27 - 3U) * 0x68);
                  puVar10 = (undefined8 *)(*piVar2 + (int)(puVar27 + -1) * 0x68);
                  puVar27 = puVar27 + -1;
                  uVar53 = *puVar10;
                  uVar51 = puVar10[3];
                  uVar50 = puVar10[2];
                  puVar9[1] = puVar10[1];
                  *puVar9 = uVar53;
                  puVar9[3] = uVar51;
                  puVar9[2] = uVar50;
                  uVar53 = puVar10[4];
                  uVar51 = puVar10[7];
                  uVar50 = puVar10[6];
                  puVar9[5] = puVar10[5];
                  puVar9[4] = uVar53;
                  puVar9[7] = uVar51;
                  puVar9[6] = uVar50;
                  uVar53 = puVar10[8];
                  uVar51 = puVar10[0xb];
                  uVar50 = puVar10[10];
                  puVar9[9] = puVar10[9];
                  puVar9[8] = uVar53;
                  puVar9[0xb] = uVar51;
                  puVar9[10] = uVar50;
                  puVar9[0xc] = puVar10[0xc];
                } while ((undefined4 *)((int)puVar36 + 3U) < puVar27);
                local_38c = puVar7;
                local_388 = puVar36;
                if (puVar27 <= puVar36) goto LAB_1005323c;
              }
              do {
                puVar9 = (undefined8 *)(*piVar2 + (int)puVar27 * 0x68);
                puVar27 = (undefined4 *)((int)puVar27 - 1);
                puVar9[1] = puVar9[-0xc];
                *puVar9 = puVar9[-0xd];
                puVar9[3] = puVar9[-10];
                puVar9[2] = puVar9[-0xb];
                puVar9[5] = puVar9[-8];
                puVar9[4] = puVar9[-9];
                puVar9[7] = puVar9[-6];
                puVar9[6] = puVar9[-7];
                puVar9[9] = puVar9[-4];
                puVar9[8] = puVar9[-5];
                puVar9[0xb] = puVar9[-2];
                puVar9[10] = puVar9[-3];
                puVar9[0xc] = puVar9[-1];
                local_38c = puVar7;
              } while (puVar36 < puVar27);
            }
LAB_1005323c:
            *puVar1 = *puVar1 + 1;
            *(ulonglong *)(*piVar2 + (int)puVar36 * 0x68 + 8) = local_358;
            iVar18 = *piVar2 + (int)puVar36 * 0x68;
            *(ulonglong *)(iVar18 + 0x18) = CONCAT44(fStack_294,fStack_298);
            *(ulonglong *)(iVar18 + 0x10) = CONCAT44(fStack_29c,local_2a0);
            *(ulonglong *)(iVar18 + 0x28) = CONCAT44(fStack_284,fStack_288);
            *(ulonglong *)(iVar18 + 0x20) = CONCAT44(fStack_28c,fStack_290);
            *(ulonglong *)(iVar18 + 0x38) = CONCAT44(fStack_274,fStack_278);
            *(ulonglong *)(iVar18 + 0x30) = CONCAT44(fStack_27c,local_280);
            *(ulonglong *)(iVar18 + 0x48) = CONCAT44(fStack_264,fStack_268);
            *(ulonglong *)(iVar18 + 0x40) = CONCAT44(fStack_26c,fStack_270);
            *(ulonglong *)(iVar18 + 0x58) = uStack_258;
            *(ulonglong *)(iVar18 + 0x50) = local_260;
            *(ulonglong *)(iVar18 + 0x60) = local_250;
            *(ulonglong *)(*piVar2 + (int)puVar36 * 0x68) = local_358;
          }
        }
        else {
          puVar17[3] = CONCAT44(fStack_294,fStack_298);
          puVar17[2] = CONCAT44(fStack_29c,local_2a0);
          puVar17[5] = CONCAT44(fStack_284,fStack_288);
          puVar17[4] = CONCAT44(fStack_28c,fStack_290);
          puVar17[7] = CONCAT44(fStack_274,fStack_278);
          puVar17[6] = CONCAT44(fStack_27c,local_280);
          puVar17[9] = CONCAT44(fStack_264,fStack_268);
          puVar17[8] = CONCAT44(fStack_26c,fStack_270);
          puVar17[0xb] = uStack_258;
          puVar17[10] = local_260;
          puVar17[0xc] = local_250;
        }
        puVar17 = (ulonglong *)(puVar7[1] + (int)puVar36 * 0x68 + 0x10);
      }
      else {
        uVar21 = 0;
        local_378 = CONCAT44(local_378._4_4_,iVar18);
        uVar25 = uVar37;
        do {
          uVar22 = uVar25 + uVar21 >> 1;
          uVar35 = *(ulonglong *)(*(int *)(iVar18 + 4) + uVar22 * 0x68);
          uVar23 = uVar22;
          if (uVar35 <= local_358) {
            if (local_358 <= uVar35) break;
            uVar21 = uVar22 + 1;
            uVar22 = uVar21;
            uVar23 = uVar25;
          }
          uVar25 = uVar23;
        } while (uVar25 != uVar21);
        if (((uVar22 == uVar37) ||
            (puVar17 = (ulonglong *)(*(int *)(iVar18 + 4) + uVar22 * 0x68), *puVar17 != local_358))
           || (puVar17 == (ulonglong *)0xfffffff0)) goto LAB_10052f14;
        puVar17 = puVar17 + 2;
      }
    }
    puVar28 = local_368;
    if (puVar17 != (ulonglong *)0x0) {
      local_2b0 = puVar17[10];
      uStack_2f8 = (undefined4)puVar17[1];
      uStack_2f4 = (undefined4)(puVar17[1] >> 0x20);
      local_300 = (int)*puVar17;
      uStack_2fc = (undefined4)(*puVar17 >> 0x20);
      uStack_2e8 = (undefined4)puVar17[3];
      uStack_2e4 = (undefined4)(puVar17[3] >> 0x20);
      uStack_2f0 = (undefined4)puVar17[2];
      uStack_2ec = (undefined4)(puVar17[2] >> 0x20);
      uStack_2c8 = puVar17[7];
      local_2d0 = puVar17[6];
      uStack_2d8 = (undefined4)puVar17[5];
      iStack_2d4 = (int)(puVar17[5] >> 0x20);
      local_2e0 = (undefined4)puVar17[4];
      uStack_2dc = (undefined4)(puVar17[4] >> 0x20);
      uStack_2b8 = puVar17[9];
      local_2c0 = puVar17[8];
    }
  }
LAB_10053724:
  puVar38 = local_37c;
  if (local_300 == 0) {
    local_300 = *(int *)(*(int *)((int)param_1 + 0xd9c4) + local_370 * 4 + 0x4c);
    iVar18 = local_370 * 0x28;
    uStack_2f4 = (undefined4)*(undefined8 *)(iVar18 + 0x1014ae48);
    uStack_2f0 = (undefined4)((ulonglong)*(undefined8 *)(iVar18 + 0x1014ae48) >> 0x20);
    uStack_2fc = (undefined4)*(undefined8 *)(iVar18 + 0x1014ae40);
    uStack_2f8 = (undefined4)((ulonglong)*(undefined8 *)(iVar18 + 0x1014ae40) >> 0x20);
    uStack_2e4 = (undefined4)*(undefined8 *)(iVar18 + 0x1014ae58);
    local_2e0 = (undefined4)((ulonglong)*(undefined8 *)(iVar18 + 0x1014ae58) >> 0x20);
    uStack_2ec = (undefined4)*(undefined8 *)(iVar18 + 0x1014ae50);
    uStack_2e8 = (undefined4)((ulonglong)*(undefined8 *)(iVar18 + 0x1014ae50) >> 0x20);
    uStack_2dc = (undefined4)*(undefined8 *)(iVar18 + 0x1014ae60);
    uStack_2d8 = (undefined4)((ulonglong)*(undefined8 *)(iVar18 + 0x1014ae60) >> 0x20);
    puVar28 = local_360;
  }
  iVar18 = local_300;
  if (((((uint)*puVar28 >> 2 & 1) != 0) && ((local_370 & 0xfffffff7) == 0)) &&
     (*(char *)((int)local_37c + 0x983) != '\0')) {
    fVar44 = *(float *)((int)local_36c + 0x18a4);
    fVar43 = *(float *)(local_36c + 0x315);
    fVar41 = *(float *)((int)local_36c + 0x1894);
    fVar42 = *(float *)(local_36c + 0x313);
    fVar66 = *(float *)((int)local_36c + 0x18d4);
    fVar67 = *(float *)(local_36c + 0x31b);
    fVar45 = *(float *)((int)local_36c + 0x18b4);
    fVar40 = *(float *)(local_36c + 0x317);
    fVar65 = *(float *)((int)local_36c + 0x18dc);
    fVar64 = *(float *)(local_36c + 0x31c);
    fVar47 = *(float *)((int)local_36c + 0x18c4);
    fVar46 = *(float *)(local_36c + 0x319);
    fVar62 = *(float *)((int)local_36c + 0x18e4);
    fVar63 = *(float *)(local_36c + 0x31d);
    fVar61 = *(float *)((int)local_36c + 0x18ec);
    fVar60 = *(float *)(local_36c + 0x31e);
    fVar59 = *(float *)((int)local_36c + 0x18f4);
    fVar58 = *(float *)(local_36c + 799);
    fVar57 = *(float *)((int)local_36c + 0x18fc);
    fVar56 = *(float *)(local_36c + 800);
    local_2a0 = fVar67 * fVar44 + fVar66 * fVar41 + fVar65 * fVar45 + fVar64 * fVar47;
    fStack_290 = fVar63 * fVar44 + fVar62 * fVar41 + fVar61 * fVar45 + fVar60 * fVar47;
    local_280 = fVar59 * fVar41 + fVar58 * fVar44 + fVar57 * fVar45 + fVar56 * fVar47;
    fVar52 = *(float *)((int)local_36c + 0x190c);
    fVar49 = *(float *)(local_36c + 0x322);
    fVar55 = *(float *)((int)local_36c + 0x1904);
    fVar54 = *(float *)(local_36c + 0x321);
    fStack_270 = fVar55 * fVar41 + fVar54 * fVar44 + fVar52 * fVar45 + fVar49 * fVar47;
    fStack_29c = fVar67 * fVar43 + fVar66 * fVar42 + fVar65 * fVar40 + fVar64 * fVar46;
    fStack_28c = fVar63 * fVar43 + fVar62 * fVar42 + fVar61 * fVar40 + fVar60 * fVar46;
    fStack_27c = fVar59 * fVar42 + fVar58 * fVar43 + fVar57 * fVar40 + fVar56 * fVar46;
    fVar45 = *(float *)((int)local_36c + 0x189c);
    fVar41 = *(float *)(local_36c + 0x314);
    fVar48 = *(float *)((int)local_36c + 0x18ac);
    fVar47 = *(float *)(local_36c + 0x316);
    fStack_26c = fVar55 * fVar42 + fVar54 * fVar43 + fVar52 * fVar40 + fVar49 * fVar46;
    fVar40 = *(float *)((int)local_36c + 0x18bc);
    fVar42 = *(float *)(local_36c + 0x318);
    fVar44 = *(float *)((int)local_36c + 0x18cc);
    fVar43 = *(float *)(local_36c + 0x31a);
    fStack_298 = fVar67 * fVar48 + fVar66 * fVar45 + fVar65 * fVar40 + fVar64 * fVar44;
    fStack_294 = fVar67 * fVar47 + fVar66 * fVar41 + fVar65 * fVar42 + fVar64 * fVar43;
    fStack_288 = fVar63 * fVar48 + fVar62 * fVar45 + fVar61 * fVar40 + fVar60 * fVar44;
    fStack_284 = fVar63 * fVar47 + fVar62 * fVar41 + fVar61 * fVar42 + fVar60 * fVar43;
    fStack_278 = fVar59 * fVar45 + fVar58 * fVar48 + fVar57 * fVar40 + fVar56 * fVar44;
    fStack_274 = fVar59 * fVar41 + fVar58 * fVar47 + fVar57 * fVar42 + fVar56 * fVar43;
    fStack_268 = fVar55 * fVar45 + fVar54 * fVar48 + fVar52 * fVar40 + fVar49 * fVar44;
    fStack_264 = fVar55 * fVar41 + fVar54 * fVar47 + fVar52 * fVar42 + fVar49 * fVar43;
    puVar17 = (ulonglong *)FUN_100323a8(&local_2a0,param_1 + 0x9e2,0);
    *(undefined1 *)((int)puVar38 + 0x983) = 0;
    *(undefined1 *)((int)param_1 + 0xd981) = 1;
  }
  bVar15 = (local_370 - 5 & 0xfffffff7) == 0;
  if (bVar15) {
    local_360 = (ulonglong *)0x94;
  }
  else {
    local_360 = (ulonglong *)0x90;
  }
  uVar21 = 0;
  cVar8 = *(char *)((int)local_380 + 0x95f);
  *(bool *)((int)local_380 + 0x95f) = bVar15;
  *(byte *)(param_1 + 0x1b2f) = bVar15 != (bool)cVar8 | (byte)param_1[0x1b2f];
  uVar37 = (uint)param_1[0x1b42];
  uVar35 = 0x8000000000000000;
  if (local_384 != 0xff) {
    uVar35 = 0;
  }
  uVar35 = uVar35 | *param_3;
  if (uVar37 != 0) {
    uVar25 = 0;
    uVar22 = uVar37;
    do {
      uVar21 = uVar22 + uVar25 >> 1;
      uVar33 = *(ulonglong *)((int)param_1[0x1b41] + uVar21 * 0x18);
      uVar23 = uVar21;
      if (uVar33 <= uVar35) {
        if (uVar35 <= uVar33) break;
        uVar25 = uVar21 + 1;
        uVar21 = uVar25;
        uVar23 = uVar22;
      }
      uVar22 = uVar23;
    } while (uVar22 != uVar25);
  }
  if ((uVar21 == uVar37) || (*(ulonglong *)(uVar21 * 0x18 + (int)param_1[0x1b41]) != uVar35)) {
    if (uVar37 == *(uint *)((int)param_1 + 0xda0c)) {
      uVar37 = *(uint *)((int)param_1 + 0xda0c) << 1;
      uVar20 = (undefined4)((ulonglong)uVar37 * 0x18);
      if ((ulonglong)uVar37 * 0x18 >> 0x20 != 0) {
        uVar20 = 0xffffffff;
      }
      iVar19 = FUN_1011e290(uVar20);
      puVar17 = (ulonglong *)0x0;
      iVar39 = iVar19;
      if (iVar19 != 0) {
        for (; 3 < uVar37; uVar37 = uVar37 - 4) {
          *(undefined8 *)(iVar39 + 8) = 0;
          *(undefined1 *)(iVar39 + 0x10) = 0;
          *(undefined8 *)(iVar39 + 0x20) = 0;
          *(undefined1 *)(iVar39 + 0x28) = 0;
          *(undefined8 *)(iVar39 + 0x38) = 0;
          *(undefined1 *)(iVar39 + 0x40) = 0;
          *(undefined8 *)(iVar39 + 0x50) = 0;
          *(undefined1 *)(iVar39 + 0x58) = 0;
          iVar39 = iVar39 + 0x60;
        }
        for (; uVar37 != 0; uVar37 = uVar37 - 1) {
          *(undefined8 *)(iVar39 + 8) = 0;
          *(undefined1 *)(iVar39 + 0x10) = 0;
          iVar39 = iVar39 + 0x18;
        }
        uVar37 = 0;
        if (*(int *)((int)param_1 + 0xda0c) != 0) {
          do {
            puVar9 = (undefined8 *)((int)param_1[0x1b41] + uVar37 * 0x18);
            puVar10 = (undefined8 *)(iVar19 + uVar37 * 0x18);
            uVar37 = uVar37 + 1;
            uVar50 = *puVar9;
            puVar10[1] = puVar9[1];
            *puVar10 = uVar50;
            puVar10[2] = puVar9[2];
          } while (uVar37 < *(uint *)((int)param_1 + 0xda0c));
        }
        puVar17 = (ulonglong *)FUN_1011e2b0((int)param_1[0x1b41]);
        *(int *)(param_1 + 0x1b41) = iVar19;
        *(int *)((int)param_1 + 0xda0c) = *(int *)((int)param_1 + 0xda0c) << 1;
      }
    }
    uVar37 = (uint)param_1[0x1b42];
    if (uVar21 < uVar37) {
      if (3 < uVar37 - uVar21) {
        do {
          puVar9 = (undefined8 *)((int)param_1[0x1b41] + uVar37 * 0x18);
          puVar9[1] = puVar9[-2];
          *puVar9 = puVar9[-3];
          puVar9[2] = puVar9[-1];
          puVar9 = (undefined8 *)((int)param_1[0x1b41] + (uVar37 - 2) * 0x18);
          iVar39 = (int)param_1[0x1b41] + uVar37 * 0x18;
          uVar50 = *puVar9;
          *(undefined8 *)(iVar39 + -0x10) = puVar9[1];
          *(undefined8 *)(iVar39 + -0x18) = uVar50;
          *(undefined8 *)(iVar39 + -8) = puVar9[2];
          puVar9 = (undefined8 *)((int)param_1[0x1b41] + (uVar37 - 3) * 0x18);
          puVar10 = (undefined8 *)((int)param_1[0x1b41] + (uVar37 - 2) * 0x18);
          uVar50 = *puVar9;
          puVar10[1] = puVar9[1];
          *puVar10 = uVar50;
          puVar10[2] = puVar9[2];
          puVar9 = (undefined8 *)((int)param_1[0x1b41] + (uVar37 - 3) * 0x18);
          puVar10 = (undefined8 *)((int)param_1[0x1b41] + (uVar37 - 4) * 0x18);
          uVar37 = uVar37 - 4;
          uVar50 = *puVar10;
          puVar9[1] = puVar10[1];
          *puVar9 = uVar50;
          puVar9[2] = puVar10[2];
        } while (uVar21 + 3 < uVar37);
        if (uVar37 <= uVar21) goto LAB_10053cd4;
      }
      do {
        puVar9 = (undefined8 *)((int)param_1[0x1b41] + uVar37 * 0x18);
        uVar37 = uVar37 - 1;
        puVar9[1] = puVar9[-2];
        *puVar9 = puVar9[-3];
        puVar9[2] = puVar9[-1];
      } while (uVar21 < uVar37);
    }
LAB_10053cd4:
    iVar19 = uVar21 * 0x18;
    *(ulonglong *)(iVar19 + (int)param_1[0x1b41]) = uVar35;
    iVar39 = iVar19 + (int)param_1[0x1b41];
    *(uint **)(iVar39 + 8) = param_3;
    *(char *)(iVar39 + 0xc) = (char)local_318;
    *(undefined2 *)(iVar39 + 0xd) = local_358._5_2_;
    *(undefined1 *)(iVar39 + 0xf) = local_358._7_1_;
    uVar20 = FUN_10070cc0(puVar17,param_3,auStack_220,local_318);
    uVar20 = FUN_101017f8(*(int *)((int)param_1 + 0xda14) + 0x1670,auStack_220,uVar20);
    *(undefined4 *)(iVar19 + (int)param_1[0x1b41] + 0x10) = uVar20;
    *(int *)(param_1 + 0x1b42) = (int)param_1[0x1b42] + 1;
  }
  iVar39 = iStack_2d4;
  iVar19 = local_338;
  local_368 = *(ulonglong **)(uVar21 * 0x18 + (int)param_1[0x1b41] + 0x10);
  if ((local_364 == 1) &&
     (((*(char *)((int)local_380 + 0x959) != '\0' && (*local_30c != 0)) ||
      (*(char *)((int)local_380 + 0x95a) != '\0')))) {
    local_384 = 1;
    iVar39 = *(int *)((int)local_360 + *(int *)((int)param_1 + 0xd9c4));
    iStack_2d4 = iVar39;
LAB_10053dd8:
    if (local_370 == 6) {
      iStack_2d4 = *(int *)(*(int *)((int)param_1 + 0xd9c4) + 0x98);
      puVar17 = (ulonglong *)&DAT_1014ad70;
LAB_10053e68:
      uStack_2c8 = puVar17[1];
      local_2d0 = *puVar17;
      uStack_2b8 = puVar17[3];
      local_2c0 = puVar17[2];
      local_2b0 = puVar17[4];
      iVar18 = local_300;
      iVar39 = iStack_2d4;
    }
    else {
      if (local_370 == 7) {
        iStack_2d4 = *(int *)(*(int *)((int)param_1 + 0xd9c4) + 0x9c);
        puVar17 = (ulonglong *)&DAT_1014ad98;
        goto LAB_10053e68;
      }
      if (local_370 == 0xe) {
        iStack_2d4 = *(int *)(*(int *)((int)param_1 + 0xd9c4) + 0xa0);
        puVar17 = (ulonglong *)&DAT_1014adc0;
        goto LAB_10053e68;
      }
      if (local_370 == 0xf) {
        iStack_2d4 = *(int *)(*(int *)((int)param_1 + 0xd9c4) + 0xa4);
        puVar17 = (ulonglong *)&DAT_1014ade8;
        goto LAB_10053e68;
      }
    }
    if (local_384 != 0) {
      uVar37 = (uint)*(byte *)((int)local_380 + 0x95c);
      goto LAB_10053ea0;
    }
  }
  else {
    local_384 = 0;
    if (iStack_2d4 == 0) {
      iStack_2d4 = 0;
      goto LAB_10053dd8;
    }
  }
  uVar37 = *(uint *)((int)param_1 + 0x52ac);
LAB_10053ea0:
  uVar21 = (0x1000 - *(int *)((int)param_1 + 0x54)) - (int)param_1[10];
  bVar15 = uVar21 < local_314;
  uVar25 = (0x1000 - (int)param_1[0xd]) - *(int *)((int)param_1 + 0x6c);
  bVar16 = *(char *)((int)local_380 + 0x954) == '\0';
  local_318 = &DAT_10155ff8;
  if (bVar16) {
    local_318 = &DAT_10156018;
  }
  puVar4 = &DAT_10155fb8;
  if (bVar16) {
    puVar4 = &DAT_10155fd8;
  }
  if ((((((*(char *)((int)param_1 + 0x5955) != '\0') ||
         ((uint)param_1[0x996] != local_34c || local_350 != 0)) ||
        (*(int *)((int)param_1 + 0x6ec) != local_334)) ||
       (((int)param_1[0xd5] != local_33c || ((int)param_1[0x1b9b] != local_304)))) ||
      ((((int)param_1[0x1b93] != local_338 ||
        ((*(int *)((int)param_1 + 0xda74) != iVar18 || (*(int *)((int)param_1 + 0xda84) != iVar39)))
        ) || (*(byte *)((int)param_1 + 0x595b) != local_384)))) ||
     (((((*(uint *)((int)param_1 + 0x52ac) != (uVar37 & 0xff) ||
         ((uint)param_1[0xb26] != *local_30c)) ||
        (*(int *)((int)param_1 + 0xdaa4) != *(int *)(puVar4 + local_364 * 4))) ||
       (((int)param_1[0x1b9c] != *(int *)(local_318 + local_364 * 4) ||
        (((*(int *)((int)param_1 + 0x6c) != 0) != (param_9 != 0) || uVar21 < local_314) ||
         uVar25 < param_9)))) || ((ulonglong *)*(int *)((int)param_1 + 0xda9c) != local_368)))) {
    iVar5 = local_33c;
    if (local_338 != *(int *)((int)param_1 + 0xd9d4)) {
      iVar5 = 0;
    }
    local_314 = (char *)((int)param_1 + 0x5955);
    FUN_10054900(param_1,bVar15,uVar25 < param_9,iVar5);
    if (iVar19 == *(int *)((int)param_1 + 0xd9d4)) {
      local_334 = *(int *)((int)param_1 + 0x5c);
    }
    if (*local_314 != '\0') {
      *(undefined1 *)((int)local_37c + 0x979) = 1;
      *(byte *)((int)param_1 + 0xd974) = *(byte *)((int)param_1 + 0xd974) | 1;
    }
    if (local_350 != 0) {
      *(uint *)((int)local_36c + 0x1214) = (uint)*local_308;
      *(uint *)((int)param_1 + 0x5224) = (uint)*local_330;
      *(uint *)((int)param_1 + 0x5234) = (uint)*local_320;
      *(uint *)((int)param_1 + 0x5244) = (uint)*local_31c;
      *(uint *)((int)param_1 + 0x5254) = (uint)*local_310;
      *(uint *)((int)param_1 + 0x5264) = (uint)*local_348;
      *(uint *)((int)param_1 + 0x5274) = (uint)*local_344;
      *(uint *)((int)param_1 + 0x5284) = (uint)*local_340;
      *(undefined1 *)((int)param_1 + 0xd981) = 1;
    }
    if ((uint)param_1[0x996] != local_34c) {
      *(uint *)(param_1 + 0x996) = local_34c;
      *(undefined1 *)((int)param_1 + 0xd981) = 1;
    }
    if ((int)param_1[0xd5] != local_33c) {
      *(int *)(param_1 + 0xd5) = local_33c;
      *(undefined1 *)((int)param_1 + 0xd97f) = 1;
    }
    if ((int)param_1[0x1b93] != local_338) {
      *(int *)(param_1 + 0x1b93) = local_338;
      *(undefined1 *)((int)param_1 + 0xd97f) = 1;
    }
    if (*(int *)((int)param_1 + 0x6ec) != local_334) {
      *(int *)((int)param_1 + 0x6ec) = local_334;
      *(undefined1 *)((int)param_1 + 0xd97f) = 1;
    }
    if ((int)param_1[0x1b9b] != local_304) {
      *(int *)(param_1 + 0x1b9b) = local_304;
      *(undefined1 *)(local_37c + 0x130) = 1;
    }
    if ((ulonglong *)*(int *)((int)param_1 + 0xda9c) != local_368) {
      *(int *)((int)param_1 + 0xda9c) = (int)local_368;
      *(undefined1 *)((int)param_1 + 0xde59) = 1;
    }
    if (*(int *)((int)param_1 + 0xda84) != iVar39) {
      *(int *)((int)param_1 + 0xda84) = iVar39;
      if (iVar39 == 0) {
        param_1[0x1bc1] = 0;
        param_1[0x1bc0] = 0;
        param_1[0x1bc3] = 0;
        param_1[0x1bc2] = 0;
        param_1[0x1bc4] = 0;
        *(undefined1 *)((int)param_1 + 0xde59) = 1;
      }
      else {
        param_1[0x1bc1] = uStack_2c8;
        param_1[0x1bc0] = local_2d0;
        param_1[0x1bc3] = uStack_2b8;
        param_1[0x1bc2] = local_2c0;
        param_1[0x1bc4] = local_2b0;
        *(undefined1 *)((int)param_1 + 0xde59) = 1;
      }
    }
    if (*(int *)((int)param_1 + 0xda74) != iVar18) {
      *(int *)((int)param_1 + 0xda74) = iVar18;
      param_1[0x1bbc] = CONCAT44(uStack_2f0,uStack_2f4);
      param_1[0x1bbb] = CONCAT44(uStack_2f8,uStack_2fc);
      param_1[0x1bbe] = CONCAT44(local_2e0,uStack_2e4);
      param_1[0x1bbd] = CONCAT44(uStack_2e8,uStack_2ec);
      param_1[0x1bbf] = CONCAT44(uStack_2d8,uStack_2dc);
      *(undefined1 *)((int)param_1 + 0xde59) = 1;
    }
    if (((uint)param_1[0xb26] != param_3[1]) || (*(char *)((int)param_1 + 0x5955) != '\0')) {
      *(uint *)(param_1 + 0xb26) = param_3[1];
      *(undefined1 *)((int)local_37c + 0x97e) = 1;
    }
    if ((int)param_1[0x1b9c] != *(int *)(local_318 + local_364 * 4)) {
      *(int *)(param_1 + 0x1b9c) = *(int *)(local_318 + local_364 * 4);
      *(undefined1 *)(local_37c + 0x1cb) = 1;
    }
    if (*(int *)((int)param_1 + 0xdaa4) != *(int *)(puVar4 + local_364 * 4)) {
      *(int *)((int)param_1 + 0xdaa4) = *(int *)(puVar4 + local_364 * 4);
      *(undefined1 *)((int)param_1 + 0xde59) = 1;
    }
    if (*(byte *)((int)param_1 + 0x595b) != local_384) {
      *(byte *)((int)param_1 + 0x595b) = (byte)local_384;
      *(undefined1 *)((int)param_1 + 0xd97d) = 1;
    }
    if (*(uint *)((int)param_1 + 0x52ac) != (uVar37 & 0xff)) {
      *(uint *)((int)param_1 + 0x52ac) = uVar37 & 0xff;
      *(undefined1 *)((int)param_1 + 0xd981) = 1;
    }
    bVar31 = *(byte *)((int)param_1 + 0x5955);
    *(byte *)((int)local_37c + 0x97c) = *(byte *)((int)local_37c + 0x97c) | bVar31;
    *(byte *)((int)local_37c + 0x97b) = *(byte *)((int)local_37c + 0x97b) | bVar31;
    *(byte *)((int)param_1 + 0xd97d) = *(byte *)((int)param_1 + 0xd97d) | bVar31;
    *(byte *)(param_1 + 0x1b2f) = (byte)param_1[0x1b2f] | bVar31;
    if (bVar31 != 0) {
      *(undefined1 *)((int)param_1 + 0x5955) = 0;
      FUN_10067c30(param_1);
    }
  }
  return;
}

