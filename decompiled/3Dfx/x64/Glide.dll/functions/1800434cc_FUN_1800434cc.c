/*
 * FUN_1800434cc at 1800434cc
 * ulonglong __fastcall FUN_1800434cc(longlong param_1, uint param_2)
 * Address ranges: 1800434cc-180043b35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800434cc(longlong param_1,uint param_2)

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
  undefined8 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  
  uVar7 = 0;
  lVar8 = (ulonglong)param_2 * 0x1b00;
  uVar1 = *(uint *)((ulonglong)param_2 * 0x20 + 0x6e4 + param_1);
  if (((uVar1 & 1) != 0) || ((uVar1 & 4) != 0)) {
    plVar3 = FUN_180057b94(-(ulonglong)(param_1 != 0) & param_1 + 0x6d0U,param_2);
    *(longlong **)(lVar8 + 0x2298 + param_1) = plVar3;
  }
  uVar9 = -(ulonglong)(param_1 != 0) & param_1 + 0x6d0U;
  plVar3 = FUN_18003fc04(uVar9,param_2,0,0x180062de8);
  *(longlong **)(lVar8 + 0x1e40 + param_1) = plVar3;
  uVar5 = 0;
  if (plVar3 != (longlong *)0x0) {
    uVar6 = uVar7;
    if ((uVar1 & 1) != 0) {
      uVar6 = *(undefined8 *)(lVar8 + 0x2298 + param_1);
    }
    puVar4 = FUN_180046808(uVar9,param_2,plVar3,0,*(undefined8 *)(param_1 + 0x1b900),
                           in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                           "[Global graphics queue with autoflush]",uVar6);
    *(undefined8 **)(lVar8 + 0x1e48 + param_1) = puVar4;
    uVar5 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      plVar3 = FUN_18003fc04(uVar9,param_2,3,0x180062e48);
      *(longlong **)(lVar8 + 0x1e50 + param_1) = plVar3;
      uVar5 = 0;
      if (plVar3 != (longlong *)0x0) {
        if ((uVar1 & 4) != 0) {
          uVar7 = *(undefined8 *)(lVar8 + 0x2298 + param_1);
        }
        puVar4 = FUN_180046808(uVar9,param_2,plVar3,3,*(undefined8 *)(param_1 + 0x1b900),
                               in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                               "[Global copy queue with autoflush]",uVar7);
        *(undefined8 **)(lVar8 + 0x1e58 + param_1) = puVar4;
        uVar5 = 0;
        if (puVar4 != (undefined8 *)0x0) {
          uVar5 = FUN_18004ff94(param_1,param_2);
          if ((char)uVar5 != '\0') {
            puVar4 = FUN_180045a64(uVar9,param_2,0);
            *(undefined8 **)(lVar8 + 0x2270 + param_1) = puVar4;
            if (puVar4 != (undefined8 *)0x0) {
              puVar4 = FUN_180045a64(uVar9,param_2,2);
              *(undefined8 **)(lVar8 + 0x2278 + param_1) = puVar4;
              if (puVar4 != (undefined8 *)0x0) {
                puVar4 = FUN_180045a64(uVar9,param_2,3);
                *(undefined8 **)(lVar8 + 0x2280 + param_1) = puVar4;
                if (puVar4 != (undefined8 *)0x0) {
                  puVar4 = FUN_180045a64(uVar9,param_2,1);
                  *(undefined8 **)(lVar8 + 0x2288 + param_1) = puVar4;
                  if (puVar4 != (undefined8 *)0x0) {
                    puVar4 = FUN_180045530(uVar9,param_2,0,0x100,1);
                    *(undefined8 **)(lVar8 + 0x2290 + param_1) = puVar4;
                    if (puVar4 != (undefined8 *)0x0) {
                      uVar7 = *(undefined8 *)(param_1 + 0x1b900);
                      *(ulonglong *)(lVar8 + 0x2320 + param_1) = uVar9;
                      *(uint *)(lVar8 + 9000 + param_1) = param_2;
                      puVar4 = (undefined8 *)(param_1 + 0x2318 + lVar8);
                      *puVar4 = uVar7;
                      *(undefined8 *)(lVar8 + 0x2358 + param_1) = *(undefined8 *)(param_1 + 0x1b900)
                      ;
                      *(ulonglong *)(lVar8 + 0x2360 + param_1) = uVar9;
                      *(uint *)(lVar8 + 0x2368 + param_1) = param_2;
                      *(ulonglong *)(lVar8 + 0x1e60 + param_1) = uVar9;
                      *(uint *)(lVar8 + 0x1e68 + param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x1e6c + param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x1ea0 + param_1) = 0x800;
                      *(undefined4 *)(lVar8 + 0x1ea4 + param_1) = 0x200000;
                      *(undefined8 *)(lVar8 + 0x1ea8 + param_1) = 0xc00000;
                      *(undefined4 *)(lVar8 + 0x1eb0 + param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x1ee8 + param_1) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1e70 + lVar8));
                      *(undefined4 *)(lVar8 + 0x1efc + param_1) = 0;
                      *(ulonglong *)(lVar8 + 0x1ef0 + param_1) = uVar9;
                      *(uint *)(lVar8 + 0x1ef8 + param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x1f30 + param_1) = 0x400;
                      *(undefined4 *)(lVar8 + 0x1f34 + param_1) = 0x800000;
                      *(undefined8 *)(lVar8 + 0x1f38 + param_1) = 0x8000000;
                      *(undefined4 *)(lVar8 + 8000 + param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x1f78 + param_1) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1f00 + lVar8));
                      *(undefined4 *)(lVar8 + 0x1fc0 + param_1) = 0x400;
                      *(ulonglong *)(lVar8 + 0x1f80 + param_1) = uVar9;
                      *(uint *)(lVar8 + 0x1f88 + param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x1f8c + param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x1fc4 + param_1) = 0x400000;
                      *(undefined8 *)(lVar8 + 0x1fc8 + param_1) = 0x4000000;
                      *(undefined4 *)(lVar8 + 0x1fd0 + param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x2008 + param_1) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1f90 + lVar8));
                      *(ulonglong *)(lVar8 + 0x2010 + param_1) = uVar9;
                      *(uint *)(lVar8 + 0x2018 + param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x201c + param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x2050 + param_1) = 0x400;
                      *(undefined4 *)(lVar8 + 0x2054 + param_1) = 0x800000;
                      *(undefined8 *)(lVar8 + 0x2058 + param_1) = 0x4000000;
                      *(undefined4 *)(lVar8 + 0x2060 + param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x2098 + param_1) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2020 + lVar8));
                      *(ulonglong *)(lVar8 + 0x20a0 + param_1) = uVar9;
                      *(uint *)(lVar8 + 0x20a8 + param_1) = param_2;
                      *(undefined4 *)(lVar8 + 0x20ac + param_1) = 1;
                      *(undefined4 *)(lVar8 + 0x20e0 + param_1) = 0x400;
                      *(undefined4 *)(lVar8 + 0x20e4 + param_1) = 0x800000;
                      *(undefined8 *)(lVar8 + 0x20e8 + param_1) = 0x8000000;
                      *(undefined4 *)(lVar8 + 0x20f0 + param_1) = 0;
                      *(undefined1 *)(lVar8 + 0x2128 + param_1) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20b0 + lVar8));
                      *(undefined8 *)(lVar8 + 0x2188 + param_1) = 0x2000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2198 + lVar8));
                      *(undefined4 *)(lVar8 + 0x21f4 + param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x21f0 + param_1) = 0xffffffff;
                      *(undefined8 *)(lVar8 + 0x2200 + param_1) = 0x4000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2210 + lVar8));
                      *(undefined4 *)(lVar8 + 0x226c + param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x2268 + param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x2158 + param_1) = 0x400;
                      *(undefined8 *)(lVar8 + 0x215c + param_1) = 0x800000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2130 + lVar8));
                      *(undefined8 *)(lVar8 + 0x2398 + param_1) =
                           *(undefined8 *)(lVar8 + 0x2288 + param_1);
                      *(undefined8 *)(lVar8 + 0x9a8 + param_1) = 1;
                      *(undefined8 *)(lVar8 + 0x9b0 + param_1) = 1;
                      *(undefined8 *)(lVar8 + 0x9c8 + param_1) = 1;
                      *(undefined8 **)(lVar8 + 0x22b0 + param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x22c8 + param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x22e0 + param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x22f8 + param_1) = puVar4;
                      *(undefined8 **)(lVar8 + 0x2310 + param_1) = puVar4;
                      *(undefined4 *)(lVar8 + 0x958 + param_1) = 0xffffffff;
                      *(undefined4 *)(lVar8 + 0x978 + param_1) = 0;
                      *(undefined4 *)(lVar8 + 0x97c + param_1) = 3;
                      *(undefined1 *)(param_1 + 0x67c) = 1;
                      return 1;
                    }
                    puVar4 = *(undefined8 **)(lVar8 + 0x2288 + param_1);
                    if (puVar4 != (undefined8 *)0x0) {
                      FUN_180045770(puVar4);
                      FUN_18005c7e8(puVar4);
                    }
                    *(undefined8 *)(lVar8 + 0x2288 + param_1) = 0;
                  }
                  puVar4 = *(undefined8 **)(lVar8 + 0x2280 + param_1);
                  if (puVar4 != (undefined8 *)0x0) {
                    FUN_180045770(puVar4);
                    FUN_18005c7e8(puVar4);
                  }
                  *(undefined8 *)(lVar8 + 0x2280 + param_1) = 0;
                }
                puVar4 = *(undefined8 **)(lVar8 + 0x2278 + param_1);
                if (puVar4 != (undefined8 *)0x0) {
                  FUN_180045770(puVar4);
                  FUN_18005c7e8(puVar4);
                }
                *(undefined8 *)(lVar8 + 0x2278 + param_1) = 0;
              }
              puVar4 = *(undefined8 **)(lVar8 + 0x2270 + param_1);
              if (puVar4 != (undefined8 *)0x0) {
                FUN_180045770(puVar4);
                FUN_18005c7e8(puVar4);
              }
              *(undefined8 *)(lVar8 + 0x2270 + param_1) = 0;
            }
            uVar5 = FUN_1800502f0(param_1,(ulonglong)param_2);
          }
          puVar4 = *(undefined8 **)(lVar8 + 0x1e58 + param_1);
          if (puVar4 != (undefined8 *)0x0) {
            FUN_180046400(puVar4);
            uVar5 = FUN_18005c7e8(puVar4);
          }
          *(undefined8 *)(lVar8 + 0x1e58 + param_1) = 0;
        }
        pvVar2 = *(LPVOID *)(lVar8 + 0x1e50 + param_1);
        if (pvVar2 != (LPVOID)0x0) {
          FUN_18003fad0((longlong)pvVar2);
          uVar5 = FUN_18005c7e8(pvVar2);
        }
        *(undefined8 *)(lVar8 + 0x1e50 + param_1) = 0;
      }
      puVar4 = *(undefined8 **)(lVar8 + 0x1e48 + param_1);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_180046400(puVar4);
        uVar5 = FUN_18005c7e8(puVar4);
      }
      *(undefined8 *)(lVar8 + 0x1e48 + param_1) = 0;
    }
    pvVar2 = *(LPVOID *)(lVar8 + 0x1e40 + param_1);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_18003fad0((longlong)pvVar2);
      uVar5 = FUN_18005c7e8(pvVar2);
    }
    *(undefined8 *)(lVar8 + 0x1e40 + param_1) = 0;
  }
  return uVar5 & 0xffffffffffffff00;
}

