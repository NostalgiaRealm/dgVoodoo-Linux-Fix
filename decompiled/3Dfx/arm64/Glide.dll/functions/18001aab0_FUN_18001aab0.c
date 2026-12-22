/*
 * FUN_18001aab0 at 18001aab0
 * undefined8 __cdecl FUN_18001aab0(longlong param_1, int * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18001aab0-18001b663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001aab0(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  bool bVar2;
  undefined *lpszClass;
  HMODULE pHVar3;
  uint uVar4;
  undefined8 *puVar5;
  bool bVar6;
  BOOL BVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  HMODULE hInstance;
  WNDPROC pWVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 local_370;
  undefined8 *puStack_368;
  ulonglong local_360;
  undefined8 local_358;
  undefined4 local_350;
  undefined8 *local_340;
  undefined8 *local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  uint local_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  longlong local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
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
  
  local_2f0 = param_1 + 0xc000;
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  pHVar3 = DAT_18006c860;
  lpszClass = PTR_s_DGD3D12ROOT_18006c378;
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar7 = GetClassInfoExA(hInstance,lpszClass,&local_2d0);
  pWVar11 = (WNDPROC)0x0;
  if (BVar7 != 0) {
    pWVar11 = local_2d0.lpfnWndProc;
  }
  if ((pWVar11 != (WNDPROC)0x0) ||
     (pWVar11 = (WNDPROC)(*(code *)PTR_FUN_18006c380)(pHVar3,0), pWVar11 != (WNDPROC)0x0)) {
    FUN_1800611f0((uint *)(pWVar11 + 8));
  }
  *(WNDPROC *)(param_1 + 0x31b0) = pWVar11;
  if (pWVar11 == (WNDPROC)0x0) {
    return 0;
  }
  plVar1 = (longlong *)(param_1 + 0x3228);
  *(undefined8 *)(param_1 + 0x3230) = 0;
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x3240) = 0;
  *(undefined8 *)(param_1 + 0x3238) = 0;
  *(undefined8 *)(param_1 + 0x3250) = 0;
  *(undefined8 *)(param_1 + 0x3248) = 0;
  *(undefined8 *)(param_1 + 0x3260) = 0;
  *(undefined8 *)(param_1 + 0x3258) = 0;
  *(undefined8 *)(param_1 + 0x3270) = 0;
  *(undefined8 *)(param_1 + 0x3268) = 0;
  *(undefined8 *)(param_1 + 0x3280) = 0;
  *(undefined8 *)(param_1 + 0x3278) = 0;
  *(undefined8 *)(param_1 + 0x3290) = 0;
  *(undefined8 *)(param_1 + 0x3288) = 0;
  *(undefined8 *)(param_1 + 0x32a0) = 0;
  *(undefined8 *)(param_1 + 0x3298) = 0;
  *(undefined8 *)(param_1 + 0x32b0) = 0;
  *(undefined8 *)(param_1 + 0x32a8) = 0;
  *(undefined8 *)(param_1 + 0x32c0) = 0;
  *(undefined8 *)(param_1 + 0x32b8) = 0;
  *(undefined8 *)(param_1 + 0x32d0) = 0;
  *(undefined8 *)(param_1 + 13000) = 0;
  *(undefined8 *)(param_1 + 0x32d8) = 0;
  if (*param_2 == 5) {
    iVar10 = 0xb000;
  }
  else {
    iVar10 = 0xb000;
    if (*param_2 == 6) {
      iVar10 = 0xc000;
    }
  }
  uVar12 = FUN_180046c20(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8),iVar10);
  uVar4 = local_358._4_4_;
  uVar8 = local_370._4_4_;
  if ((uVar12 & 1) == 0) {
    return 0;
  }
  lVar16 = *(longlong *)(param_1 + 0x31b0);
  local_358 = (ulonglong)local_358._4_4_ << 0x20;
  lStack_268 = local_358;
  *(ulonglong *)(param_1 + 0x31c0) =
       lVar16 + (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x1b00 + 0x900;
  local_370 = CONCAT44(local_370._4_4_,2);
  local_280 = local_370;
  local_370 = CONCAT44(local_370._4_4_,2);
  local_260 = local_370;
  local_358 = (ulonglong)uVar4 << 0x20;
  lStack_248 = local_358;
  uStack_278 = 0;
  uStack_270 = local_360;
  local_370 = (ulonglong)local_370._4_4_ << 0x20;
  local_240 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_228 = local_358;
  uStack_258 = 1;
  uStack_250 = local_360;
  local_370 = CONCAT44(uVar8,3);
  local_220 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_208 = local_358;
  uStack_238 = 1;
  puStack_230 = &DAT_180064b90;
  local_370 = CONCAT44(uVar8,3);
  local_200 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_1e8 = local_358;
  uStack_218 = 8;
  puStack_210 = &DAT_180064b90;
  local_370 = CONCAT44(uVar8,3);
  local_1e0 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_1c8 = local_358;
  uStack_1f8 = 9;
  puStack_1f0 = &DAT_180064b90;
  local_370 = CONCAT44(uVar8,3);
  local_1c0 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_1a8 = local_358;
  uStack_1d8 = 10;
  puStack_1d0 = &DAT_180064b90;
  local_370 = (ulonglong)uVar8 << 0x20;
  local_1a0 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_188 = local_358;
  uStack_1b8 = 0xc;
  puStack_1b0 = &DAT_180064b90;
  local_370 = (ulonglong)uVar8 << 0x20;
  local_180 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_168 = local_358;
  uStack_198 = 1;
  puStack_190 = &DAT_180064b68;
  local_370 = CONCAT44(uVar8,3);
  local_160 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_148 = local_358;
  uStack_178 = 1;
  puStack_170 = &DAT_180064bb8;
  local_370 = CONCAT44(uVar8,3);
  local_358 = CONCAT44(uVar4,5);
  uStack_158 = 0x14;
  puStack_150 = &DAT_180064bb8;
  uStack_138 = 0x15;
  local_140 = local_370;
  uStack_128 = local_358;
  puStack_130 = &DAT_180064bb8;
  local_358 = CONCAT44(uVar4,5);
  uStack_108 = local_358;
  local_370 = CONCAT44(uVar8,3);
  local_120 = local_370;
  local_358 = CONCAT44(uVar4,5);
  uStack_e8 = local_358;
  local_370 = CONCAT44(uVar8,3);
  local_100 = local_370;
  uStack_118 = 0x16;
  puStack_110 = &DAT_180064bb8;
  local_358 = CONCAT44(uVar4,5);
  uStack_c8 = local_358;
  local_370 = CONCAT44(uVar8,3);
  local_e0 = local_370;
  uStack_f8 = 0x18;
  puStack_f0 = &DAT_180064bb8;
  local_358 = CONCAT44(uVar4,5);
  uStack_a8 = local_358;
  local_370 = CONCAT44(uVar8,3);
  local_c0 = local_370;
  uStack_d8 = 0x19;
  puStack_d0 = &DAT_180064bb8;
  local_358 = CONCAT44(uVar4,5);
  uStack_88 = local_358;
  local_370 = CONCAT44(uVar8,3);
  local_a0 = local_370;
  uStack_b8 = 0x1a;
  puStack_b0 = &DAT_180064bb8;
  local_358 = CONCAT44(uVar4,5);
  local_370 = CONCAT44(uVar8,3);
  local_80 = local_370;
  uStack_98 = 0x1c;
  puStack_90 = &DAT_180064bb8;
  local_370 = CONCAT44(uVar8,0x11);
  puStack_368 = &local_280;
  local_350 = 0xd;
  uStack_78 = 0x1d;
  uStack_68 = local_358;
  puStack_70 = &DAT_180064bb8;
  local_360 = 0x100000000;
  local_358 = 0;
  lVar16 = (**(code **)(*(longlong *)(lVar16 + 0x6b0) + 8))
                     (lVar16 + 0x6b0,(ulonglong)*(uint *)(param_1 + 0x31b8),1,&local_370,0);
  *plVar1 = lVar16;
  if (lVar16 == 0) goto LAB_18001b630;
  uVar8 = *(uint *)(param_1 + 0xe8);
  local_340 = (undefined8 *)0x0;
  local_338 = (undefined8 *)0x0;
  uVar12 = FUN_1800248e0(lVar16,uVar8,&local_338,&local_340);
  if ((uVar12 & 1) == 0) goto LAB_18001b61c;
  iVar10 = uVar8 * 4;
  plVar13 = FUN_1800484f0(*(longlong *)(param_1 + 0x31b0) + 0x6d0,
                          (ulonglong)*(uint *)(param_1 + 0x31b8),(ulonglong)(iVar10 + 0x10),0,1);
  puVar5 = local_338;
  puVar15 = local_340;
  *(longlong **)(param_1 + 0x31f0) = plVar13;
  if (plVar13 == (longlong *)0x0) {
LAB_18001b60c:
    thunk_FUN_180060520(puVar15);
    thunk_FUN_180060520(puVar5);
  }
  else {
    plVar13 = FUN_1800484f0(*(longlong *)(param_1 + 0x31b0) + 0x6d0,
                            (ulonglong)*(uint *)(param_1 + 0x31b8),0x40004,0,1);
    *(longlong **)(param_1 + 0x31e8) = plVar13;
    if (plVar13 == (longlong *)0x0) {
LAB_18001b5fc:
      (**(code **)(**(longlong **)(param_1 + 0x31f0) + 0x10))();
      goto LAB_18001b60c;
    }
    lVar16 = 0;
    if (*(longlong *)(param_1 + 0x31b0) != 0) {
      lVar16 = *(longlong *)(param_1 + 0x31b0) + 0x6d0;
    }
    puVar14 = FUN_180044298(lVar16,*(undefined4 *)(param_1 + 0x31b8),0,iVar10 + 4,0);
    *(undefined8 **)(param_1 + 0x31f8) = puVar14;
    if (puVar14 == (undefined8 *)0x0) {
LAB_18001b5ec:
      (**(code **)(**(longlong **)(param_1 + 0x31e8) + 0x10))();
      goto LAB_18001b5fc;
    }
    uVar8 = FUN_18004c8f0(*(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558),
                          *(longlong **)(param_1 + 0x31f0),
                          (longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1710),0,iVar10 + 0x10,
                          puVar5,1,'\0');
    if (((uVar8 & 1) == 0) ||
       (uVar8 = FUN_18004c8f0(*(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558),
                              *(longlong **)(param_1 + 0x31e8),
                              (longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1710),0,0x40004,
                              puVar15,1,'\0'), (uVar8 & 1) == 0)) {
      puVar14 = *(undefined8 **)(param_1 + 0x31f8);
      if (puVar14 != (undefined8 *)0x0) {
        FUN_1800441a0(puVar14);
        FUN_180060520(puVar14);
      }
      goto LAB_18001b5ec;
    }
    thunk_FUN_180060520(puVar15);
    thunk_FUN_180060520(puVar5);
    plVar13 = FUN_1800484f0(*(longlong *)(param_1 + 0x31b0) + 0x6d0,
                            (ulonglong)*(uint *)(param_1 + 0x31b8),
                            (ulonglong)
                            (uint)(*(int *)(*(longlong *)(param_1 + 8) + 0x33) *
                                  *(int *)(*(longlong *)(param_1 + 8) + 0x2f)),0,1);
    *(longlong **)(param_1 + 0x3200) = plVar13;
    if (plVar13 != (longlong *)0x0) {
      plVar13 = *(longlong **)
                 (*(longlong *)(param_1 + 0x31b0) + (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20 +
                 0x6d0);
      uVar9 = (**(code **)(*plVar13 + 0x78))(plVar13,1);
      local_338 = (undefined8 *)0x1000000000;
      uStack_330 = 1;
      local_2e8 = 0x1000000001;
      local_2e0 = 1;
      local_2d0.hIcon = (HICON)0x10000003c;
      local_2d0.hCursor = (HCURSOR)0x0;
      *(undefined4 *)(param_1 + 0x31d0) = uVar9;
      local_370 = 1;
      puStack_368 = (undefined8 *)0x0;
      local_360 = local_360 & 0xffffffff00000000;
      local_2d0.cbSize = 3;
      local_2d0.lpfnWndProc = (WNDPROC)0x0;
      local_2d0.hInstance = (HINSTANCE)0x1000100000100;
      local_2d0.cbClsExtra = 0x100;
      local_2d0.cbWndExtra = 0;
      local_2d0.hbrBackground._0_4_ = 0;
      plVar13 = *(longlong **)
                 (*(longlong *)(param_1 + 0x31b0) + (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20 +
                 0x6d0);
      iVar10 = (**(code **)(*plVar13 + 0xd8))
                         (plVar13,&local_370,0,&local_2d0,0x80,0,&DAT_180064ba8,param_1 + 0x3208);
      if (-1 < iVar10) {
        plVar13 = *(longlong **)
                   (*(longlong *)(param_1 + 0x31b0) + (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20
                   + 0x6d0);
        iVar10 = (**(code **)(*plVar13 + 0x70))(plVar13,&local_338,&DAT_180062500,param_1 + 0x3210);
        if (-1 < iVar10) {
          plVar13 = *(longlong **)
                     (*(longlong *)(param_1 + 0x31b0) +
                      (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20 + 0x6d0);
          iVar10 = (**(code **)(*plVar13 + 0x70))
                             (plVar13,&local_2e8,&DAT_180062500,param_1 + 0x3218);
          if (-1 < iVar10) {
            lVar16 = 0;
            if (*(longlong *)(param_1 + 0x31b0) != 0) {
              lVar16 = *(longlong *)(param_1 + 0x31b0) + 0x6d0;
            }
            puVar15 = FUN_180048970(lVar16,*(uint *)(param_1 + 0x31b8),0,0x200,1);
            *(undefined8 **)(param_1 + 0x31c8) = puVar15;
            if (puVar15 != (undefined8 *)0x0) {
              local_328 = 0x40000003d;
              local_320 = 0x1688;
              local_318 = 0;
              uStack_314 = 0xffffffff;
              uStack_310 = 0;
              uStack_30c = 0;
              local_308 = 0;
              uStack_304 = 0;
              (**(code **)(**(longlong **)(param_1 + 0x3210) + 0x48))
                        (*(longlong **)(param_1 + 0x3210),&local_340);
              plVar13 = *(longlong **)
                         (*(longlong *)(param_1 + 0x31b0) +
                          (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20 + 0x6d0);
              (**(code **)(*plVar13 + 0x90))
                        (plVar13,*(undefined8 *)(param_1 + 0x3208),&local_328,local_340);
              uVar12 = 0;
              do {
                local_2f8 = 0x7f7fffff;
                uVar8 = (uint)uVar12;
                uStack_31c = 3;
                local_318 = 0;
                uStack_314 = 1;
                uStack_310 = 0;
                uStack_30c = 0;
                local_308 = 0;
                uStack_304 = 0;
                uStack_300 = 0;
                local_328 = CONCAT44((uVar8 & 4 | 2) >> 1,(&DAT_180064b80)[uVar12 & 3]);
                local_2fc = 0;
                local_320 = (uVar8 & 8 | 4) >> 2;
                (**(code **)(**(longlong **)(param_1 + 0x3218) + 0x48))
                          (*(longlong **)(param_1 + 0x3218),&local_340);
                local_340 = (undefined8 *)
                            ((longlong)local_340 + (ulonglong)(uVar8 * *(int *)(param_1 + 0x31d0)));
                plVar13 = *(longlong **)
                           (*(longlong *)(param_1 + 0x31b0) +
                            (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20 + 0x6d0);
                (**(code **)(*plVar13 + 0xb0))(plVar13,&local_328);
                uVar12 = (ulonglong)(uVar8 + 1);
              } while (uVar8 + 1 < 0x10);
              plVar13 = FUN_1800484f0(*(longlong *)(param_1 + 0x31b0) + 0x6d0,
                                      (ulonglong)*(uint *)(param_1 + 0x31b8),0xd50,0,1);
              *(longlong **)(param_1 + 0x31e0) = plVar13;
              if (plVar13 == (longlong *)0x0) goto LAB_18001b61c;
              lVar16 = 0;
              if (*(longlong *)(param_1 + 0x31b0) != 0) {
                lVar16 = *(longlong *)(param_1 + 0x31b0) + 0x6d0;
              }
              puVar15 = FUN_180044298(lVar16,*(undefined4 *)(param_1 + 0x31b8),0,0x590,0);
              *(undefined8 **)(param_1 + 0x31d8) = puVar15;
              if (puVar15 != (undefined8 *)0x0) {
                uVar8 = FUN_18004c8f0(*(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558),
                                      *(longlong **)(param_1 + 0x31e0),
                                      (longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1710),0,0xd50
                                      ,(undefined8 *)&DAT_18006b4d0,1,'\0');
                if ((uVar8 & 1) != 0) {
                  uVar8 = FUN_180048f68(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1978),2);
                  *(uint *)(param_1 + 0x3220) = uVar8;
                  if (uVar8 != 0xffffffff) {
                    FUN_1800498b0(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1978),
                                  (longlong *)&local_340,uVar8,0);
                    local_370 = 0x60000001c;
                    local_360 = 0;
                    puStack_368 = (undefined8 *)0x0;
                    plVar13 = *(longlong **)
                               (*(longlong *)(param_1 + 0x31b0) +
                                (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20 + 0x6d0);
                    (**(code **)(*plVar13 + 0xa0))(plVar13,0,&local_370,local_340);
                    FUN_1800498b0(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1978),
                                  (longlong *)&local_338,*(uint *)(param_1 + 0x3220),0);
                    local_2e8 = 0x600000039;
                    uStack_2d8 = 0;
                    local_2e0 = 0;
                    plVar13 = *(longlong **)
                               (*(longlong *)(param_1 + 0x31b0) +
                                (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x20 + 0x6d0);
                    (**(code **)(*plVar13 + 0xa0))(plVar13,0,&local_2e8,local_338);
                  }
                  FUN_1800246d8(param_1,*(undefined8 *)(param_1 + 0x31b0),(longlong)param_2,param_4)
                  ;
                  *(undefined8 *)(param_1 + 0xcd28) = 0;
                  uVar9 = *(undefined4 *)(param_1 + 0xac);
                  *(undefined4 *)(local_2f0 + 0xd30) = *(undefined4 *)(param_1 + 0xa8);
                  *(undefined4 *)(local_2f0 + 0xd34) = uVar9;
                  FUN_18004a160(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558) + 8,0);
                  FUN_18004a540(*(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                                *(ulonglong *)(param_1 + 0x31e0),0,1,0x80);
                  uVar12 = FUN_180022408((longlong *)(param_1 + 0x34e8));
                  if ((uVar12 & 1) != 0) {
                    *(undefined4 *)(param_1 + 0x3bb4) = 0;
                    *(undefined8 *)(param_1 + 0x3c00) = 0;
                    *(undefined8 *)(param_1 + 0x3bd0) = 0;
                    *(undefined8 *)(param_1 + 0x3bc8) = 0;
                    *(undefined8 *)(param_1 + 0x3bd8) = 0;
                    uVar8 = FUN_180048240(uVar12,DAT_18006c860,1,0x18006b1b4,param_1 + 0x3be0);
                    if ((uVar8 & 1) == 0) {
LAB_18001b558:
                      uVar18 = FUN_180043918((longlong *)
                                             (*(longlong *)
                                               (*(longlong *)(param_1 + 0x3bc0) + 0x31c0) + 0x1a18),
                                             *(longlong *)(param_1 + 0x3be0));
                      FUN_1800483a8(uVar18,1,param_1 + 0x3be0);
                    }
                    else {
                      bVar6 = true;
                      bVar2 = false;
                      do {
                        if (bVar2) break;
                        puVar15 = FUN_180042bd0((longlong *)
                                                (*(longlong *)
                                                  (*(longlong *)(param_1 + 0x3bc0) + 0x31c0) +
                                                0x1a00),PTR_PTR_18006b400,DAT_18006b408);
                        bVar6 = puVar15 != (undefined8 *)0x0;
                        *(undefined8 **)(param_1 + 0x3be8) = puVar15;
                        bVar2 = true;
                      } while (puVar15 != (undefined8 *)0x0);
                      if (!bVar6) goto LAB_18001b558;
                      lVar17 = *(longlong *)(param_1 + 0x3bc0);
                      lVar16 = 0;
                      if (*(longlong *)(lVar17 + 0x31b0) != 0) {
                        lVar16 = *(longlong *)(lVar17 + 0x31b0) + 0x6d0;
                      }
                      puVar15 = FUN_180044298(lVar16,*(undefined4 *)(lVar17 + 0x31b8),
                                              *(longlong *)(lVar17 + 0x31c0) + 0x15f0,0xf0000,0);
                      *(undefined8 **)(param_1 + 0x3bf0) = puVar15;
                      if (puVar15 == (undefined8 *)0x0) goto LAB_18001b558;
                      lVar17 = *(longlong *)(param_1 + 0x3bc0);
                      lVar16 = 0;
                      if (*(longlong *)(lVar17 + 0x31b0) != 0) {
                        lVar16 = *(longlong *)(lVar17 + 0x31b0) + 0x6d0;
                      }
                      puVar15 = FUN_180044298(lVar16,*(undefined4 *)(lVar17 + 0x31b8),
                                              *(longlong *)(lVar17 + 0x31c0) + 0x15f0,0x10000,0);
                      *(undefined8 **)(param_1 + 0x3bf8) = puVar15;
                      if (puVar15 == (undefined8 *)0x0) {
                        puVar15 = *(undefined8 **)(param_1 + 0x3bf0);
                        if (puVar15 != (undefined8 *)0x0) {
                          FUN_1800441a0(puVar15);
                          FUN_180060520(puVar15);
                        }
                        *(undefined8 *)(param_1 + 0x3bf0) = 0;
                        goto LAB_18001b558;
                      }
                      uVar18 = *(undefined8 *)(*(longlong *)(param_1 + 0x3bc0) + 0x31c0);
                      *(undefined8 *)(param_1 + 0x3c10) =
                           *(undefined8 *)(*(longlong *)(param_1 + 0x3bc0) + 0x31b0);
                      *(undefined8 *)(param_1 + 0x3c18) = uVar18;
                      *(undefined1 *)(param_1 + 0x3c0c) = 1;
                      FUN_180030e58(param_1 + 0x3b60,1,1);
                      iVar10 = *(int *)((longlong)param_2 + 0x33);
                      if (iVar10 == 1) {
LAB_18001b520:
                        bVar6 = FUN_1800309b8();
                        if (bVar6) {
                          return 1;
                        }
                      }
                      else if (iVar10 == 2) {
                        bVar6 = FUN_1800309b8();
                        if (bVar6) {
                          bVar6 = FUN_1800309b8();
                          if (bVar6) {
                            return 1;
                          }
                          lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x6c78) + 0x31c0);
LAB_18001b500:
                          FUN_180041e70(lVar16 + 0x12c0);
                          FUN_180048200(*(longlong *)(*(longlong *)(param_1 + 0x6c78) + 0x31b0),
                                        *(longlong **)(param_1 + 0x6c88));
                        }
                      }
                      else {
                        if (iVar10 != 3) goto LAB_18001b520;
                        bVar6 = FUN_1800309b8();
                        if (bVar6) {
                          bVar6 = FUN_1800309b8();
                          if (bVar6) {
                            bVar6 = FUN_1800309b8();
                            if (bVar6) {
                              return 1;
                            }
                            FUN_180041e70(*(longlong *)(*(longlong *)(param_1 + 0x9cb8) + 0x31c0) +
                                          0x12c0);
                            FUN_180048200(*(longlong *)(*(longlong *)(param_1 + 0x9cb8) + 0x31b0),
                                          *(longlong **)(param_1 + 0x9cc8));
                          }
                          lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x6c78) + 0x31c0);
                          goto LAB_18001b500;
                        }
                      }
                      FUN_180030bc0(param_1 + 0x3b60);
                    }
                    FUN_180022580((longlong *)(param_1 + 0x34e8));
                  }
                  FUN_180019d00(param_1);
                  goto LAB_18001b61c;
                }
                puVar15 = *(undefined8 **)(param_1 + 0x31d8);
                if (puVar15 != (undefined8 *)0x0) {
                  FUN_1800441a0(puVar15);
                  FUN_180060520(puVar15);
                }
              }
              (**(code **)(**(longlong **)(param_1 + 0x31e0) + 0x10))();
              goto LAB_18001b61c;
            }
            (**(code **)(**(longlong **)(param_1 + 0x3218) + 0x10))();
            *(undefined8 *)(param_1 + 0x3218) = 0;
          }
          (**(code **)(**(longlong **)(param_1 + 0x3210) + 0x10))();
          *(undefined8 *)(param_1 + 0x3210) = 0;
        }
        (**(code **)(**(longlong **)(param_1 + 0x3208) + 0x10))();
        *(undefined8 *)(param_1 + 0x3208) = 0;
      }
    }
  }
LAB_18001b61c:
  (**(code **)(*(longlong *)*plVar1 + 0x10))();
  *plVar1 = 0;
LAB_18001b630:
  FUN_180046ff8(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
  return 0;
}

