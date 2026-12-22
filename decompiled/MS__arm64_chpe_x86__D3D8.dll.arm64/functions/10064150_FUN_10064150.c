/*
 * FUN_10064150 at 10064150
 * undefined FUN_10064150(void)
 * Address ranges: 10064150-10064a77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_10064150(int param_1,ulonglong param_2,longlong param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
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
  int local_368;
  int iStack_364;
  undefined4 local_360;
  undefined1 local_35c;
  int local_358;
  undefined4 uStack_354;
  undefined4 local_350;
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
  undefined1 local_260;
  undefined1 local_25f;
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
  
  local_360 = 0x100;
  local_35c = 1;
  uVar7 = 0;
  local_350 = param_4;
  local_368 = FUN_1011e290(0x100);
  iVar17 = *(int *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x28) * 0x1700 + 0x6c4);
  uVar3 = *(undefined1 *)(param_1 + 0x38);
  puVar15 = *(undefined1 **)(param_1 + -4);
  iVar2 = *(int *)(param_1 + 0x44);
  iStack_364 = local_368;
  uVar11 = FUN_1011ec60(&local_340,0,0x2e0);
  local_340._0_4_ = 0x51;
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
  local_308 = (uint)CONCAT11(puVar15[0x125],puVar15[0x126]);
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
  uVar12 = FUN_100716a0(uVar11,&local_3a0,param_2);
  uVar11 = local_3a0;
  local_3a0._4_4_ = SUB84(uVar11,4);
  local_3a0._0_4_ = CONCAT13(puVar15[1],CONCAT12(*puVar15,(undefined2)local_3a0));
  local_3a0 = CONCAT17(puVar15[0x2c],
                       CONCAT16(puVar15[0x2b],CONCAT15(puVar15[0x2a],(undefined5)local_3a0)));
  uStack_398 = puVar15[0x2d];
  uStack_397 = puVar15[0x2e];
  local_260 = 0;
  uStack_396 = puVar15[0x2f];
  uStack_395 = puVar15[0x30];
  uStack_394 = puVar15[0x31];
  uStack_392 = 0xff00;
  uStack_390 = 0xffff;
  uStack_2fc = CONCAT26(0xff00,CONCAT15(uStack_393,*(undefined5 *)(puVar15 + 0x2d)));
  local_304 = local_3a0;
  local_2f2 = 1;
  if (puVar15[0x40] == '\0') {
    local_2f2 = 0xff;
  }
  local_25f = iVar17 != 0x10de && iVar17 != 0x8086 || param_3 == 0;
  local_2f4 = 0xffff;
  local_25e = uVar3;
  local_25c = puVar15;
  uVar13 = FUN_100716f0(uVar12,&local_368,&local_340);
  iVar17 = local_368;
  if ((uVar13 & 1) != 0) {
    uStack_398 = 0;
    uStack_397 = 2;
    uStack_396 = 0;
    uStack_395 = 0;
    uStack_394 = 1;
    uVar7 = FUN_1011e290(0x200);
    local_3a0 = CONCAT44(uVar7,uVar7);
    uVar7 = FUN_1010be80(&local_3a0,(undefined4)local_340);
    local_380 = 0;
    local_378 = 0x80;
    local_374 = 1;
    uVar11 = FUN_1011e290(0x80);
    local_380 = CONCAT44((int)uVar11,(int)uVar11);
    if (local_25c[0x125] != '\x03') {
      FUN_100717b8(uVar11,&local_340,&local_380,param_2);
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
      iVar17 = param_1 + 0x2c;
      iVar19 = 0;
      puVar9 = (uint *)(iVar2 + 4);
      puVar15 = local_25c;
      local_358 = param_1;
      uStack_354 = uVar7;
LAB_10064418:
      while (uVar7 = uStack_354, param_1 = local_358,
            *(int *)(puVar15 + iVar19 * 4 + 0xd4) == (int)puVar9 - iVar2 >> 2) {
        bVar4 = puVar15[iVar19 + 0x114];
        iVar19 = iVar19 + 1;
        iVar8 = 0;
        uVar18 = bVar4 & 0xf0;
        if ((bVar4 & 0xf0) == 0) {
LAB_100645e4:
          puVar9 = (uint *)FUN_10078c38(iVar17,&local_340,&local_380,puVar9,param_2,0);
          puVar10 = puVar9;
          iVar14 = local_100;
        }
        else if (uVar18 == 0x10) {
          uVar18 = bVar4 & 0xf;
          puVar10 = auStack_60;
          puVar6 = puVar9;
          for (uVar5 = uVar18 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            uVar11 = *(undefined8 *)puVar6;
            puVar6 = puVar6 + 2;
            *(undefined8 *)puVar10 = uVar11;
            puVar10 = puVar10 + 2;
          }
          if ((bVar4 & 1) != 0) {
            *puVar10 = *puVar6;
          }
          for (puVar9 = puVar9 + uVar18; (short)*puVar9 == -2;
              puVar9 = puVar9 + (*puVar9 >> 0x10) + 1) {
          }
          puVar9 = (uint *)FUN_10078c38(iVar17,&local_340,&local_380,puVar9,param_2,0);
          FUN_1007ac50(puVar9,&local_340,&local_380,local_370,local_100,uStack_110,uStack_10c,0);
          puVar10 = (uint *)FUN_10078c38(iVar17,&local_340,&local_380,auStack_60,param_2,0);
          iVar14 = local_100;
        }
        else {
          if (uVar18 != 0x20) goto LAB_100645e4;
          uVar18 = puVar9[1];
          iVar8 = FUN_1010a3b8(&local_340,4,1);
          for (puVar9 = (uint *)FUN_10078c38(iVar17,&local_340,&local_380,puVar9,param_2,iVar8);
              (short)*puVar9 == -2; puVar9 = puVar9 + (*puVar9 >> 0x10) + 1) {
          }
          puVar9 = (uint *)FUN_10078c38(iVar17,&local_340,&local_380,puVar9,param_2,0);
          uVar11 = FUN_1007ac50(puVar9,&local_340,&local_380,local_370,local_100,uStack_110,
                                uStack_10c,0);
          puVar10 = (uint *)FUN_10077dc8(uVar11,&local_340,uVar18,0);
          iVar14 = local_100;
          if (iVar8 != 0) {
            iVar14 = iVar8;
          }
        }
        FUN_1007ac50(puVar10,&local_340,&local_380,local_370,iVar14,uStack_110,uStack_10c,iVar8 != 0
                    );
        FUN_1010a478(&local_340,iVar8);
        puVar15 = local_25c;
      }
      uVar18 = *puVar9 & 0xffff;
      if (uVar18 == 0) {
LAB_100646e0:
        puVar9 = puVar9 + 1;
        goto LAB_10064418;
      }
      if (uVar18 == 0x51) {
        puVar9 = puVar9 + 6;
        goto LAB_10064418;
      }
      if (uVar18 == 0xfffd) goto LAB_100646e0;
      if (uVar18 == 0xfffe) {
        puVar9 = puVar9 + (*puVar9 >> 0x10) + 1;
        goto LAB_10064418;
      }
      if (uVar18 != 0xffff) {
        puVar9 = (uint *)FUN_10078c38(iVar17,&local_340,&local_380,puVar9,param_2,0);
        FUN_1007ac50(puVar9,&local_340,&local_380,local_370,local_100,uStack_110,uStack_10c,0);
        puVar15 = local_25c;
        goto LAB_10064418;
      }
      uVar18 = 1;
      uVar13 = ZEXT48(&local_148);
      do {
        FUN_1010a478(&local_340,*(undefined4 *)((int)uVar13 + uVar18 * 4));
        uVar18 = uVar18 + 1;
      } while (uVar18 < 6);
      uVar18 = 0;
      uVar13 = ZEXT48(&uStack_130);
      do {
        FUN_1010a478(&local_340,*(undefined4 *)((int)uVar13 + uVar18 * 4));
        uVar18 = uVar18 + 1;
      } while (uVar18 < 6);
      uVar18 = 0;
      uVar13 = ZEXT48(&uStack_118);
      do {
        uVar11 = FUN_1010a478(&local_340,*(undefined4 *)((int)uVar13 + uVar18 * 4));
        uVar18 = uVar18 + 1;
      } while (uVar18 < 2);
      uVar16 = (undefined4)local_148;
      uVar11 = FUN_10071a38(uVar11,&local_340,&local_380,(undefined4)local_148,param_2);
      uVar11 = FUN_10071d08(uVar11,&local_340,&local_380,uVar16,param_2);
      FUN_10071fe0(uVar11,&local_340,&local_380,uVar16,param_2);
      local_3b8 = 0xe4;
      uStack_3b4 = 0;
      local_3c0 = 0xf;
      uStack_3bc = uVar16;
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
    uVar11 = FUN_1010c130((undefined4)local_340,&local_3a0,0);
    if ((local_338 >> 3 & 1) != 0) {
      uVar11 = FUN_1010c210((undefined4)local_340,&local_3a0,3,1,0x440,0);
    }
    if ((local_338 >> 4 & 1) != 0) {
      uVar11 = FUN_1010c210((undefined4)local_340,&local_3a0,4,1,0x80,0);
    }
    if (local_25c[0x125] == '\x01') {
      FUN_10072158(uVar11,&local_340,&local_3a0,param_2);
      if ((char)local_304 != '\0') {
        FUN_1010c3f8(&local_3a0,0,(char)local_304,4);
      }
      if (local_304._1_1_ != '\0') {
        FUN_1010c3a0(&local_3a0,1,local_304._1_1_,2);
      }
      uVar16 = 1;
      if ((param_2 & 0x40000000) == 0) {
        uVar16 = 2;
      }
      uVar18 = 0;
      puVar15 = local_25c;
      do {
        if (puVar15[uVar18] != '\0') {
          FUN_1010c3a0(&local_3a0,uVar18 + 2,puVar15[uVar18],uVar16);
          puVar15 = local_25c;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < 2);
      if (local_304._4_1_ != '\0') {
        FUN_1010c3a0(&local_3a0,4,local_304._4_1_,2);
        puVar15 = local_25c;
      }
      uVar18 = 0;
      do {
        if (puVar15[uVar18 + 0x2a] != '\0') {
          FUN_1010c3a0(&local_3a0,uVar18 + 5,puVar15[uVar18 + 0x2a],2);
          puVar15 = local_25c;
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
    FUN_1010bee8(&local_3a0,&local_380,uVar7);
    iVar17 = (int)local_3a0;
    FUN_1010baf8(&local_368,(int)local_3a0,local_3a0._4_4_ - (int)local_3a0);
    FUN_1011e2b0((undefined4)local_380);
    FUN_1011e2b0(iVar17);
    iVar2 = iStack_364;
    iVar17 = local_368;
    if (*(int *)(param_1 + 0x34) != 0) {
      pbVar1 = (byte *)(local_368 + ((uint)(iStack_364 - local_368) >> 1));
      *pbVar1 = *pbVar1 ^ 0x2a;
    }
    uVar11 = FUN_1010bca8(&local_368);
    uVar11 = FUN_10072d08(uVar11,&local_340,local_350);
    uVar7 = FUN_1010a140(uVar11,iVar2 - iVar17,iVar17);
  }
  FUN_1011e2b0(iVar17);
  return uVar7;
}

