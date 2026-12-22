/*
 * FUN_100455c0 at 100455c0
 * undefined FUN_100455c0(void)
 * Address ranges: 100455c0-10045ee3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_100455c0(int param_1,int param_2,int param_3,ulonglong param_4,undefined8 param_5,
            undefined4 param_6)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined8 extraout_x1;
  int iVar13;
  undefined1 *puVar14;
  code *extraout_w11;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined8 *local_3d0;
  undefined8 *local_3cc;
  undefined4 local_3c8;
  uint local_3c4;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined8 local_3a0;
  undefined1 uStack_398;
  undefined1 uStack_397;
  undefined1 uStack_396;
  undefined1 uStack_395;
  undefined1 uStack_394;
  undefined1 uStack_393;
  undefined2 uStack_392;
  undefined2 uStack_390;
  undefined1 local_38e;
  undefined8 local_380;
  undefined4 local_378;
  undefined1 local_374;
  undefined1 local_370 [8];
  undefined4 local_368;
  int local_360;
  int iStack_35c;
  undefined4 local_358;
  undefined1 local_354;
  int local_350;
  int iStack_34c;
  int local_348;
  undefined4 uStack_344;
  undefined8 local_340;
  uint local_338;
  undefined1 *local_310;
  undefined2 local_30c;
  uint local_308;
  undefined8 local_304;
  undefined8 uStack_2fc;
  undefined2 local_2f4;
  undefined1 local_2f2;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined1 auStack_2a0 [64];
  undefined2 local_260;
  undefined1 local_25e;
  undefined1 *local_25c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int local_100;
  undefined8 local_80;
  undefined8 uStack_78;
  uint auStack_60 [8];
  
  local_368 = 0;
  local_358 = 0x100;
  local_354 = 1;
  local_360 = FUN_1011e290(0x100);
  puVar14 = *(undefined1 **)(param_1 + -4);
  iVar2 = *(int *)(param_1 + 0x3c);
  iStack_35c = local_360;
  uVar10 = FUN_1011ec60(&local_340,0,0x2e0);
  local_310 = auStack_2a0;
  local_30c = 0x40;
  local_2b0 = 0x41040000110400;
  local_2a8 = 0x20000d00;
  uStack_2e8 = 0x11080300210803;
  local_2f0 = 0x31080300410803;
  uStack_2d8 = 0x11080400210804;
  uStack_2e0 = 0x31080400410804;
  uStack_2c8 = 0x11080500210805;
  local_2d0 = 0x31080500410805;
  uStack_2b8 = 0x11080000210800;
  uStack_2c0 = 0x31080000410800;
  local_308 = (uint)CONCAT11(puVar14[0x125],puVar14[0x126]);
  uStack_398 = 0;
  uStack_397 = 0;
  uStack_396 = 0;
  uStack_395 = 0;
  uStack_394 = 0;
  uStack_393 = 0;
  uStack_392 = 0;
  local_3a0 = 0;
  uStack_390 = 0;
  local_38e = 0;
  local_340._0_4_ = param_6;
  uVar11 = FUN_100716a0(uVar10,&local_3a0,param_4);
  uVar10 = local_3a0;
  local_3a0._4_4_ = SUB84(uVar10,4);
  local_3a0._0_4_ = CONCAT13(puVar14[1],CONCAT12(*puVar14,(undefined2)local_3a0));
  local_3a0 = CONCAT17(puVar14[0x2c],
                       CONCAT16(puVar14[0x2b],CONCAT15(puVar14[0x2a],(undefined5)local_3a0)));
  uStack_398 = puVar14[0x2d];
  uStack_397 = puVar14[0x2e];
  uStack_396 = puVar14[0x2f];
  uStack_395 = puVar14[0x30];
  uStack_394 = puVar14[0x31];
  uStack_392 = 0xff00;
  uStack_390 = 0xffff;
  uStack_2fc = CONCAT26(0xff00,CONCAT15(uStack_393,*(undefined5 *)(puVar14 + 0x2d)));
  local_304 = local_3a0;
  local_2f2 = 1;
  if (puVar14[0x40] == '\0') {
    local_2f2 = 0xff;
  }
  local_2f4 = 0xffff;
  local_260 = 0x100;
  local_25e = *(undefined1 *)(param_1 + 0x34);
  local_25c = puVar14;
  uVar12 = FUN_100716f0(uVar11,&local_360,&local_340);
  iVar15 = local_360;
  if ((uVar12 & 1) != 0) {
    uStack_394 = 1;
    uStack_398 = 0;
    uStack_397 = 2;
    uStack_396 = 0;
    uStack_395 = 0;
    uVar6 = FUN_1011e290(0x200);
    local_3a0 = CONCAT44(uVar6,uVar6);
    uVar6 = FUN_1010be80(&local_3a0,(undefined4)local_340);
    local_380 = 0;
    local_378 = 0x80;
    local_374 = 1;
    uVar10 = FUN_1011e290(0x80);
    local_380 = CONCAT44((int)uVar10,(int)uVar10);
    if (local_25c[0x125] != '\x03') {
      FUN_100717b8(uVar10,&local_340,&local_380,param_4);
    }
    if (local_25c[0x125] == '\x01') {
      uStack_140 = 0;
      local_148 = 0;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_128 = 0;
      uStack_130 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_78 = 0;
      local_80 = 0;
    }
    if (local_25c[0x125] == '\x01') {
      iVar16 = 0;
      iVar15 = param_1 + 0x28;
      puVar8 = (uint *)(iVar2 + 4);
      puVar14 = local_25c;
      local_350 = param_1;
      iStack_34c = param_2;
      local_348 = param_3;
      uStack_344 = uVar6;
LAB_10045850:
      while (uVar6 = uStack_344, param_3 = local_348, param_2 = iStack_34c, param_1 = local_350,
            *(int *)(puVar14 + iVar16 * 4 + 0xd4) == (int)puVar8 - iVar2 >> 2) {
        bVar3 = puVar14[iVar16 + 0x114];
        iVar16 = iVar16 + 1;
        iVar7 = 0;
        uVar18 = bVar3 & 0xf0;
        if ((bVar3 & 0xf0) == 0) {
LAB_10045a1c:
          puVar8 = (uint *)FUN_10078c38(iVar15,&local_340,&local_380,puVar8,param_4,0);
          puVar9 = puVar8;
          iVar13 = local_100;
        }
        else if (uVar18 == 0x10) {
          uVar18 = bVar3 & 0xf;
          puVar9 = auStack_60;
          puVar5 = puVar8;
          for (uVar4 = uVar18 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
            uVar10 = *(undefined8 *)puVar5;
            puVar5 = puVar5 + 2;
            *(undefined8 *)puVar9 = uVar10;
            puVar9 = puVar9 + 2;
          }
          if ((bVar3 & 1) != 0) {
            *puVar9 = *puVar5;
          }
          for (puVar8 = puVar8 + uVar18; (short)*puVar8 == -2;
              puVar8 = puVar8 + (*puVar8 >> 0x10) + 1) {
          }
          puVar8 = (uint *)FUN_10078c38(iVar15,&local_340,&local_380,puVar8,param_4,0);
          FUN_1007ac50(puVar8,&local_340,&local_380,local_370,local_100,uStack_110,uStack_10c,0);
          puVar9 = (uint *)FUN_10078c38(iVar15,&local_340,&local_380,auStack_60,param_4,0);
          iVar13 = local_100;
        }
        else {
          if (uVar18 != 0x20) goto LAB_10045a1c;
          uVar18 = puVar8[1];
          iVar7 = FUN_1010a3b8(&local_340,4,1);
          for (puVar8 = (uint *)FUN_10078c38(iVar15,&local_340,&local_380,puVar8,param_4,iVar7);
              (short)*puVar8 == -2; puVar8 = puVar8 + (*puVar8 >> 0x10) + 1) {
          }
          puVar8 = (uint *)FUN_10078c38(iVar15,&local_340,&local_380,puVar8,param_4,0);
          uVar10 = FUN_1007ac50(puVar8,&local_340,&local_380,local_370,local_100,uStack_110,
                                uStack_10c,0);
          puVar9 = (uint *)FUN_10077dc8(uVar10,&local_340,uVar18,0);
          iVar13 = local_100;
          if (iVar7 != 0) {
            iVar13 = iVar7;
          }
        }
        FUN_1007ac50(puVar9,&local_340,&local_380,local_370,iVar13,uStack_110,uStack_10c,iVar7 != 0)
        ;
        FUN_1010a478(&local_340,iVar7);
        puVar14 = local_25c;
      }
      uVar18 = *puVar8 & 0xffff;
      if (uVar18 == 0) {
LAB_10045b18:
        puVar8 = puVar8 + 1;
        goto LAB_10045850;
      }
      if (uVar18 == 0x51) {
        puVar8 = puVar8 + 6;
        goto LAB_10045850;
      }
      if (uVar18 == 0xfffd) goto LAB_10045b18;
      if (uVar18 == 0xfffe) {
        puVar8 = puVar8 + (*puVar8 >> 0x10) + 1;
        goto LAB_10045850;
      }
      if (uVar18 != 0xffff) {
        puVar8 = (uint *)FUN_10078c38(iVar15,&local_340,&local_380,puVar8,param_4,0);
        FUN_1007ac50(puVar8,&local_340,&local_380,local_370,local_100,uStack_110,uStack_10c,0);
        puVar14 = local_25c;
        goto LAB_10045850;
      }
      uVar18 = 1;
      uVar12 = ZEXT48(&local_148);
      do {
        FUN_1010a478(&local_340,*(undefined4 *)((int)uVar12 + uVar18 * 4));
        uVar18 = uVar18 + 1;
      } while (uVar18 < 6);
      uVar18 = 0;
      uVar12 = ZEXT48(&uStack_130);
      do {
        FUN_1010a478(&local_340,*(undefined4 *)((int)uVar12 + uVar18 * 4));
        uVar18 = uVar18 + 1;
      } while (uVar18 < 6);
      uVar18 = 0;
      uVar12 = ZEXT48(&uStack_118);
      do {
        uVar10 = FUN_1010a478(&local_340,*(undefined4 *)((int)uVar12 + uVar18 * 4));
        uVar18 = uVar18 + 1;
      } while (uVar18 < 2);
      uVar17 = (undefined4)local_148;
      uVar10 = FUN_10071a38(uVar10,&local_340,&local_380,(undefined4)local_148,param_4);
      uVar10 = FUN_10071d08(uVar10,&local_340,&local_380,uVar17,param_4);
      FUN_10071fe0(uVar10,&local_340,&local_380,uVar17,param_4);
      local_3b8 = 0xe4;
      uStack_3b4 = 0;
      local_3c0 = 0xf;
      uStack_3bc = uVar17;
      local_3c4 = 0x410200;
      local_3c8 = 0x2036;
      local_3cc = &local_380;
      local_3d0 = &local_340;
      FUN_1010b750(&local_3d0,0x20);
      local_3c8 = 0x3e;
      local_3c4 = 0;
      local_3cc = &local_380;
      local_3d0 = &local_340;
      FUN_1010b750(&local_3d0,0x10);
      FUN_1010a478(&local_340,(undefined4)local_148);
    }
    uVar10 = FUN_1010c130((undefined4)local_340,&local_3a0,0);
    if ((local_338 >> 3 & 1) != 0) {
      uVar10 = FUN_1010c210((undefined4)local_340,&local_3a0,3,1,0x440,0);
    }
    if ((local_338 >> 4 & 1) != 0) {
      uVar10 = FUN_1010c210((undefined4)local_340,&local_3a0,4,1,0x80,0);
    }
    if (local_25c[0x125] == '\x01') {
      FUN_10072158(uVar10,&local_340,&local_3a0,param_4);
      if ((char)local_304 != '\0') {
        FUN_1010c3f8(&local_3a0,0,(char)local_304,4);
      }
      if (local_304._1_1_ != '\0') {
        FUN_1010c3a0(&local_3a0,1,local_304._1_1_,2);
      }
      uVar17 = 1;
      if ((param_4 & 0x40000000) == 0) {
        uVar17 = 2;
      }
      uVar18 = 0;
      puVar14 = local_25c;
      do {
        if (puVar14[uVar18] != '\0') {
          FUN_1010c3a0(&local_3a0,uVar18 + 2,puVar14[uVar18],uVar17);
          puVar14 = local_25c;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < 2);
      if (local_304._4_1_ != '\0') {
        FUN_1010c3a0(&local_3a0,4,local_304._4_1_,2);
        puVar14 = local_25c;
      }
      uVar18 = 0;
      do {
        if (puVar14[uVar18 + 0x2a] != '\0') {
          FUN_1010c3a0(&local_3a0,uVar18 + 5,puVar14[uVar18 + 0x2a],2);
          puVar14 = local_25c;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < 6);
      FUN_1010c450(&local_3a0,0,0xf);
      if (local_25c[0x40] != '\0') {
        local_3c4 = 0xc001;
        local_3c8 = 0x2000065;
        local_3d0 = &local_3a0;
        local_3cc = (undefined8 *)0x2;
        FUN_1010bb80(&local_3d0,0x10);
      }
    }
    if (local_30c._1_1_ != 0) {
      local_3c8 = 0x2000068;
      local_3d0 = &local_3a0;
      local_3cc = (undefined8 *)0x2;
      local_3c4 = (uint)local_30c._1_1_;
      FUN_1010bb80(&local_3d0,0x10);
    }
    FUN_1010bee8(&local_3a0,&local_380,uVar6);
    iVar2 = (int)local_3a0;
    FUN_1010baf8(&local_360,(int)local_3a0,local_3a0._4_4_ - (int)local_3a0);
    FUN_1011e2b0((undefined4)local_380);
    FUN_1011e2b0(iVar2);
    iVar2 = iStack_35c;
    iVar15 = local_360;
    if (*(int *)(param_1 + 0x30) != 0) {
      pbVar1 = (byte *)(local_360 + ((uint)(iStack_35c - local_360) >> 1));
      *pbVar1 = *pbVar1 ^ 0x2a;
    }
    FUN_1010bca8(&local_360);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(undefined4 *)(param_2 + param_3 * 0x1510 + 0x510),extraout_x1,
                       iVar2 - iVar15);
    (*extraout_w11)(uVar6,iVar15);
  }
  uVar6 = local_368;
  FUN_1011e2b0(iVar15);
  return uVar6;
}

