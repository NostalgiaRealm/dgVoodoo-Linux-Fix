/*
 * FUN_18000bed8 at 18000bed8
 * undefined FUN_18000bed8(void)
 * Address ranges: 18000bed8-18000c79b;18000c7f8-18000d01f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18000bed8(longlong param_1,undefined8 param_2,code *param_3,longlong param_4,
                       longlong param_5,longlong param_6,longlong param_7,longlong param_8,
                       longlong param_9,undefined8 param_10,uint param_11,int param_12,char param_13
                       )

{
  longlong *plVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  undefined1 auVar26 [14];
  undefined1 auVar27 [14];
  undefined1 auVar28 [14];
  undefined1 auVar29 [14];
  undefined1 auVar30 [14];
  undefined1 auVar31 [14];
  undefined1 auVar32 [13];
  undefined1 auVar33 [13];
  undefined1 auVar34 [13];
  bool bVar35;
  byte bVar36;
  ulonglong uVar37;
  undefined1 (*pauVar38) [16];
  ulonglong uVar39;
  undefined8 *puVar40;
  undefined8 *puVar41;
  undefined8 *puVar42;
  undefined8 *puVar43;
  uint uVar44;
  longlong lVar45;
  uint uVar46;
  uint uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_var;
  float extraout_var_00;
  float extraout_var_01;
  float extraout_var_02;
  float extraout_var_03;
  float extraout_var_04;
  float extraout_var_05;
  float extraout_var_06;
  float extraout_var_07;
  float extraout_var_08;
  float extraout_var_09;
  float extraout_var_10;
  uint uVar51;
  undefined1 auVar52 [14];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  uint uVar68;
  float fVar69;
  undefined8 uVar70;
  undefined1 auVar71 [14];
  undefined1 auVar72 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  uint3 uVar85;
  undefined4 uVar86;
  float fVar87;
  undefined1 auVar88 [12];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  byte bVar94;
  byte bVar95;
  byte bVar96;
  undefined1 auVar97 [14];
  float fVar99;
  uint local_480 [4];
  float local_470;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  uint local_460;
  uint local_45c;
  float local_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  uint local_440;
  uint local_43c;
  uint local_438;
  uint local_434;
  uint local_430;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  longlong local_400;
  longlong local_3f8;
  undefined8 *local_3f0;
  code *local_3e8;
  undefined8 local_3e0;
  longlong local_3d8;
  longlong local_3d0;
  float local_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  float local_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  longlong alStack_300 [16];
  uint local_280;
  uint uStack_27c;
  uint local_278;
  char local_274 [516];
  undefined1 auVar53 [16];
  undefined1 auVar73 [16];
  undefined1 auVar98 [16];
  
  local_3e8 = param_3;
  local_3e0 = param_2;
  local_400 = param_6 + 0x4000;
  if (param_7 != 0) {
    FUN_18000b388(param_7,param_9,&local_280);
  }
  local_480[0] = 0;
  uVar37 = 0;
  do {
    uVar51 = (uint)uVar37;
    if (*(char *)(param_4 + 0x10 + uVar37) != '\0') {
      *(byte *)((longlong)local_480 + (longlong)((int)uVar51 >> 3)) =
           *(byte *)((longlong)local_480 + (longlong)((int)uVar51 >> 3)) |
           (byte)(1 << (ulonglong)(uVar51 & 7));
    }
    uVar47 = local_480[0];
    uVar37 = (ulonglong)(uVar51 + 1);
  } while (uVar51 + 1 < 0x10);
  uVar51 = *(uint *)(param_1 + 0x6d8);
  if ((param_13 != '\0') && ((uVar51 & 0x3f) != 0)) {
    uStack_358 = *(undefined8 *)(param_1 + 0x420);
    local_360 = *(undefined8 *)(param_1 + 0x418);
    uStack_348 = *(undefined8 *)(param_1 + 0x430);
    uStack_350 = *(undefined8 *)(param_1 + 0x428);
    uStack_338 = *(undefined8 *)(param_1 + 0x440);
    local_340 = *(undefined8 *)(param_1 + 0x438);
    uStack_328 = *(undefined8 *)(param_1 + 0x450);
    uStack_330 = *(undefined8 *)(param_1 + 0x448);
    uStack_318 = *(undefined8 *)(param_1 + 0x460);
    local_320 = *(undefined8 *)(param_1 + 0x458);
    uStack_308 = *(undefined8 *)(param_1 + 0x470);
    uStack_310 = *(undefined8 *)(param_1 + 0x468);
  }
  uVar44 = (local_480[0] & 0xaaaaaaaa) >> 1 | (local_480[0] & 0x55555555) << 1;
  uVar44 = (uVar44 & 0xcccccccc) >> 2 | (uVar44 & 0x33333333) << 2;
  uVar44 = (uVar44 & 0xf0f0f0f0) >> 4 | (uVar44 & 0xf0f0f0f) << 4;
  uVar44 = (uVar44 & 0xff00ff00) >> 8 | (uVar44 & 0xff00ff) << 8;
  lVar45 = LZCOUNT(uVar44 >> 0x10 | uVar44 << 0x10);
  uVar44 = (uint)lVar45;
  uVar46 = 1 - (uVar44 >> 5) & 0xff;
  if (uVar46 != 0) {
    *(byte *)((longlong)local_480 + (longlong)((int)uVar44 >> 3)) =
         *(byte *)((longlong)local_480 + (longlong)((int)uVar44 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar44 & 7)) ^ 0xff);
    while( true ) {
      plVar1 = (longlong *)(param_5 + lVar45 * 0x10);
      alStack_300[lVar45] = *plVar1 + (ulonglong)(uint)((int)plVar1[1] * param_12);
      uVar68 = (local_480[0] & 0xaaaaaaaa) >> 1 | (local_480[0] & 0x55555555) << 1;
      uVar68 = (uVar68 & 0xcccccccc) >> 2 | (uVar68 & 0x33333333) << 2;
      uVar68 = (uVar68 & 0xf0f0f0f0) >> 4 | (uVar68 & 0xf0f0f0f) << 4;
      uVar68 = (uVar68 & 0xff00ff00) >> 8 | (uVar68 & 0xff00ff) << 8;
      lVar45 = LZCOUNT(uVar68 >> 0x10 | uVar68 << 0x10);
      uVar68 = (uint)lVar45;
      if ((1 - (uVar68 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_480 + (longlong)((int)uVar68 >> 3)) =
           *(byte *)((longlong)local_480 + (longlong)((int)uVar68 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar68 & 7)) ^ 0xff);
    }
  }
  uVar86 = *(undefined4 *)(param_1 + 0xe18);
  uVar68 = *(uint *)(param_1 + 0xe1c);
  uVar48 = (undefined1)((uint)uVar86 >> 0x10);
  uVar49 = (undefined1)((uint)uVar86 >> 0x18);
  uVar85 = (uint3)CONCAT52((int5)(CONCAT16(uVar49,(uint6)CONCAT14(uVar48,(uint)CONCAT12((char)((uint
                                                  )uVar86 >> 8),(short)uVar86))) >> 0x10),
                           (short)uVar86) & 0xff00ff;
  auVar10[6] = uVar49;
  auVar10._0_6_ = (uint6)(byte)(uVar85 >> 0x10) << 0x20;
  auVar10[7] = 0;
  auVar10[8] = uVar48;
  auVar10._9_3_ = 0;
  auVar10[0xc] = uVar49;
  auVar11._2_2_ = 0;
  auVar11._0_2_ = (ushort)uVar85;
  auVar11._4_9_ = auVar10._4_9_;
  auVar12._6_2_ = 0;
  auVar12._0_6_ = auVar11._0_6_;
  auVar12._8_5_ = auVar10._8_5_;
  auVar89._0_10_ = auVar12._0_10_;
  auVar89._10_2_ = 0;
  auVar89[0xc] = uVar49;
  auVar89._13_3_ = 0;
  auVar89 = NEON_scvtf(auVar89,4);
  fVar87 = auVar89._4_4_ / 255.0;
  fVar7 = auVar89._12_4_ / 255.0;
  uVar48 = (undefined1)(uVar68 >> 0x10);
  uVar49 = (undefined1)(uVar68 >> 0x18);
  auVar23._6_2_ = 0;
  auVar23._0_6_ = (uint6)(CONCAT14(uVar48,(uVar68 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
  auVar23[8] = uVar48;
  auVar23._9_3_ = 0;
  auVar23[0xc] = uVar49;
  auVar24._4_9_ = auVar23._4_9_;
  auVar24._0_4_ = uVar68 & 0xff;
  auVar25._6_2_ = 0;
  auVar25._0_6_ = auVar24._0_6_;
  auVar25._8_5_ = auVar23._8_5_;
  auVar72._0_10_ = auVar25._0_10_;
  auVar72._10_2_ = 0;
  auVar72[0xc] = uVar49;
  auVar72._13_3_ = 0;
  auVar72 = NEON_scvtf(auVar72,4);
  fVar8 = auVar72._4_4_ / 255.0;
  fVar9 = auVar72._12_4_ / 255.0;
  fVar99 = (float)*(uint *)(param_1 + 0x60) * 0.5;
  auVar91._0_8_ = CONCAT44((float)*(uint *)(param_1 + 100) * -0.5,fVar99);
  auVar91._8_4_ = *(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68);
  auVar91._12_4_ = 0x3f800000;
  local_45c = 1;
  if (param_11 != 0) {
    local_438 = uVar46;
    local_434 = uVar44;
    uStack_3a8 = auVar91._8_8_;
    local_3b0 = auVar91._0_8_;
    uStack_398 = (ulonglong)(uint)*(float *)(param_1 + 0x68);
    local_3a0 = CONCAT44((float)*(uint *)(param_1 + 0x5c) + (float)*(uint *)(param_1 + 100) * 0.5,
                         (float)*(uint *)(param_1 + 0x58) + fVar99);
    uStack_368 = CONCAT17((char)((uint)fVar9 >> 0x18),
                          CONCAT16((char)((uint)fVar9 >> 0x10),
                                   CONCAT15((char)((uint)fVar9 >> 8),
                                            CONCAT14(SUB41(fVar9,0),auVar72._8_4_ / 255.0))));
    local_370 = CONCAT17((char)((uint)fVar8 >> 0x18),
                         CONCAT16((char)((uint)fVar8 >> 0x10),
                                  CONCAT15((char)((uint)fVar8 >> 8),
                                           CONCAT14(SUB41(fVar8,0),auVar72._0_4_ / 255.0))));
    fStack_388 = 255.0;
    fStack_384 = 255.0;
    local_390 = 255.0;
    fStack_38c = 255.0;
    uStack_378 = CONCAT17((char)((uint)fVar7 >> 0x18),
                          CONCAT16((char)((uint)fVar7 >> 0x10),
                                   CONCAT15((char)((uint)fVar7 >> 8),
                                            CONCAT14(SUB41(fVar7,0),auVar89._8_4_ / 255.0))));
    local_380 = CONCAT17((char)((uint)fVar87 >> 0x18),
                         CONCAT16((char)((uint)fVar87 >> 0x10),
                                  CONCAT15((char)((uint)fVar87 >> 8),
                                           CONCAT14(SUB41(fVar87,0),auVar89._0_4_ / 255.0))));
    puVar2 = &local_360;
    local_460 = 0;
    local_45c = 1;
    local_3d8 = param_7;
    local_3d0 = param_4;
    if ((uVar51 & 0x3f) == 0) {
      puVar2 = (undefined8 *)0x0;
    }
    uStack_408 = DAT_18022ba00._8_8_;
    local_410 = (longlong)DAT_18022ba00;
    local_440 = *(uint *)(&DAT_1802297d0 + ((ulonglong)(uVar51 >> 4) & 3) * 4) |
                *(uint *)(&DAT_1802297e0 + ((ulonglong)uVar51 & 0xf) * 4) | 0x3f;
    local_43c = uVar47;
    local_3f8 = param_5;
    local_3f0 = (undefined8 *)(param_6 + 0x42a0);
    local_430 = uStack_27c;
    do {
      fVar9 = fStack_384;
      fVar8 = fStack_388;
      fVar7 = fStack_38c;
      fVar87 = local_390;
      lVar45 = local_3f8;
      if (((param_8 == 0) && ((local_440 & (*(uint *)(param_1 + 0x3d4) ^ 0xffffffff)) == 0)) &&
         ((*(uint *)(param_1 + 0x3d8) & local_440) == 0)) break;
      local_480[0] = local_43c;
      if (local_438 != 0) {
        uVar37 = (ulonglong)local_434;
        *(byte *)((longlong)local_480 + (longlong)((int)local_434 >> 3)) =
             *(byte *)((longlong)local_480 + (longlong)((int)local_434 >> 3)) &
             ((byte)(1 << (ulonglong)(local_434 & 7)) ^ 0xff);
        do {
          plVar1 = (longlong *)(lVar45 + uVar37 * 0x10);
          if (*plVar1 == 0) {
            auVar54._0_12_ = ZEXT112(0) << 8;
            auVar54._12_4_ = 1.0;
            goto LAB_18000c630;
          }
          pauVar38 = (undefined1 (*) [16])alStack_300[uVar37];
          switch(*(undefined1 *)((longlong)plVar1 + 0xc)) {
          case 0:
            uVar39 = (ulonglong)*(uint *)*pauVar38;
            goto LAB_18000c2ec;
          case 1:
            fVar99 = *(float *)*pauVar38;
            fVar69 = *(float *)(*pauVar38 + 4);
            goto LAB_18000c2fc;
          default:
            uVar70 = *(undefined8 *)*pauVar38;
            uVar39 = (ulonglong)*(uint *)(*pauVar38 + 8) | 0x3f80000000000000;
            goto LAB_18000c604;
          case 3:
            auVar54 = *pauVar38;
            break;
          case 4:
            uVar51 = *(uint *)*pauVar38;
            uVar48 = (undefined1)(uVar51 >> 8);
            uVar49 = (undefined1)(uVar51 >> 0x10);
            uVar50 = (undefined1)(uVar51 >> 0x18);
            uVar19 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar50);
            uVar20 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar50);
            uVar21 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar50);
            auVar52[5] = 0;
            auVar52._0_5_ = CONCAT14(uVar48,uVar51) & 0xff000000ff;
            auVar52._6_2_ = uVar19;
            auVar52[8] = uVar49;
            auVar52._9_3_ = 0;
            auVar52._12_2_ = uVar19;
            auVar26._4_10_ = auVar52._4_10_;
            auVar26._0_4_ = uVar51 & 0xff;
            auVar27._6_2_ = 0;
            auVar27._0_6_ = auVar26._0_6_;
            auVar27._8_6_ = auVar52._8_6_;
            auVar53._0_10_ = auVar27._0_10_;
            auVar53._10_2_ = 0;
            auVar53._12_2_ = uVar19;
            auVar53._14_2_ = 0;
            auVar71[5] = 0;
            auVar71._0_5_ = CONCAT14(uVar48,uVar51) & 0xff000000ff;
            auVar71._6_2_ = uVar20;
            auVar71[8] = uVar49;
            auVar71._9_3_ = 0;
            auVar71._12_2_ = uVar20;
            auVar28._4_10_ = auVar71._4_10_;
            auVar28._0_4_ = uVar51 & 0xff;
            auVar29._6_2_ = 0;
            auVar29._0_6_ = auVar28._0_6_;
            auVar29._8_6_ = auVar71._8_6_;
            auVar73._0_10_ = auVar29._0_10_;
            auVar73._10_2_ = 0;
            auVar73._12_2_ = uVar20;
            auVar73._14_2_ = 0;
            auVar97[5] = 0;
            auVar97._0_5_ = CONCAT14(uVar48,uVar51) & 0xff000000ff;
            auVar97._6_2_ = uVar21;
            auVar97[8] = uVar49;
            auVar97._9_3_ = 0;
            auVar97._12_2_ = uVar21;
            auVar30._4_10_ = auVar97._4_10_;
            auVar30._0_4_ = uVar51 & 0xff;
            auVar31._6_2_ = 0;
            auVar31._0_6_ = auVar30._0_6_;
            auVar31._8_6_ = auVar97._8_6_;
            auVar98._0_10_ = auVar31._0_10_;
            auVar98._10_2_ = 0;
            auVar98._12_2_ = uVar21;
            auVar98._14_2_ = 0;
            auVar72 = NEON_scvtf(auVar53,4);
            auVar89 = NEON_scvtf(auVar73,4);
            auVar58 = NEON_scvtf(auVar98,4);
            uVar51 = CONCAT22(0,(ushort)CONCAT81((longlong)((unkuint9)0 >> 8),(char)uVar51));
            auVar32[4] = uVar48;
            auVar32._0_4_ = uVar51;
            auVar32._5_3_ = 0;
            auVar32[8] = uVar49;
            auVar32._9_3_ = 0;
            auVar32[0xc] = uVar50;
            auVar33._4_9_ = auVar32._4_9_;
            auVar33._0_4_ = uVar51;
            auVar34._6_2_ = 0;
            auVar34._0_6_ = auVar33._0_6_;
            auVar34._8_5_ = auVar32._8_5_;
            auVar90._0_10_ = auVar34._0_10_;
            auVar90._10_2_ = 0;
            auVar90[0xc] = uVar50;
            auVar90._13_3_ = 0;
            auVar91 = NEON_scvtf(auVar90,4);
            auVar54._4_4_ = auVar89._4_4_ / fVar7;
            auVar54._0_4_ = auVar72._8_4_ / fVar8;
            auVar54._8_4_ = auVar58._0_4_ / fVar87;
            auVar54._12_4_ = auVar91._12_4_ / fVar9;
            break;
          case 5:
            uVar51 = *(uint *)*pauVar38;
            uVar48 = (undefined1)(uVar51 >> 0x18);
            auVar13[8] = (char)(uVar51 >> 0x10);
            auVar13._0_8_ = (ulonglong)(byte)(uVar51 >> 8) << 0x20;
            auVar13._9_3_ = 0;
            auVar13[0xc] = uVar48;
            auVar15._4_9_ = auVar13._4_9_;
            auVar15._0_4_ = uVar51 & 0xff;
            auVar16._6_2_ = 0;
            auVar16._0_6_ = auVar15._0_6_;
            auVar16._8_5_ = auVar13._8_5_;
            auVar56._0_10_ = auVar16._0_10_;
            auVar56._10_2_ = 0;
            auVar56[0xc] = uVar48;
            auVar56._13_3_ = 0;
            goto LAB_18000c400;
          case 6:
            fVar69 = (float)(int)*(short *)(*pauVar38 + 2);
            fVar99 = (float)(int)*(short *)*pauVar38;
LAB_18000c2fc:
            uVar39 = CONCAT44(fVar69,fVar99);
LAB_18000c2ec:
            auVar54._8_8_ = 0x3f80000000000000;
            auVar54._0_8_ = uVar39;
            break;
          case 7:
            uVar70 = CONCAT44((float)(int)*(short *)(*pauVar38 + 2),(float)(int)*(short *)*pauVar38)
            ;
            uVar39 = CONCAT44((float)(int)*(short *)(*pauVar38 + 6),
                              (float)(int)*(short *)(*pauVar38 + 4));
LAB_18000c604:
            auVar54._8_8_ = uVar39;
            auVar54._0_8_ = uVar70;
            break;
          case 8:
            uVar51 = *(uint *)*pauVar38;
            uVar48 = (undefined1)(uVar51 >> 0x18);
            auVar14[8] = (char)(uVar51 >> 0x10);
            auVar14._0_8_ = (ulonglong)(byte)(uVar51 >> 8) << 0x20;
            auVar14._9_3_ = 0;
            auVar14[0xc] = uVar48;
            auVar17._4_9_ = auVar14._4_9_;
            auVar17._0_4_ = uVar51 & 0xff;
            auVar18._6_2_ = 0;
            auVar18._0_6_ = auVar17._0_6_;
            auVar18._8_5_ = auVar14._8_5_;
            auVar55._0_10_ = auVar18._0_10_;
            auVar55._10_2_ = 0;
            auVar55[0xc] = uVar48;
            auVar55._13_3_ = 0;
            auVar72 = NEON_scvtf(auVar55,4);
            auVar54._0_4_ = auVar72._0_4_ / fVar87;
            auVar54._4_4_ = auVar72._4_4_ / fVar7;
            auVar54._8_4_ = auVar72._8_4_ / fVar8;
            auVar54._12_4_ = auVar72._12_4_ / fVar9;
            break;
          case 9:
            sVar6 = *(short *)(*pauVar38 + 2);
            sVar5 = *(short *)*pauVar38;
            fVar69 = 32767.0;
            fVar99 = 32767.0;
            goto LAB_18000c4c0;
          case 10:
            uVar70 = CONCAT44((float)(int)*(short *)(*pauVar38 + 2),(float)(int)*(short *)*pauVar38)
            ;
            sVar6 = *(short *)(*pauVar38 + 6);
            auVar74._8_4_ = 0x46fffe00;
            auVar74._0_8_ = 0x46fffe0046fffe00;
            auVar74._12_4_ = 0x46fffe00;
            goto LAB_18000c4fc;
          case 0xb:
            sVar6 = *(short *)(*pauVar38 + 2);
            sVar5 = *(short *)*pauVar38;
            fVar69 = 65535.0;
            fVar99 = 65535.0;
LAB_18000c4c0:
            auVar54._0_4_ = (float)(int)sVar5 / fVar99;
            auVar54._4_4_ = (float)(int)sVar6 / fVar99;
            auVar54._8_4_ = 0.0 / fVar99;
            auVar54._12_4_ = fVar69 / fVar99;
            break;
          case 0xc:
            uVar70 = CONCAT44((float)(int)*(short *)(*pauVar38 + 2),(float)(int)*(short *)*pauVar38)
            ;
            sVar6 = *(short *)(*pauVar38 + 6);
            auVar74._8_4_ = 0x477fff00;
            auVar74._0_8_ = 0x477fff00477fff00;
            auVar74._12_4_ = 0x477fff00;
LAB_18000c4fc:
            auVar58._12_4_ = (float)(int)sVar6;
            auVar58._8_4_ = (float)(int)*(short *)(*pauVar38 + 4);
            auVar58._0_8_ = uVar70;
LAB_18000c514:
            auVar54._0_4_ = auVar58._0_4_ / auVar74._0_4_;
            auVar54._4_4_ = auVar58._4_4_ / auVar74._4_4_;
            auVar54._8_4_ = auVar58._8_4_ / auVar74._8_4_;
            auVar54._12_4_ = auVar58._12_4_ / auVar74._12_4_;
            break;
          case 0xd:
            uVar70 = CONCAT44(0x3c000000,*(undefined4 *)*pauVar38);
            goto LAB_18000c5e4;
          case 0xe:
            uVar70 = *(undefined8 *)*pauVar38;
LAB_18000c5e4:
            auVar54._0_4_ = (float)(float2)uVar70;
            auVar54._4_4_ = (float)(float2)((ulonglong)uVar70 >> 0x10);
            auVar54._8_4_ = (float)(float2)((ulonglong)uVar70 >> 0x20);
            auVar54._12_4_ = (float)(float2)((ulonglong)uVar70 >> 0x30);
            break;
          case 0xf:
            uVar51 = *(uint *)*pauVar38;
            auVar56._0_8_ = CONCAT44(uVar51 >> 10,uVar51) & 0x3ff000003ff;
            auVar56._8_4_ = uVar51 >> 0x14 & 0x3ff;
            auVar56._12_4_ = 1;
LAB_18000c400:
            auVar54 = NEON_scvtf(auVar56,4);
            break;
          case 0x10:
            iVar3 = *(int *)*pauVar38;
            auVar74._8_4_ = 0x43ff8000;
            auVar74._0_8_ = 0x43ff800043ff8000;
            auVar74._12_4_ = 0x43ff8000;
            auVar57._0_4_ = (iVar3 << 0x16) >> 0x16;
            auVar57._4_4_ = (iVar3 << 0xc) >> 0x16;
            auVar57._8_4_ = (iVar3 << 2) >> 0x16;
            auVar57._12_4_ = 0x1ff;
            auVar58 = NEON_scvtf(auVar57,4);
            goto LAB_18000c514;
          }
          alStack_300[uVar37] = alStack_300[uVar37] + (ulonglong)*(uint *)(plVar1 + 1);
LAB_18000c630:
          puVar41 = (undefined8 *)(param_6 + uVar37 * 0x10);
          puVar41[1] = auVar54._8_8_;
          *puVar41 = auVar54._0_8_;
          uVar51 = (local_480[0] & 0xaaaaaaaa) >> 1 | (local_480[0] & 0x55555555) << 1;
          uVar51 = (uVar51 & 0xcccccccc) >> 2 | (uVar51 & 0x33333333) << 2;
          uVar51 = (uVar51 & 0xf0f0f0f0) >> 4 | (uVar51 & 0xf0f0f0f) << 4;
          uVar51 = (uVar51 & 0xff00ff00) >> 8 | (uVar51 & 0xff00ff) << 8;
          uVar37 = LZCOUNT(uVar51 >> 0x10 | uVar51 << 0x10);
          uVar51 = (uint)uVar37;
          if ((1 - (uVar51 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_480 + (longlong)((int)uVar51 >> 3)) =
               *(byte *)((longlong)local_480 + (longlong)((int)uVar51 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar51 & 7)) ^ 0xff);
        } while( true );
      }
      auVar92._0_12_ = ZEXT212(0) << 8;
      *local_3f0 = 0;
      local_3f0[1] = 0;
      auVar92._12_4_ = 0x3f800000;
      *(longlong *)(param_6 + 0x4558) = auVar92._8_8_;
      *(undefined8 *)(param_6 + 0x4550) = 0;
      *(undefined8 *)(param_6 + 0x4568) = 0;
      *(undefined4 *)(param_6 + 0x4560) = 0x3f800000;
      *(undefined4 *)(param_6 + 0x4564) = 0;
      auVar75._4_12_ = ZEXT112(0);
      auVar75._0_4_ = 0x3f800000;
      *(undefined8 *)(param_6 + 0x4578) = 0;
      *(longlong *)(param_6 + 0x4570) = auVar75._0_8_;
      *(undefined8 *)(param_6 + 0x4588) = uStack_378;
      *(undefined8 *)(param_6 + 0x4580) = local_380;
      lVar45 = 0;
      *(undefined8 *)(param_6 + 0x4598) = uStack_368;
      *(undefined8 *)(param_6 + 0x4590) = local_370;
      do {
        auVar93._0_12_ = ZEXT112(0) << 8;
        auVar93._12_4_ = 0x3f800000;
        puVar41 = (undefined8 *)(param_6 + 0x44d0 + lVar45 * 0x10);
        puVar41[1] = auVar93._8_8_;
        *puVar41 = 0;
        lVar45 = lVar45 + 1;
      } while (lVar45 != 8);
      if (local_3e8 == (code *)0x0) {
        bVar36 = FUN_18000a0b8(param_1,param_6,local_3e0);
        local_45c = (uint)bVar36;
        if (bVar36 == 0) break;
      }
      else {
        (*local_3e8)(param_6,&DAT_180244410,*(longlong *)(param_1 + 0xe28) + 0x18);
      }
      if (local_3d8 == 0) {
        local_450 = *(float *)*(undefined1 (*) [16])(param_6 + 0x4550);
        fStack_44c = *(float *)(param_6 + 0x4554);
        fStack_448 = *(float *)(param_6 + 0x4558);
        fStack_444 = *(float *)(param_6 + 0x455c);
        auVar78._0_8_ = CONCAT44(fStack_444,fStack_444);
        auVar78._8_4_ = fStack_444;
        auVar78._12_4_ = fStack_444;
        fStack_468 = fStack_448;
        fStack_464 = fStack_444;
        local_470 = local_450;
        fStack_46c = fStack_44c;
        uStack_418 = auVar78._8_8_;
        local_420 = auVar78._0_8_;
        bVar36 = (byte)local_410;
        bVar94 = (byte)((ulonglong)local_410 >> 0x20);
        bVar95 = (byte)uStack_408;
        bVar96 = (byte)((ulonglong)uStack_408 >> 0x20);
        if (param_8 != 0) {
          if (*(int *)(param_9 + 4) == 0) {
            if (param_13 == '\0') {
              auVar88 = SUB1612(*(undefined1 (*) [16])(param_6 + 0x4550),0);
            }
            else {
              if (puVar2 == (undefined8 *)0x0) {
                uVar47 = 0;
                uVar51 = *(uint *)(param_1 + 0x3d8) & 0xfffff03f;
              }
              else {
                uVar51 = *(uint *)(param_1 + 0x6d8);
                auVar89 = ZEXT516(0) << 8;
                auVar72 = ZEXT116(0) << 8;
                if ((uVar51 & 1) != 0) {
                  fVar87 = (float)puVar2[1] * fStack_448;
                  fVar7 = (float)((ulonglong)puVar2[1] >> 0x20) * fStack_444;
                  auVar89 = ZEXT416((uint)((float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                                            CONCAT16((char)((uint)fVar7 >> 0x10),
                                                                     CONCAT15((char)((uint)fVar7 >>
                                                                                    8),CONCAT14(
                                                  SUB41(fVar7,0),fVar87)))) >> 0x20) +
                                           (float)((ulonglong)*puVar2 >> 0x20) * fStack_44c +
                                          fVar87 + (float)*puVar2 * local_450));
                }
                auVar79 = auVar89;
                if ((uVar51 >> 1 & 1) != 0) {
                  fVar87 = (float)puVar2[0xd] * fStack_448;
                  fVar7 = (float)((ulonglong)puVar2[0xd] >> 0x20) * fStack_444;
                  fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                            CONCAT16((char)((uint)fVar7 >> 0x10),
                                                     CONCAT15((char)((uint)fVar7 >> 8),
                                                              CONCAT14(SUB41(fVar7,0),fVar87)))) >>
                                  0x20) + (float)((ulonglong)puVar2[0xc] >> 0x20) * fStack_44c +
                           fVar87 + (float)puVar2[0xc] * local_450;
                  auVar79._0_4_ = auVar89._0_4_;
                  auVar79[4] = SUB41(fVar87,0);
                  auVar79[5] = (char)((uint)fVar87 >> 8);
                  auVar79[6] = (char)((uint)fVar87 >> 0x10);
                  auVar79[7] = (char)((uint)fVar87 >> 0x18);
                  auVar79[8] = auVar89[8];
                  auVar79[9] = auVar89[9];
                  auVar79[10] = auVar89[10];
                  auVar79[0xb] = auVar89[0xb];
                  auVar79[0xc] = auVar89[0xc];
                  auVar79[0xd] = auVar89[0xd];
                  auVar79[0xe] = auVar89[0xe];
                  auVar79[0xf] = auVar89[0xf];
                }
                auVar80 = auVar79;
                if ((uVar51 >> 2 & 1) != 0) {
                  fVar87 = (float)puVar2[0x19] * fStack_448;
                  fVar7 = (float)((ulonglong)puVar2[0x19] >> 0x20) * fStack_444;
                  fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                            CONCAT16((char)((uint)fVar7 >> 0x10),
                                                     CONCAT15((char)((uint)fVar7 >> 8),
                                                              CONCAT14(SUB41(fVar7,0),fVar87)))) >>
                                  0x20) + (float)((ulonglong)puVar2[0x18] >> 0x20) * fStack_44c +
                           fVar87 + (float)puVar2[0x18] * local_450;
                  auVar80._0_8_ = auVar79._0_8_;
                  auVar80[8] = SUB41(fVar87,0) | auVar79[8];
                  auVar80[9] = (byte)((uint)fVar87 >> 8) | auVar79[9];
                  auVar80[10] = (byte)((uint)fVar87 >> 0x10) | auVar79[10];
                  auVar80[0xb] = (byte)((uint)fVar87 >> 0x18) | auVar79[0xb];
                  auVar80[0xc] = auVar79[0xc];
                  auVar80[0xd] = auVar79[0xd];
                  auVar80[0xe] = auVar79[0xe];
                  auVar80[0xf] = auVar79[0xf];
                }
                auVar81 = auVar80;
                if ((uVar51 >> 3 & 1) != 0) {
                  fVar87 = (float)puVar2[0x25] * fStack_448;
                  fVar7 = (float)((ulonglong)puVar2[0x25] >> 0x20) * fStack_444;
                  fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                            CONCAT16((char)((uint)fVar7 >> 0x10),
                                                     CONCAT15((char)((uint)fVar7 >> 8),
                                                              CONCAT14(SUB41(fVar7,0),fVar87)))) >>
                                  0x20) + (float)((ulonglong)puVar2[0x24] >> 0x20) * fStack_44c +
                           fVar87 + (float)puVar2[0x24] * local_450;
                  auVar81._0_12_ = auVar80._0_12_;
                  auVar81[0xc] = SUB41(fVar87,0) | auVar80[0xc];
                  auVar81[0xd] = (byte)((uint)fVar87 >> 8) | auVar80[0xd];
                  auVar81[0xe] = (byte)((uint)fVar87 >> 0x10) | auVar80[0xe];
                  auVar81[0xf] = (byte)((uint)fVar87 >> 0x18) | auVar80[0xf];
                }
                if ((uVar51 >> 4 & 1) != 0) {
                  fVar87 = (float)puVar2[0x31] * fStack_448;
                  fVar7 = (float)((ulonglong)puVar2[0x31] >> 0x20) * fStack_444;
                  auVar72 = ZEXT416((uint)((float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                                            CONCAT16((char)((uint)fVar7 >> 0x10),
                                                                     CONCAT15((char)((uint)fVar7 >>
                                                                                    8),CONCAT14(
                                                  SUB41(fVar7,0),fVar87)))) >> 0x20) +
                                           (float)((ulonglong)puVar2[0x30] >> 0x20) * fStack_44c +
                                          fVar87 + (float)puVar2[0x30] * local_450));
                }
                auVar60 = auVar72;
                if ((uVar51 >> 5 & 1) != 0) {
                  fVar87 = (float)puVar2[0x3d] * fStack_448;
                  fVar7 = (float)((ulonglong)puVar2[0x3d] >> 0x20) * fStack_444;
                  fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                            CONCAT16((char)((uint)fVar7 >> 0x10),
                                                     CONCAT15((char)((uint)fVar7 >> 8),
                                                              CONCAT14(SUB41(fVar7,0),fVar87)))) >>
                                  0x20) + (float)((ulonglong)puVar2[0x3c] >> 0x20) * fStack_44c +
                           fVar87 + (float)puVar2[0x3c] * local_450;
                  auVar60._0_4_ = auVar72._0_4_;
                  auVar60[4] = SUB41(fVar87,0);
                  auVar60[5] = (char)((uint)fVar87 >> 8);
                  auVar60[6] = (char)((uint)fVar87 >> 0x10);
                  auVar60[7] = (char)((uint)fVar87 >> 0x18);
                  auVar60[8] = auVar72[8];
                  auVar60[9] = auVar72[9];
                  auVar60[10] = auVar72[10];
                  auVar60[0xb] = auVar72[0xb];
                  auVar60[0xc] = auVar72[0xc];
                  auVar60[0xd] = auVar72[0xd];
                  auVar60[0xe] = auVar72[0xe];
                  auVar60[0xf] = auVar72[0xf];
                }
                uVar47 = *(uint *)(&DAT_1802297e0 +
                                  ((ulonglong)
                                   (byte)(-(auVar81._12_4_ < 0.0) & bVar96 |
                                          -(auVar81._4_4_ < 0.0) & bVar94 |
                                         -(auVar81._8_4_ < 0.0) & bVar95 |
                                         -(auVar81._0_4_ < 0.0) & bVar36) & 0xf) * 4) |
                         *(uint *)(&DAT_1802297d0 +
                                  ((ulonglong)
                                   (byte)(-(auVar60._12_4_ < 0.0) & bVar96 |
                                          -(auVar60._4_4_ < 0.0) & bVar94 |
                                         -(auVar60._8_4_ < 0.0) & bVar95 |
                                         -(auVar60._0_4_ < 0.0) & bVar36) & 3) * 4);
                uVar51 = (*(uint *)(&DAT_1802297d0 +
                                   ((ulonglong)
                                    (byte)(-(auVar60._12_4_ < 0.0) & bVar96 |
                                           -(auVar60._4_4_ < 0.0) & bVar94 |
                                          -(auVar60._8_4_ < 0.0) & bVar95 |
                                          -(auVar60._0_4_ < 0.0) & bVar36) & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_1802297e0 +
                                   ((ulonglong)
                                    (byte)(-(auVar81._12_4_ < 0.0) & bVar96 |
                                           -(auVar81._4_4_ < 0.0) & bVar94 |
                                          -(auVar81._8_4_ < 0.0) & bVar95 |
                                          -(auVar81._0_4_ < 0.0) & bVar36) & 0xf) * 4) | 0xc3f) &
                         *(uint *)(param_1 + 0x3d8);
              }
              *(uint *)(param_1 + 0x3d8) = uVar51;
              func_0x00018011cf28();
              fStack_3b8 = 0.0;
              fStack_3b4 = 0.0;
              local_3c0 = (float)local_420;
              fStack_3bc = 0.0;
              uVar51 = *(uint *)(&DAT_180229780 +
                                ((ulonglong)
                                 (byte)(-(fStack_44c * extraout_var_07 + uStack_418._4_4_ < 0.0) &
                                        uStack_408._4_1_ |
                                        -(local_450 * extraout_var + local_420._4_4_ < 0.0) &
                                        local_410._4_1_ |
                                       -(fStack_44c * extraout_var_03 + (float)uStack_418 < 0.0) &
                                       (byte)uStack_408 |
                                       -(local_450 * extraout_s0 + (float)local_420 < 0.0) &
                                       (byte)local_410) & 0xf) * 4);
              *(uint *)(param_1 + 0x3d8) = (uVar51 | 0x30) & *(uint *)(param_1 + 0x3d8);
              func_0x00018011cf28();
              auVar88._4_4_ = fStack_44c;
              auVar88._0_4_ = local_450;
              auVar88._8_4_ = fStack_448;
              uVar44 = *(uint *)(&DAT_1802297c0 +
                                ((ulonglong)
                                 (byte)(-(fStack_448 * extraout_var_08 + fStack_3b4 < 0.0) &
                                        uStack_408._4_1_ |
                                        -(fStack_448 * extraout_var_00 + fStack_3bc < 0.0) &
                                        local_410._4_1_ |
                                       -(fStack_448 * extraout_var_04 + fStack_3b8 < 0.0) &
                                       (byte)uStack_408 |
                                       -(fStack_448 * extraout_s0_00 + local_3c0 < 0.0) &
                                       (byte)local_410) & 3) * 4);
              uVar51 = uVar47 | uVar51 | uVar44;
              *(uint *)(param_1 + 0x3d4) = uVar51 | *(uint *)(param_1 + 0x3d4);
              *(uint *)(param_1 + 0x3d8) = (uVar44 | 0xf) & *(uint *)(param_1 + 0x3d8);
              if ((uVar51 & 0x3f) != 0) goto LAB_18000cbe4;
            }
            fStack_468 = ((auVar88._8_4_ + 0.0) / (float)uStack_418) * (float)uStack_3a8 +
                         (float)uStack_398;
            fStack_464 = (1.0 / uStack_418._4_4_) * uStack_3a8._4_4_ + uStack_398._4_4_;
            local_470 = ((auVar88._0_4_ + 0.0) / (float)local_420) * (float)local_3b0 +
                        (float)local_3a0;
            fStack_46c = ((auVar88._4_4_ + 0.0) / local_420._4_4_) * local_3b0._4_4_ +
                         local_3a0._4_4_;
          }
LAB_18000cbe4:
          auVar22._8_4_ = fStack_468;
          auVar22._0_8_ = CONCAT44(fStack_46c,local_470);
          auVar22._12_4_ = fStack_464;
          puVar41 = (undefined8 *)((ulonglong)*(byte *)(param_9 + 0x17) * 4 + param_8);
          puVar41[1] = auVar22._8_8_;
          *puVar41 = CONCAT44(fStack_46c,local_470);
          if (*(char *)(param_9 + 0x3c) != -1) {
            auVar61._4_4_ = *(undefined4 *)(param_6 + 0x4584);
            auVar61._0_4_ = *(undefined4 *)(param_6 + 0x4588);
            auVar61._8_4_ = *(undefined4 *)(param_6 + 0x4580);
            auVar61._12_4_ = *(undefined4 *)(param_6 + 0x458c);
            auVar72 = NEON_fmov(0x3f800000,4);
            auVar72 = NEON_fmin(auVar61,auVar72,4);
            auVar72 = NEON_fmax(auVar72,ZEXT216(0),4);
            auVar62._0_8_ = CONCAT44((int)(auVar72._4_4_ * 255.0),(int)(auVar72._0_4_ * 255.0));
            auVar62._8_4_ = (int)(auVar72._8_4_ * 255.0);
            auVar62._12_4_ = (int)(auVar72._12_4_ * 255.0);
            auVar63._0_8_ = NEON_sqxtn(auVar62._0_8_,auVar62,4);
            auVar63._8_8_ = auVar63._0_8_;
            uVar70 = NEON_uqxtn(auVar63._0_8_,auVar63,2);
            *(int *)(param_8 + (ulonglong)*(byte *)(param_9 + 0x3f) * 4) = (int)uVar70;
          }
          if (*(char *)(param_9 + 0x44) != -1) {
            if (*(char *)(local_3d0 + 0x442) != '\0') {
              auVar72 = NEON_fmov(0x3f800000,4);
              auVar72 = NEON_fmin(auVar72,*(undefined1 (*) [16])(param_6 + 0x4560),4);
              auVar72 = NEON_fmax(ZEXT816(0),auVar72,4);
              *(int *)(local_400 + 0x59c) = auVar72._0_4_;
            }
            auVar64._4_4_ = *(undefined4 *)(param_6 + 0x4594);
            auVar64._0_4_ = *(undefined4 *)(param_6 + 0x4598);
            auVar64._8_4_ = *(undefined4 *)(param_6 + 0x4590);
            auVar64._12_4_ = *(undefined4 *)(param_6 + 0x459c);
            auVar72 = NEON_fmov(0x3f800000,4);
            auVar72 = NEON_fmin(auVar64,auVar72,4);
            auVar72 = NEON_fmax(auVar72,ZEXT216(0),4);
            auVar65._0_8_ = CONCAT44((int)(auVar72._4_4_ * 255.0),(int)(auVar72._0_4_ * 255.0));
            auVar65._8_4_ = (int)(auVar72._8_4_ * 255.0);
            auVar65._12_4_ = (int)(auVar72._12_4_ * 255.0);
            auVar66._0_8_ = NEON_sqxtn(auVar65._0_8_,auVar65,4);
            auVar66._8_8_ = auVar66._0_8_;
            uVar70 = NEON_uqxtn(auVar66._0_8_,auVar66,2);
            *(int *)(param_8 + (ulonglong)*(byte *)(param_9 + 0x47) * 4) = (int)uVar70;
          }
          if (*(char *)(param_9 + 0x34) != -1) {
            *(undefined4 *)(param_8 + (ulonglong)*(byte *)(param_9 + 0x3f) * 4) =
                 *(undefined4 *)(local_400 + 0x570);
          }
          uVar51 = 0;
          do {
            lVar45 = param_9 + (ulonglong)(uVar51 + 7) * 8;
            if (*(char *)(lVar45 + 0x14) != -1) {
              bVar36 = *(byte *)(lVar45 + 0x15);
              puVar41 = (undefined8 *)(param_6 + (ulonglong)uVar51 * 0x10 + 0x44d0);
              puVar43 = (undefined8 *)
                        (param_8 +
                        (ulonglong)*(byte *)(param_9 + (ulonglong)(uVar51 + 7) * 8 + 0x17) * 4);
              bVar94 = bVar36 >> 1;
              uVar47 = (uint)bVar94;
              puVar40 = puVar41;
              puVar42 = puVar43;
              if (bVar94 != 0) {
                do {
                  puVar41 = puVar40 + 1;
                  uVar47 = uVar47 - 1;
                  puVar43 = puVar42 + 1;
                  *puVar42 = *puVar40;
                  puVar40 = puVar41;
                  puVar42 = puVar43;
                } while (uVar47 != 0);
              }
              if ((bVar36 & 1) != 0) {
                *(undefined4 *)puVar43 = *(undefined4 *)puVar41;
              }
            }
            uVar51 = uVar51 + 1;
          } while (uVar51 < 8);
          uVar51 = *(uint *)(param_9 + 0xc);
          goto LAB_18000cd48;
        }
        if (puVar2 == (undefined8 *)0x0) {
          uVar47 = 0;
          uVar51 = *(uint *)(param_1 + 0x3d8) & 0xfffff03f;
        }
        else {
          uVar51 = *(uint *)(param_1 + 0x6d8);
          auVar89 = ZEXT516(0) << 8;
          auVar72 = ZEXT116(0) << 8;
          if ((uVar51 & 1) != 0) {
            fVar87 = (float)puVar2[1] * fStack_448;
            fVar7 = (float)((ulonglong)puVar2[1] >> 0x20) * fStack_444;
            auVar89 = ZEXT416((uint)((float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                                      CONCAT16((char)((uint)fVar7 >> 0x10),
                                                               CONCAT15((char)((uint)fVar7 >> 8),
                                                                        CONCAT14(SUB41(fVar7,0),
                                                                                 fVar87)))) >> 0x20)
                                     + (float)((ulonglong)*puVar2 >> 0x20) * fStack_44c +
                                    fVar87 + (float)*puVar2 * local_450));
          }
          auVar82 = auVar89;
          if ((uVar51 >> 1 & 1) != 0) {
            fVar87 = (float)puVar2[0xd] * fStack_448;
            fVar7 = (float)((ulonglong)puVar2[0xd] >> 0x20) * fStack_444;
            fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                      CONCAT16((char)((uint)fVar7 >> 0x10),
                                               CONCAT15((char)((uint)fVar7 >> 8),
                                                        CONCAT14(SUB41(fVar7,0),fVar87)))) >> 0x20)
                     + (float)((ulonglong)puVar2[0xc] >> 0x20) * fStack_44c +
                     fVar87 + (float)puVar2[0xc] * local_450;
            auVar82._0_4_ = auVar89._0_4_;
            auVar82[4] = SUB41(fVar87,0);
            auVar82[5] = (char)((uint)fVar87 >> 8);
            auVar82[6] = (char)((uint)fVar87 >> 0x10);
            auVar82[7] = (char)((uint)fVar87 >> 0x18);
            auVar82[8] = auVar89[8];
            auVar82[9] = auVar89[9];
            auVar82[10] = auVar89[10];
            auVar82[0xb] = auVar89[0xb];
            auVar82[0xc] = auVar89[0xc];
            auVar82[0xd] = auVar89[0xd];
            auVar82[0xe] = auVar89[0xe];
            auVar82[0xf] = auVar89[0xf];
          }
          auVar83 = auVar82;
          if ((uVar51 >> 2 & 1) != 0) {
            fVar87 = (float)puVar2[0x19] * fStack_448;
            fVar7 = (float)((ulonglong)puVar2[0x19] >> 0x20) * fStack_444;
            fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                      CONCAT16((char)((uint)fVar7 >> 0x10),
                                               CONCAT15((char)((uint)fVar7 >> 8),
                                                        CONCAT14(SUB41(fVar7,0),fVar87)))) >> 0x20)
                     + (float)((ulonglong)puVar2[0x18] >> 0x20) * fStack_44c +
                     fVar87 + (float)puVar2[0x18] * local_450;
            auVar83._0_8_ = auVar82._0_8_;
            auVar83[8] = SUB41(fVar87,0) | auVar82[8];
            auVar83[9] = (byte)((uint)fVar87 >> 8) | auVar82[9];
            auVar83[10] = (byte)((uint)fVar87 >> 0x10) | auVar82[10];
            auVar83[0xb] = (byte)((uint)fVar87 >> 0x18) | auVar82[0xb];
            auVar83[0xc] = auVar82[0xc];
            auVar83[0xd] = auVar82[0xd];
            auVar83[0xe] = auVar82[0xe];
            auVar83[0xf] = auVar82[0xf];
          }
          auVar84 = auVar83;
          if ((uVar51 >> 3 & 1) != 0) {
            fVar87 = (float)puVar2[0x25] * fStack_448;
            fVar7 = (float)((ulonglong)puVar2[0x25] >> 0x20) * fStack_444;
            fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                      CONCAT16((char)((uint)fVar7 >> 0x10),
                                               CONCAT15((char)((uint)fVar7 >> 8),
                                                        CONCAT14(SUB41(fVar7,0),fVar87)))) >> 0x20)
                     + (float)((ulonglong)puVar2[0x24] >> 0x20) * fStack_44c +
                     fVar87 + (float)puVar2[0x24] * local_450;
            auVar84._0_12_ = auVar83._0_12_;
            auVar84[0xc] = SUB41(fVar87,0) | auVar83[0xc];
            auVar84[0xd] = (byte)((uint)fVar87 >> 8) | auVar83[0xd];
            auVar84[0xe] = (byte)((uint)fVar87 >> 0x10) | auVar83[0xe];
            auVar84[0xf] = (byte)((uint)fVar87 >> 0x18) | auVar83[0xf];
          }
          if ((uVar51 >> 4 & 1) != 0) {
            fVar87 = (float)puVar2[0x31] * fStack_448;
            fVar7 = (float)((ulonglong)puVar2[0x31] >> 0x20) * fStack_444;
            auVar72 = ZEXT416((uint)((float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                                      CONCAT16((char)((uint)fVar7 >> 0x10),
                                                               CONCAT15((char)((uint)fVar7 >> 8),
                                                                        CONCAT14(SUB41(fVar7,0),
                                                                                 fVar87)))) >> 0x20)
                                     + (float)((ulonglong)puVar2[0x30] >> 0x20) * fStack_44c +
                                    fVar87 + (float)puVar2[0x30] * local_450));
          }
          auVar67 = auVar72;
          if ((uVar51 >> 5 & 1) != 0) {
            fVar87 = (float)puVar2[0x3d] * fStack_448;
            fVar7 = (float)((ulonglong)puVar2[0x3d] >> 0x20) * fStack_444;
            fVar87 = (float)(CONCAT17((char)((uint)fVar7 >> 0x18),
                                      CONCAT16((char)((uint)fVar7 >> 0x10),
                                               CONCAT15((char)((uint)fVar7 >> 8),
                                                        CONCAT14(SUB41(fVar7,0),fVar87)))) >> 0x20)
                     + (float)((ulonglong)puVar2[0x3c] >> 0x20) * fStack_44c +
                     fVar87 + (float)puVar2[0x3c] * local_450;
            auVar67._0_4_ = auVar72._0_4_;
            auVar67[4] = SUB41(fVar87,0);
            auVar67[5] = (char)((uint)fVar87 >> 8);
            auVar67[6] = (char)((uint)fVar87 >> 0x10);
            auVar67[7] = (char)((uint)fVar87 >> 0x18);
            auVar67[8] = auVar72[8];
            auVar67[9] = auVar72[9];
            auVar67[10] = auVar72[10];
            auVar67[0xb] = auVar72[0xb];
            auVar67[0xc] = auVar72[0xc];
            auVar67[0xd] = auVar72[0xd];
            auVar67[0xe] = auVar72[0xe];
            auVar67[0xf] = auVar72[0xf];
          }
          uVar47 = *(uint *)(&DAT_1802297e0 +
                            ((ulonglong)
                             (byte)(-(auVar84._12_4_ < 0.0) & bVar96 |
                                    -(auVar84._4_4_ < 0.0) & bVar94 |
                                   -(auVar84._8_4_ < 0.0) & bVar95 | -(auVar84._0_4_ < 0.0) & bVar36
                                   ) & 0xf) * 4) |
                   *(uint *)(&DAT_1802297d0 +
                            ((ulonglong)
                             (byte)(-(auVar67._12_4_ < 0.0) & bVar96 |
                                    -(auVar67._4_4_ < 0.0) & bVar94 |
                                   -(auVar67._8_4_ < 0.0) & bVar95 | -(auVar67._0_4_ < 0.0) & bVar36
                                   ) & 3) * 4);
          uVar51 = (*(uint *)(&DAT_1802297d0 +
                             ((ulonglong)
                              (byte)(-(auVar67._12_4_ < 0.0) & bVar96 |
                                     -(auVar67._4_4_ < 0.0) & bVar94 |
                                    -(auVar67._8_4_ < 0.0) & bVar95 |
                                    -(auVar67._0_4_ < 0.0) & bVar36) & 3) * 4) | 0x3ff) &
                   (*(uint *)(&DAT_1802297e0 +
                             ((ulonglong)
                              (byte)(-(auVar84._12_4_ < 0.0) & bVar96 |
                                     -(auVar84._4_4_ < 0.0) & bVar94 |
                                    -(auVar84._8_4_ < 0.0) & bVar95 |
                                    -(auVar84._0_4_ < 0.0) & bVar36) & 0xf) * 4) | 0xc3f) &
                   *(uint *)(param_1 + 0x3d8);
        }
        *(uint *)(param_1 + 0x3d8) = uVar51;
        func_0x00018011cf28();
        fStack_3b8 = 0.0;
        fStack_3b4 = 0.0;
        local_3c0 = (float)local_420;
        fStack_3bc = 0.0;
        uVar51 = *(uint *)(&DAT_180229780 +
                          ((ulonglong)
                           (byte)(-(fStack_46c * extraout_var_09 + uStack_418._4_4_ < 0.0) &
                                  uStack_408._4_1_ |
                                  -(local_470 * extraout_var_01 + local_420._4_4_ < 0.0) &
                                  local_410._4_1_ |
                                 -(fStack_46c * extraout_var_05 + (float)uStack_418 < 0.0) &
                                 (byte)uStack_408 |
                                 -(local_470 * extraout_s0_01 + (float)local_420 < 0.0) &
                                 (byte)local_410) & 0xf) * 4);
        *(uint *)(param_1 + 0x3d8) = (uVar51 | 0x30) & *(uint *)(param_1 + 0x3d8);
        func_0x00018011cf28();
        uVar44 = *(uint *)(&DAT_1802297c0 +
                          ((ulonglong)
                           (byte)(-(fStack_468 * extraout_var_10 + fStack_3b4 < 0.0) &
                                  uStack_408._4_1_ |
                                  -(fStack_468 * extraout_var_02 + fStack_3bc < 0.0) &
                                  local_410._4_1_ |
                                 -(fStack_468 * extraout_var_06 + fStack_3b8 < 0.0) &
                                 (byte)uStack_408 |
                                 -(fStack_468 * extraout_s0_02 + local_3c0 < 0.0) & (byte)local_410)
                          & 3) * 4);
        *(uint *)(param_1 + 0x3d4) = *(uint *)(param_1 + 0x3d4) | uVar47 | uVar51 | uVar44;
        *(uint *)(param_1 + 0x3d8) = (uVar44 | 0xf) & *(uint *)(param_1 + 0x3d8);
      }
      else if (param_8 != 0) {
        uVar37 = 0;
        uVar51 = local_430;
        if (local_280 != 0) {
          do {
            lVar45 = uVar37 * 8;
            uVar47 = *(uint *)(local_274 + lVar45 + -4);
            if (-1 < (int)uVar47) {
              auVar72 = *(undefined1 (*) [16])
                         (param_6 + 0x44d0 + (ulonglong)(byte)local_274[lVar45 + 1] * 0x10);
              bVar36 = local_274[lVar45 + 2];
              uVar70 = auVar72._0_8_;
              if ((bVar36 - 1 & 0xff) < 0xf) {
                    /* WARNING: Could not emulate address calculation at 0x00018000c78c */
                    /* WARNING: Treating indirect jump as call */
                uVar37 = (*(code *)(&UNK_18000c7c8 +
                                   (longlong)*(int *)(&DAT_18000d064 + (ulonglong)(bVar36 - 1) * 4)
                                   * 4))();
                return uVar37;
              }
              cVar4 = local_274[lVar45];
              if (cVar4 != '\0') {
                bVar36 = (&DAT_180222d60)[(uint)bVar36];
                if (cVar4 == '\x01') {
                  bVar35 = 1 < bVar36;
                  bVar94 = 2;
                }
                else if (cVar4 == '\x02') {
                  bVar35 = 2 < bVar36;
                  bVar94 = 3;
                }
                else {
                  if (cVar4 != '\x03') {
                    if (cVar4 == '\x04' && bVar36 == 4) {
                      auVar59._4_4_ = auVar72._4_4_;
                      auVar59._0_4_ = auVar72._8_4_;
                      auVar59._8_4_ = auVar72._0_4_;
                      auVar59._12_4_ = auVar72._12_4_;
                      auVar72 = NEON_fmov(0x3f800000,4);
                      auVar72 = NEON_fmin(auVar59,auVar72,4);
                      auVar72 = NEON_fmax(auVar72,ZEXT216(0),4);
                      auVar76._0_8_ =
                           CONCAT44((int)(auVar72._4_4_ * 255.0),(int)(auVar72._0_4_ * 255.0));
                      auVar76._8_4_ = (int)(auVar72._8_4_ * 255.0);
                      auVar76._12_4_ = (int)(auVar72._12_4_ * 255.0);
                      auVar77._0_8_ = NEON_sqxtn(auVar76._0_8_,auVar76,4);
                      auVar77._8_8_ = auVar77._0_8_;
                      uVar70 = NEON_uqxtn(auVar77._0_8_,auVar77,2);
                      *(int *)(param_8 + (longlong)(int)uVar47 * 4) = (int)uVar70;
                    }
                    goto LAB_18000c8e4;
                  }
                  bVar35 = 3 < bVar36;
                  bVar94 = 4;
                }
                if (!bVar35) {
                  bVar94 = bVar36;
                }
                if (bVar94 != 1) {
                  if (bVar94 == 2) {
                    *(undefined8 *)
                     ((-(ulonglong)(uVar47 >> 0x1f) & 0xfffffffc00000000 | (ulonglong)uVar47 << 2) +
                     param_8) = uVar70;
                  }
                  else if (bVar94 == 3) {
                    puVar41 = (undefined8 *)(param_8 + (longlong)(int)uVar47 * 4);
                    *puVar41 = uVar70;
                    *(int *)(puVar41 + 1) = auVar72._8_4_;
                  }
                  else if (bVar94 == 4) {
                    puVar41 = (undefined8 *)
                              ((-(ulonglong)(uVar47 >> 0x1f) & 0xfffffffc00000000 |
                               (ulonglong)uVar47 << 2) + param_8);
                    puVar41[1] = auVar72._8_8_;
                    *puVar41 = uVar70;
                  }
                  goto LAB_18000c8e4;
                }
              }
              *(int *)(param_8 + (longlong)(int)uVar47 * 4) = auVar72._0_4_;
            }
LAB_18000c8e4:
            uVar47 = (int)uVar37 + 1;
            uVar37 = (ulonglong)uVar47;
          } while (uVar47 < local_280);
        }
LAB_18000cd48:
        param_8 = param_8 + (ulonglong)uVar51;
      }
      local_460 = local_460 + 1;
    } while (local_460 < param_11);
  }
  return (ulonglong)local_45c;
}

