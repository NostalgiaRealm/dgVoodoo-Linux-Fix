/*
 * FUN_180046910 at 180046910
 * ulonglong __fastcall FUN_180046910(LPVOID param_1, uint param_2)
 * Address ranges: 180046910-180046f9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180046910(LPVOID param_1,uint param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  
  uVar6 = 0;
  lVar8 = (ulonglong)param_2 * 0x1b00;
  uVar1 = *(uint *)((ulonglong)param_2 * 0x20 + 0x6e4 + (longlong)param_1);
  if (((uVar1 & 1) != 0) || ((uVar1 & 4) != 0)) {
    plVar3 = FUN_18005b220(-(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 0x6d0U,param_2
                          );
    *(longlong **)(lVar8 + 0x2298 + (longlong)param_1) = plVar3;
  }
  uVar9 = (longlong)param_1 + 0x6d0U;
  if (param_1 == (LPVOID)0x0) {
    uVar9 = 0x6d0;
  }
  plVar3 = FUN_180042f60(-(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 0x6d0U,param_2,0
                         ,0x180066148);
  *(longlong **)(lVar8 + 0x1e40 + (longlong)param_1) = plVar3;
  uVar5 = 0;
  if (plVar3 != (longlong *)0x0) {
    uVar7 = uVar6;
    if ((uVar1 & 1) != 0) {
      uVar7 = *(undefined8 *)(lVar8 + 0x2298 + (longlong)param_1);
    }
    puVar4 = FUN_180049b30(-(ulonglong)(param_1 != (LPVOID)0x0) & uVar9,param_2,plVar3,0,
                           *(undefined8 *)((longlong)param_1 + 0x1b900),in_stack_ffffffffffffffa0,
                           in_stack_ffffffffffffffa8,"[Global graphics queue with autoflush]",uVar7)
    ;
    *(undefined8 **)(lVar8 + 0x1e48 + (longlong)param_1) = puVar4;
    uVar5 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      plVar3 = FUN_180042f60(uVar9,param_2,3,0x1800661a8);
      *(longlong **)(lVar8 + 0x1e50 + (longlong)param_1) = plVar3;
      uVar5 = 0;
      if (plVar3 != (longlong *)0x0) {
        if ((uVar1 & 4) != 0) {
          uVar6 = *(undefined8 *)(lVar8 + 0x2298 + (longlong)param_1);
        }
        puVar4 = FUN_180049b30(uVar9,param_2,plVar3,3,*(undefined8 *)((longlong)param_1 + 0x1b900),
                               in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                               "[Global copy queue with autoflush]",uVar6);
        *(undefined8 **)(lVar8 + 0x1e58 + (longlong)param_1) = puVar4;
        uVar5 = 0;
        if (puVar4 != (undefined8 *)0x0) {
          uVar5 = FUN_1800533ac(param_1,param_2);
          if ((char)uVar5 != '\0') {
            puVar4 = FUN_180048d5c(uVar9,param_2,0);
            *(undefined8 **)(lVar8 + 0x2270 + (longlong)param_1) = puVar4;
            if (puVar4 != (undefined8 *)0x0) {
              puVar4 = FUN_180048d5c(uVar9,param_2,2);
              *(undefined8 **)(lVar8 + 0x2278 + (longlong)param_1) = puVar4;
              if (puVar4 != (undefined8 *)0x0) {
                puVar4 = FUN_180048d5c(uVar9,param_2,3);
                *(undefined8 **)(lVar8 + 0x2280 + (longlong)param_1) = puVar4;
                if (puVar4 != (undefined8 *)0x0) {
                  puVar4 = FUN_180048d5c(uVar9,param_2,1);
                  *(undefined8 **)(lVar8 + 0x2288 + (longlong)param_1) = puVar4;
                  if (puVar4 != (undefined8 *)0x0) {
                    puVar4 = FUN_180048818(uVar9,param_2,0,0x100,1);
                    *(undefined8 **)(lVar8 + 0x2290 + (longlong)param_1) = puVar4;
                    if (puVar4 != (undefined8 *)0x0) {
                      uVar6 = *(undefined8 *)((longlong)param_1 + 0x1b900);
                      *(ulonglong *)(lVar8 + 0x2320 + (longlong)param_1) = uVar9;
                      *(uint *)(lVar8 + 9000 + (longlong)param_1) = param_2;
                      puVar4 = (undefined8 *)((longlong)param_1 + lVar8 + 0x2318);
                      *puVar4 = uVar6;
                      *(undefined8 *)(lVar8 + 0x2358 + (longlong)param_1) =
                           *(undefined8 *)((longlong)param_1 + 0x1b900);
                      *(ulonglong *)(lVar8 + 0x2360 + (longlong)param_1) = uVar9;
                      *(uint *)(lVar8 + 0x2368 + (longlong)param_1) = param_2;
                      *(ulonglong *)(lVar8 + 0x1e60 + (longlong)param_1) = uVar9;
                      *(uint *)(lVar8 + 0x1e68 + (longlong)param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x1e6c + (longlong)param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x1ea0 + (longlong)param_1) = 0x800;
                      *(undefined4 *)(lVar8 + 0x1ea4 + (longlong)param_1) = 0x200000;
                      *(undefined8 *)(lVar8 + 0x1ea8 + (longlong)param_1) = 0xc00000;
                      *(undefined4 *)(lVar8 + 0x1eb0 + (longlong)param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x1ee8 + (longlong)param_1) = 0;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x1e70));
                      *(undefined4 *)(lVar8 + 0x1efc + (longlong)param_1) = 0;
                      *(ulonglong *)(lVar8 + 0x1ef0 + (longlong)param_1) = uVar9;
                      *(uint *)(lVar8 + 0x1ef8 + (longlong)param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x1f30 + (longlong)param_1) = 0x400;
                      *(undefined4 *)(lVar8 + 0x1f34 + (longlong)param_1) = 0x800000;
                      *(undefined8 *)(lVar8 + 0x1f38 + (longlong)param_1) = 0x8000000;
                      *(undefined4 *)(lVar8 + 8000 + (longlong)param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x1f78 + (longlong)param_1) = 0;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x1f00));
                      *(undefined4 *)(lVar8 + 0x1fc0 + (longlong)param_1) = 0x400;
                      *(ulonglong *)(lVar8 + 0x1f80 + (longlong)param_1) = uVar9;
                      *(uint *)(lVar8 + 0x1f88 + (longlong)param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x1f8c + (longlong)param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x1fc4 + (longlong)param_1) = 0x400000;
                      *(undefined8 *)(lVar8 + 0x1fc8 + (longlong)param_1) = 0x4000000;
                      *(undefined4 *)(lVar8 + 0x1fd0 + (longlong)param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x2008 + (longlong)param_1) = 0;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x1f90));
                      *(ulonglong *)(lVar8 + 0x2010 + (longlong)param_1) = uVar9;
                      *(uint *)(lVar8 + 0x2018 + (longlong)param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x201c + (longlong)param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x2050 + (longlong)param_1) = 0x400;
                      *(undefined4 *)(lVar8 + 0x2054 + (longlong)param_1) = 0x800000;
                      *(undefined8 *)(lVar8 + 0x2058 + (longlong)param_1) = 0x4000000;
                      *(undefined4 *)(lVar8 + 0x2060 + (longlong)param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x2098 + (longlong)param_1) = 0;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x2020));
                      *(ulonglong *)(lVar8 + 0x20a0 + (longlong)param_1) = uVar9;
                      *(uint *)(lVar8 + 0x20a8 + (longlong)param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x20ac + (longlong)param_1) = 1;
                      *(undefined4 *)(lVar8 + 0x20e0 + (longlong)param_1) = 0x400;
                      *(undefined4 *)(lVar8 + 0x20e4 + (longlong)param_1) = 0x800000;
                      *(undefined8 *)(lVar8 + 0x20e8 + (longlong)param_1) = 0x8000000;
                      *(undefined4 *)(lVar8 + 0x20f0 + (longlong)param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x2128 + (longlong)param_1) = 0;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x20b0));
                      *(undefined8 *)(lVar8 + 0x2188 + (longlong)param_1) = 0x2000000;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x2198));
                      *(undefined4 *)(lVar8 + 0x21f4 + (longlong)param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x21f0 + (longlong)param_1) = 0xffffffff;
                      *(undefined8 *)(lVar8 + 0x2200 + (longlong)param_1) = 0x4000000;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x2210));
                      *(undefined4 *)(lVar8 + 0x226c + (longlong)param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x2268 + (longlong)param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x2158 + (longlong)param_1) = 0x400;
                      *(undefined8 *)(lVar8 + 0x215c + (longlong)param_1) = 0x800000;
                      InitializeCriticalSection
                                ((LPCRITICAL_SECTION)((longlong)param_1 + lVar8 + 0x2130));
                      *(undefined8 *)(lVar8 + 0x2398 + (longlong)param_1) =
                           *(undefined8 *)(lVar8 + 0x2288 + (longlong)param_1);
                      *(undefined8 *)(lVar8 + 0x9a8 + (longlong)param_1) = 1;
                      *(undefined8 *)(lVar8 + 0x9b0 + (longlong)param_1) = 1;
                      *(undefined8 *)(lVar8 + 0x9c8 + (longlong)param_1) = 1;
                      *(undefined8 **)(lVar8 + 0x22b0 + (longlong)param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x22c8 + (longlong)param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x22e0 + (longlong)param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x22f8 + (longlong)param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x2310 + (longlong)param_1) = puVar4;
                      *(undefined4 *)(lVar8 + 0x958 + (longlong)param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x978 + (longlong)param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x97c + (longlong)param_1) = 3;
                      *(undefined1 *)((longlong)param_1 + 0x67c) = 1;
                      return 1;
                    }
                    puVar4 = *(undefined8 **)(lVar8 + 0x2288 + (longlong)param_1);
                    if (puVar4 != (undefined8 *)0x0) {
                      FUN_180048a58(puVar4);
                      FUN_180060c00(puVar4);
                    }
                    *(undefined8 *)(lVar8 + 0x2288 + (longlong)param_1) = 0;
                  }
                  puVar4 = *(undefined8 **)(lVar8 + 0x2280 + (longlong)param_1);
                  if (puVar4 != (undefined8 *)0x0) {
                    FUN_180048a58(puVar4);
                    FUN_180060c00(puVar4);
                  }
                  *(undefined8 *)(lVar8 + 0x2280 + (longlong)param_1) = 0;
                }
                puVar4 = *(undefined8 **)(lVar8 + 0x2278 + (longlong)param_1);
                if (puVar4 != (undefined8 *)0x0) {
                  FUN_180048a58(puVar4);
                  FUN_180060c00(puVar4);
                }
                *(undefined8 *)(lVar8 + 0x2278 + (longlong)param_1) = 0;
              }
              puVar4 = *(undefined8 **)(lVar8 + 0x2270 + (longlong)param_1);
              if (puVar4 != (undefined8 *)0x0) {
                FUN_180048a58(puVar4);
                FUN_180060c00(puVar4);
              }
              *(undefined8 *)(lVar8 + 0x2270 + (longlong)param_1) = 0;
            }
            uVar5 = FUN_1800536f8((longlong)param_1,(ulonglong)param_2);
          }
          puVar4 = *(undefined8 **)(lVar8 + 0x1e58 + (longlong)param_1);
          if (puVar4 != (undefined8 *)0x0) {
            FUN_18004970c(puVar4);
            uVar5 = FUN_180060c00(puVar4);
          }
          *(undefined8 *)(lVar8 + 0x1e58 + (longlong)param_1) = 0;
        }
        pvVar2 = *(LPVOID *)(lVar8 + 0x1e50 + (longlong)param_1);
        if (pvVar2 != (LPVOID)0x0) {
          FUN_180042e2c((longlong)pvVar2);
          uVar5 = FUN_180060c00(pvVar2);
        }
        *(undefined8 *)(lVar8 + 0x1e50 + (longlong)param_1) = 0;
      }
      puVar4 = *(undefined8 **)(lVar8 + 0x1e48 + (longlong)param_1);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_18004970c(puVar4);
        uVar5 = FUN_180060c00(puVar4);
      }
      *(undefined8 *)(lVar8 + 0x1e48 + (longlong)param_1) = 0;
    }
    pvVar2 = *(LPVOID *)(lVar8 + 0x1e40 + (longlong)param_1);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_180042e2c((longlong)pvVar2);
      uVar5 = FUN_180060c00(pvVar2);
    }
    *(undefined8 *)(lVar8 + 0x1e40 + (longlong)param_1) = 0;
  }
  return uVar5 & 0xffffffffffffff00;
}

