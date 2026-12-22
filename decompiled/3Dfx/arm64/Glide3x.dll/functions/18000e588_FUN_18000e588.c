/*
 * FUN_18000e588 at 18000e588
 * undefined8 __cdecl FUN_18000e588(longlong param_1, int * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18000e588-18000f147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18000e588(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined *lpszClass;
  HMODULE pHVar2;
  uint uVar3;
  undefined8 *puVar4;
  bool bVar5;
  BOOL BVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  HMODULE hInstance;
  WNDPROC pWVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 local_380;
  undefined8 *puStack_378;
  ulonglong local_370;
  undefined8 local_368;
  undefined4 local_360;
  undefined8 *local_350;
  undefined8 *local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  uint local_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined8 local_300;
  longlong local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  tagWNDCLASSEXA local_2d0;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  longlong lStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  longlong lStack_248;
  longlong local_240;
  undefined8 uStack_238;
  undefined *puStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined *puStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined *puStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined *puStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined *puStack_1b0;
  undefined8 uStack_1a8;
  longlong local_1a0;
  undefined8 uStack_198;
  undefined *puStack_190;
  undefined8 uStack_188;
  longlong local_180;
  undefined8 uStack_178;
  undefined *puStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined *puStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined *puStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *puStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined *puStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *puStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *puStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *puStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *puStack_70;
  undefined8 uStack_68;
  
  local_2f8 = param_1 + 0xc000;
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  pHVar2 = DAT_18006e9c0;
  lpszClass = PTR_s_DGD3D12ROOT_18006e4d0;
  local_300 = param_4;
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar6 = GetClassInfoExA(hInstance,lpszClass,&local_2d0);
  pWVar10 = (WNDPROC)0x0;
  if (BVar6 != 0) {
    pWVar10 = local_2d0.lpfnWndProc;
  }
  if ((pWVar10 != (WNDPROC)0x0) ||
     (pWVar10 = (WNDPROC)(*(code *)PTR_FUN_18006e4d8)(pHVar2,0), pWVar10 != (WNDPROC)0x0)) {
    FUN_180063ef0((uint *)(pWVar10 + 8));
  }
  *(WNDPROC *)(param_1 + 0x3330) = pWVar10;
  if (pWVar10 == (WNDPROC)0x0) {
    return 0;
  }
  plVar1 = (longlong *)(param_1 + 0x33a8);
  *(undefined8 *)(param_1 + 0x33b0) = 0;
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x33c0) = 0;
  *(undefined8 *)(param_1 + 0x33b8) = 0;
  *(undefined8 *)(param_1 + 0x33d0) = 0;
  *(undefined8 *)(param_1 + 0x33c8) = 0;
  *(undefined8 *)(param_1 + 0x33e0) = 0;
  *(undefined8 *)(param_1 + 0x33d8) = 0;
  *(undefined8 *)(param_1 + 0x33f0) = 0;
  *(undefined8 *)(param_1 + 0x33e8) = 0;
  *(undefined8 *)(param_1 + 0x3400) = 0;
  *(undefined8 *)(param_1 + 0x33f8) = 0;
  *(undefined8 *)(param_1 + 0x3410) = 0;
  *(undefined8 *)(param_1 + 0x3408) = 0;
  *(undefined8 *)(param_1 + 0x3420) = 0;
  *(undefined8 *)(param_1 + 0x3418) = 0;
  *(undefined8 *)(param_1 + 0x3430) = 0;
  *(undefined8 *)(param_1 + 0x3428) = 0;
  *(undefined8 *)(param_1 + 0x3440) = 0;
  *(undefined8 *)(param_1 + 0x3438) = 0;
  *(undefined8 *)(param_1 + 0x3450) = 0;
  *(undefined8 *)(param_1 + 0x3448) = 0;
  *(undefined8 *)(param_1 + 0x3458) = 0;
  if (*param_2 == 5) {
    iVar9 = 0xb000;
  }
  else {
    iVar9 = 0xb000;
    if (*param_2 == 6) {
      iVar9 = 0xc000;
    }
  }
  uVar11 = FUN_1800499d0(*(longlong *)(param_1 + 0x3330),*(uint *)(param_1 + 0x3338),iVar9);
  uVar3 = local_368._4_4_;
  uVar7 = local_380._4_4_;
  if ((uVar11 & 1) == 0) {
    return 0;
  }
  lVar15 = *(longlong *)(param_1 + 0x3330);
  local_368 = (ulonglong)local_368._4_4_ << 0x20;
  lStack_268 = local_368;
  *(ulonglong *)(param_1 + 0x3340) =
       lVar15 + (ulonglong)*(uint *)(param_1 + 0x3338) * 0x1b00 + 0x900;
  local_380 = CONCAT44(local_380._4_4_,2);
  local_280 = local_380;
  local_380 = CONCAT44(local_380._4_4_,2);
  local_260 = local_380;
  local_368 = (ulonglong)uVar3 << 0x20;
  lStack_248 = local_368;
  uStack_278 = 0;
  uStack_270 = local_370;
  local_380 = (ulonglong)local_380._4_4_ << 0x20;
  local_240 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_228 = local_368;
  uStack_258 = 1;
  uStack_250 = local_370;
  local_380 = CONCAT44(uVar7,3);
  local_220 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_208 = local_368;
  uStack_238 = 1;
  puStack_230 = &DAT_180065940;
  local_380 = CONCAT44(uVar7,3);
  local_200 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_1e8 = local_368;
  uStack_218 = 8;
  puStack_210 = &DAT_180065940;
  local_380 = CONCAT44(uVar7,3);
  local_1e0 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_1c8 = local_368;
  uStack_1f8 = 9;
  puStack_1f0 = &DAT_180065940;
  local_380 = CONCAT44(uVar7,3);
  local_1c0 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_1a8 = local_368;
  uStack_1d8 = 10;
  puStack_1d0 = &DAT_180065940;
  local_380 = (ulonglong)uVar7 << 0x20;
  local_1a0 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_188 = local_368;
  uStack_1b8 = 0xc;
  puStack_1b0 = &DAT_180065940;
  local_380 = (ulonglong)uVar7 << 0x20;
  local_180 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_168 = local_368;
  uStack_198 = 1;
  puStack_190 = &DAT_180065918;
  local_380 = CONCAT44(uVar7,3);
  local_160 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_148 = local_368;
  uStack_178 = 1;
  puStack_170 = &DAT_180065968;
  local_380 = CONCAT44(uVar7,3);
  local_368 = CONCAT44(uVar3,5);
  uStack_158 = 0x14;
  puStack_150 = &DAT_180065968;
  uStack_138 = 0x15;
  local_140 = local_380;
  uStack_128 = local_368;
  puStack_130 = &DAT_180065968;
  local_368 = CONCAT44(uVar3,5);
  uStack_108 = local_368;
  local_380 = CONCAT44(uVar7,3);
  local_120 = local_380;
  local_368 = CONCAT44(uVar3,5);
  uStack_e8 = local_368;
  local_380 = CONCAT44(uVar7,3);
  local_100 = local_380;
  uStack_118 = 0x16;
  puStack_110 = &DAT_180065968;
  local_368 = CONCAT44(uVar3,5);
  uStack_c8 = local_368;
  local_380 = CONCAT44(uVar7,3);
  local_e0 = local_380;
  uStack_f8 = 0x18;
  puStack_f0 = &DAT_180065968;
  local_368 = CONCAT44(uVar3,5);
  uStack_a8 = local_368;
  local_380 = CONCAT44(uVar7,3);
  local_c0 = local_380;
  uStack_d8 = 0x19;
  puStack_d0 = &DAT_180065968;
  local_368 = CONCAT44(uVar3,5);
  uStack_88 = local_368;
  local_380 = CONCAT44(uVar7,3);
  local_a0 = local_380;
  uStack_b8 = 0x1a;
  puStack_b0 = &DAT_180065968;
  local_368 = CONCAT44(uVar3,5);
  local_380 = CONCAT44(uVar7,3);
  local_80 = local_380;
  uStack_98 = 0x1c;
  puStack_90 = &DAT_180065968;
  local_380 = CONCAT44(uVar7,0x11);
  puStack_378 = &local_280;
  local_360 = 0xd;
  uStack_78 = 0x1d;
  uStack_68 = local_368;
  puStack_70 = &DAT_180065968;
  local_370 = 0x100000000;
  local_368 = 0;
  lVar15 = (**(code **)(*(longlong *)(lVar15 + 0x6b0) + 8))
                     (lVar15 + 0x6b0,(ulonglong)*(uint *)(param_1 + 0x3338),1,&local_380,0);
  *plVar1 = lVar15;
  if (lVar15 == 0) goto LAB_18000f114;
  uVar7 = *(uint *)(param_1 + 0xe8);
  local_350 = (undefined8 *)0x0;
  local_348 = (undefined8 *)0x0;
  uVar11 = FUN_180013868(lVar15,uVar7,&local_348,&local_350);
  if ((uVar11 & 1) == 0) goto LAB_18000f100;
  iVar9 = uVar7 * 4;
  plVar12 = FUN_18004b2a0(*(longlong *)(param_1 + 0x3330) + 0x6d0,
                          (ulonglong)*(uint *)(param_1 + 0x3338),(ulonglong)(iVar9 + 0x10),0,1);
  puVar4 = local_348;
  puVar14 = local_350;
  *(longlong **)(param_1 + 0x3370) = plVar12;
  if (plVar12 == (longlong *)0x0) {
LAB_18000f0f0:
    thunk_FUN_180063220(puVar14);
    thunk_FUN_180063220(puVar4);
  }
  else {
    plVar12 = FUN_18004b2a0(*(longlong *)(param_1 + 0x3330) + 0x6d0,
                            (ulonglong)*(uint *)(param_1 + 0x3338),0x40004,0,1);
    *(longlong **)(param_1 + 0x3368) = plVar12;
    if (plVar12 == (longlong *)0x0) {
LAB_18000f0e0:
      (**(code **)(**(longlong **)(param_1 + 0x3370) + 0x10))();
      goto LAB_18000f0f0;
    }
    lVar15 = 0;
    if (*(longlong *)(param_1 + 0x3330) != 0) {
      lVar15 = *(longlong *)(param_1 + 0x3330) + 0x6d0;
    }
    puVar13 = FUN_180047048(lVar15,*(undefined4 *)(param_1 + 0x3338),0,iVar9 + 4,0);
    *(undefined8 **)(param_1 + 0x3378) = puVar13;
    if (puVar13 == (undefined8 *)0x0) {
LAB_18000f0d0:
      (**(code **)(**(longlong **)(param_1 + 0x3368) + 0x10))();
      goto LAB_18000f0e0;
    }
    uVar7 = FUN_18004f6a0(*(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1558),
                          *(longlong **)(param_1 + 0x3370),
                          (longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1710),0,iVar9 + 0x10,
                          puVar4,1,'\0');
    if (((uVar7 & 1) == 0) ||
       (uVar7 = FUN_18004f6a0(*(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1558),
                              *(longlong **)(param_1 + 0x3368),
                              (longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1710),0,0x40004,
                              puVar14,1,'\0'), (uVar7 & 1) == 0)) {
      puVar13 = *(undefined8 **)(param_1 + 0x3378);
      if (puVar13 != (undefined8 *)0x0) {
        FUN_180046f50(puVar13);
        FUN_180063220(puVar13);
      }
      goto LAB_18000f0d0;
    }
    thunk_FUN_180063220(puVar14);
    thunk_FUN_180063220(puVar4);
    plVar12 = FUN_18004b2a0(*(longlong *)(param_1 + 0x3330) + 0x6d0,
                            (ulonglong)*(uint *)(param_1 + 0x3338),
                            (ulonglong)
                            (uint)(*(int *)(*(longlong *)(param_1 + 8) + 0x33) *
                                  *(int *)(*(longlong *)(param_1 + 8) + 0x2f)),0,1);
    *(longlong **)(param_1 + 0x3380) = plVar12;
    if (plVar12 != (longlong *)0x0) {
      plVar12 = *(longlong **)
                 (*(longlong *)(param_1 + 0x3330) + (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 +
                 0x6d0);
      uVar8 = (**(code **)(*plVar12 + 0x78))(plVar12,1);
      local_348 = (undefined8 *)0x1000000000;
      uStack_340 = 1;
      local_2f0 = 0x1000000001;
      local_2e8 = 1;
      local_2d0.hIcon = (HICON)0x10000003c;
      local_2d0.hCursor = (HCURSOR)0x0;
      *(undefined4 *)(param_1 + 0x3350) = uVar8;
      local_380 = 1;
      puStack_378 = (undefined8 *)0x0;
      local_370 = local_370 & 0xffffffff00000000;
      local_2d0.cbSize = 3;
      local_2d0.lpfnWndProc = (WNDPROC)0x0;
      local_2d0.hInstance = (HINSTANCE)0x1000100000100;
      local_2d0.cbClsExtra = 0x100;
      local_2d0.cbWndExtra = 0;
      local_2d0.hbrBackground._0_4_ = 0;
      plVar12 = *(longlong **)
                 (*(longlong *)(param_1 + 0x3330) + (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 +
                 0x6d0);
      iVar9 = (**(code **)(*plVar12 + 0xd8))
                        (plVar12,&local_380,0,&local_2d0,0x80,0,&DAT_180065958,param_1 + 0x3388);
      if (-1 < iVar9) {
        plVar12 = *(longlong **)
                   (*(longlong *)(param_1 + 0x3330) + (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20
                   + 0x6d0);
        iVar9 = (**(code **)(*plVar12 + 0x70))(plVar12,&local_348,&DAT_180064500,param_1 + 0x3390);
        if (-1 < iVar9) {
          plVar12 = *(longlong **)
                     (*(longlong *)(param_1 + 0x3330) +
                      (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 + 0x6d0);
          iVar9 = (**(code **)(*plVar12 + 0x70))(plVar12,&local_2f0,&DAT_180064500,param_1 + 0x3398)
          ;
          if (-1 < iVar9) {
            lVar15 = 0;
            if (*(longlong *)(param_1 + 0x3330) != 0) {
              lVar15 = *(longlong *)(param_1 + 0x3330) + 0x6d0;
            }
            puVar14 = FUN_18004b720(lVar15,*(uint *)(param_1 + 0x3338),0,0x200,1);
            *(undefined8 **)(param_1 + 0x3348) = puVar14;
            if (puVar14 != (undefined8 *)0x0) {
              local_338 = 0x40000003d;
              local_330 = 0x1688;
              local_328 = 0;
              uStack_324 = 0xffffffff;
              uStack_320 = 0;
              uStack_31c = 0;
              local_318 = 0;
              uStack_314 = 0;
              (**(code **)(**(longlong **)(param_1 + 0x3390) + 0x48))
                        (*(longlong **)(param_1 + 0x3390),&local_350);
              plVar12 = *(longlong **)
                         (*(longlong *)(param_1 + 0x3330) +
                          (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 + 0x6d0);
              (**(code **)(*plVar12 + 0x90))
                        (plVar12,*(undefined8 *)(param_1 + 0x3388),&local_338,local_350);
              uVar11 = 0;
              do {
                local_308 = 0x7f7fffff;
                uVar7 = (uint)uVar11;
                uStack_32c = 3;
                local_328 = 0;
                uStack_324 = 1;
                uStack_320 = 0;
                uStack_31c = 0;
                local_318 = 0;
                uStack_314 = 0;
                uStack_310 = 0;
                local_338 = CONCAT44((uVar7 & 4 | 2) >> 1,(&DAT_180065930)[uVar11 & 3]);
                local_30c = 0;
                local_330 = (uVar7 & 8 | 4) >> 2;
                (**(code **)(**(longlong **)(param_1 + 0x3398) + 0x48))
                          (*(longlong **)(param_1 + 0x3398),&local_350);
                local_350 = (undefined8 *)
                            ((longlong)local_350 + (ulonglong)(uVar7 * *(int *)(param_1 + 0x3350)));
                plVar12 = *(longlong **)
                           (*(longlong *)(param_1 + 0x3330) +
                            (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 + 0x6d0);
                (**(code **)(*plVar12 + 0xb0))(plVar12,&local_338);
                uVar11 = (ulonglong)(uVar7 + 1);
              } while (uVar7 + 1 < 0x10);
              plVar12 = FUN_18004b2a0(*(longlong *)(param_1 + 0x3330) + 0x6d0,
                                      (ulonglong)*(uint *)(param_1 + 0x3338),0xd50,0,1);
              *(longlong **)(param_1 + 0x3360) = plVar12;
              if (plVar12 == (longlong *)0x0) goto LAB_18000f100;
              lVar15 = 0;
              if (*(longlong *)(param_1 + 0x3330) != 0) {
                lVar15 = *(longlong *)(param_1 + 0x3330) + 0x6d0;
              }
              puVar14 = FUN_180047048(lVar15,*(undefined4 *)(param_1 + 0x3338),0,0x670,0);
              *(undefined8 **)(param_1 + 0x3358) = puVar14;
              if (puVar14 != (undefined8 *)0x0) {
                uVar7 = FUN_18004f6a0(*(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1558),
                                      *(longlong **)(param_1 + 0x3360),
                                      (longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1710),0,0xd50
                                      ,(undefined8 *)&DAT_18006d380,1,'\0');
                if ((uVar7 & 1) != 0) {
                  uVar7 = FUN_18004bd18(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1978),2);
                  *(uint *)(param_1 + 0x33a0) = uVar7;
                  if (uVar7 != 0xffffffff) {
                    FUN_18004c660(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1978),
                                  (longlong *)&local_350,uVar7,0);
                    local_380 = 0x60000001c;
                    local_370 = 0;
                    puStack_378 = (undefined8 *)0x0;
                    plVar12 = *(longlong **)
                               (*(longlong *)(param_1 + 0x3330) +
                                (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 + 0x6d0);
                    (**(code **)(*plVar12 + 0xa0))(plVar12,0,&local_380,local_350);
                    FUN_18004c660(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1978),
                                  (longlong *)&local_348,*(uint *)(param_1 + 0x33a0),0);
                    local_2f0 = 0x600000039;
                    uStack_2e0 = 0;
                    local_2e8 = 0;
                    plVar12 = *(longlong **)
                               (*(longlong *)(param_1 + 0x3330) +
                                (ulonglong)*(uint *)(param_1 + 0x3338) * 0x20 + 0x6d0);
                    (**(code **)(*plVar12 + 0xa0))(plVar12,0,&local_2f0,local_348);
                  }
                  FUN_180013668(param_1,*(undefined8 *)(param_1 + 0x3330),(longlong)param_2,
                                local_300);
                  uVar8 = *(undefined4 *)(param_1 + 0xac);
                  *(undefined8 *)(param_1 + 0xd848) = 0;
                  *(undefined4 *)(local_2f8 + 0x1850) = *(undefined4 *)(param_1 + 0xa8);
                  *(undefined4 *)(local_2f8 + 0x1854) = uVar8;
                  FUN_18004cf10(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1558) + 8,0);
                  FUN_18004d2f0(*(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                                *(ulonglong *)(param_1 + 0x3360),0,1,0x80);
                  uVar11 = FUN_180015ca8((longlong *)(param_1 + 0x3668));
                  if ((uVar11 & 1) != 0) {
                    *(undefined4 *)(param_1 + 0x4514) = 0;
                    *(undefined8 *)(param_1 + 0x4570) = 0;
                    *(undefined8 *)(param_1 + 0x4530) = 0;
                    *(undefined8 *)(param_1 + 0x4528) = 0;
                    *(undefined8 *)(param_1 + 0x4538) = 0;
                    uVar7 = FUN_18004aff0(uVar11,DAT_18006e9c0,2,0x18006d270,param_1 + 0x4540);
                    if ((uVar7 & 1) == 0) {
LAB_18000f058:
                      FUN_180024568(param_1 + 0x42a0);
                    }
                    else {
                      bVar5 = true;
                      uVar7 = 0;
                      do {
                        if (1 < uVar7) break;
                        puVar14 = FUN_180045980((longlong *)
                                                (*(longlong *)
                                                  (*(longlong *)(param_1 + 0x4520) + 0x3340) +
                                                0x1a00),(&PTR_PTR_18006d280)[(ulonglong)uVar7 * 2],
                                                (&DAT_18006d288)[(ulonglong)uVar7 * 4]);
                        bVar5 = puVar14 != (undefined8 *)0x0;
                        *(undefined8 **)(param_1 + 0x4550 + (ulonglong)uVar7 * 8) = puVar14;
                        uVar7 = uVar7 + 1;
                      } while (puVar14 != (undefined8 *)0x0);
                      if (!bVar5) goto LAB_18000f058;
                      lVar17 = *(longlong *)(param_1 + 0x4520);
                      lVar15 = 0;
                      if (*(longlong *)(lVar17 + 0x3330) != 0) {
                        lVar15 = *(longlong *)(lVar17 + 0x3330) + 0x6d0;
                      }
                      puVar14 = FUN_180047048(lVar15,*(undefined4 *)(lVar17 + 0x3338),
                                              *(longlong *)(lVar17 + 0x3340) + 0x15f0,0x140000,0);
                      *(undefined8 **)(param_1 + 0x4560) = puVar14;
                      if (puVar14 == (undefined8 *)0x0) goto LAB_18000f058;
                      lVar17 = *(longlong *)(param_1 + 0x4520);
                      lVar15 = 0;
                      if (*(longlong *)(lVar17 + 0x3330) != 0) {
                        lVar15 = *(longlong *)(lVar17 + 0x3330) + 0x6d0;
                      }
                      puVar14 = FUN_180047048(lVar15,*(undefined4 *)(lVar17 + 0x3338),
                                              *(longlong *)(lVar17 + 0x3340) + 0x15f0,0x10000,0);
                      *(undefined8 **)(param_1 + 0x4568) = puVar14;
                      if (puVar14 == (undefined8 *)0x0) {
                        puVar14 = *(undefined8 **)(param_1 + 0x4560);
                        if (puVar14 != (undefined8 *)0x0) {
                          FUN_180046f50(puVar14);
                          FUN_180063220(puVar14);
                        }
                        *(undefined8 *)(param_1 + 0x4560) = 0;
                        goto LAB_18000f058;
                      }
                      *(undefined4 *)(param_1 + 0x4518) = 0xffffffff;
                      *(undefined4 *)(param_1 + 0x4408) = 0;
                      *(undefined2 *)(param_1 + 0x44c4) = 0;
                      *(undefined1 *)(param_1 + 0x44c6) = 0;
                      *(undefined4 *)(*(longlong *)(param_1 + 0x4520) + 0x32c0) =
                           *(undefined4 *)(param_1 + 0x43f8);
                      uVar18 = *(undefined8 *)(*(longlong *)(param_1 + 0x4520) + 0x3340);
                      uVar16 = *(undefined8 *)(*(longlong *)(param_1 + 0x4520) + 0x3330);
                      *(undefined1 *)(param_1 + 0x457c) = 1;
                      *(undefined8 *)(param_1 + 0x4580) = uVar16;
                      *(undefined8 *)(param_1 + 0x4588) = uVar18;
                      FUN_180024858(param_1 + 0x42a0,1,1);
                      iVar9 = *(int *)((longlong)param_2 + 0x33);
                      if (iVar9 == 1) {
LAB_18000f020:
                        bVar5 = FUN_180024360();
                        if (bVar5) {
                          return 1;
                        }
                      }
                      else if (iVar9 == 2) {
                        bVar5 = FUN_180024360();
                        if (bVar5) {
                          bVar5 = FUN_180024360();
                          if (bVar5) {
                            return 1;
                          }
                          lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x7798) + 0x3340);
LAB_18000f000:
                          FUN_180036c30(lVar15 + 0x12c0);
                          FUN_18004afb0(*(longlong *)(*(longlong *)(param_1 + 0x7798) + 0x3330),
                                        *(longlong **)(param_1 + 0x77a8));
                        }
                      }
                      else {
                        if (iVar9 != 3) goto LAB_18000f020;
                        bVar5 = FUN_180024360();
                        if (bVar5) {
                          bVar5 = FUN_180024360();
                          if (bVar5) {
                            bVar5 = FUN_180024360();
                            if (bVar5) {
                              return 1;
                            }
                            FUN_180036c30(*(longlong *)(*(longlong *)(param_1 + 0xa7d8) + 0x3340) +
                                          0x12c0);
                            FUN_18004afb0(*(longlong *)(*(longlong *)(param_1 + 0xa7d8) + 0x3330),
                                          *(longlong **)(param_1 + 0xa7e8));
                          }
                          lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x7798) + 0x3340);
                          goto LAB_18000f000;
                        }
                      }
                      FUN_1800245c8(param_1 + 0x42a0);
                    }
                    FUN_180015e20((longlong *)(param_1 + 0x3668));
                  }
                  FUN_18000d800(param_1);
                  goto LAB_18000f100;
                }
                puVar14 = *(undefined8 **)(param_1 + 0x3358);
                if (puVar14 != (undefined8 *)0x0) {
                  FUN_180046f50(puVar14);
                  FUN_180063220(puVar14);
                }
              }
              (**(code **)(**(longlong **)(param_1 + 0x3360) + 0x10))();
              goto LAB_18000f100;
            }
            (**(code **)(**(longlong **)(param_1 + 0x3398) + 0x10))();
            *(undefined8 *)(param_1 + 0x3398) = 0;
          }
          (**(code **)(**(longlong **)(param_1 + 0x3390) + 0x10))();
          *(undefined8 *)(param_1 + 0x3390) = 0;
        }
        (**(code **)(**(longlong **)(param_1 + 0x3388) + 0x10))();
        *(undefined8 *)(param_1 + 0x3388) = 0;
      }
    }
  }
LAB_18000f100:
  (**(code **)(*(longlong *)*plVar1 + 0x10))();
  *plVar1 = 0;
LAB_18000f114:
  FUN_180049da8(*(longlong *)(param_1 + 0x3330),*(uint *)(param_1 + 0x3338));
  return 0;
}

