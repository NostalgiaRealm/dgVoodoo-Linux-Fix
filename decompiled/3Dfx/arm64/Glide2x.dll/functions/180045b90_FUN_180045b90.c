/*
 * FUN_180045b90 at 180045b90
 * undefined8 __cdecl FUN_180045b90(longlong param_1, uint param_2)
 * Address ranges: 180045b90-18004608b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180045b90(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 uVar7;
  LPVOID pvVar8;
  longlong lVar9;
  
  lVar9 = param_1 + (ulonglong)param_2 * 0x1b00;
  uVar3 = *(uint *)(param_1 + (ulonglong)param_2 * 0x20 + 0x6e4);
  uVar1 = uVar3 & 4;
  uVar3 = uVar3 & 1;
  if ((uVar3 != 0) || (uVar1 != 0)) {
    lVar2 = 0;
    if (param_1 != 0) {
      lVar2 = param_1 + 0x6d0;
    }
    plVar4 = FUN_18005b7a8(lVar2,param_2);
    *(longlong **)(lVar9 + 0x2298) = plVar4;
  }
  lVar2 = 0;
  if (param_1 != 0) {
    lVar2 = param_1 + 0x6d0;
  }
  plVar4 = FUN_1800421b8(lVar2,param_2,0,0x180064e20);
  *(longlong **)(lVar9 + 0x1e40) = plVar4;
  if (plVar4 != (longlong *)0x0) {
    if (uVar3 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(lVar9 + 0x2298);
    }
    puVar5 = FUN_1800494d0(lVar2,param_2,plVar4,0,*(undefined8 *)(param_1 + 0x1b900),in_x5,in_x6,
                           "[Global graphics queue with autoflush]",uVar7);
    *(undefined8 **)(lVar9 + 0x1e48) = puVar5;
    if (puVar5 != (undefined8 *)0x0) {
      plVar4 = FUN_1800421b8(lVar2,param_2,3,0x180064e80);
      *(longlong **)(lVar9 + 0x1e50) = plVar4;
      if (plVar4 != (longlong *)0x0) {
        if (uVar1 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined8 *)(lVar9 + 0x2298);
        }
        puVar5 = FUN_1800494d0(lVar2,param_2,plVar4,3,*(undefined8 *)(param_1 + 0x1b900),in_x5,in_x6
                               ,"[Global copy queue with autoflush]",uVar7);
        *(undefined8 **)(lVar9 + 0x1e58) = puVar5;
        if (puVar5 != (undefined8 *)0x0) {
          uVar6 = FUN_180053278(param_1,param_2);
          if ((uVar6 & 1) != 0) {
            puVar5 = FUN_180048618(lVar2,param_2,0);
            *(undefined8 **)(lVar9 + 0x2270) = puVar5;
            if (puVar5 != (undefined8 *)0x0) {
              puVar5 = FUN_180048618(lVar2,param_2,2);
              *(undefined8 **)(lVar9 + 0x2278) = puVar5;
              if (puVar5 != (undefined8 *)0x0) {
                puVar5 = FUN_180048618(lVar2,param_2,3);
                *(undefined8 **)(lVar9 + 0x2280) = puVar5;
                if (puVar5 != (undefined8 *)0x0) {
                  puVar5 = FUN_180048618(lVar2,param_2,1);
                  *(undefined8 **)(lVar9 + 0x2288) = puVar5;
                  if (puVar5 != (undefined8 *)0x0) {
                    puVar5 = FUN_1800480f0(lVar2,param_2,0,0x100,1);
                    *(undefined8 **)(lVar9 + 0x2290) = puVar5;
                    if (puVar5 != (undefined8 *)0x0) {
                      puVar5 = (undefined8 *)(lVar9 + 0x2318);
                      uVar7 = *(undefined8 *)(param_1 + 0x1b900);
                      *(longlong *)(lVar9 + 0x2320) = lVar2;
                      *(uint *)(lVar9 + 9000) = param_2;
                      *puVar5 = uVar7;
                      uVar7 = *(undefined8 *)(param_1 + 0x1b900);
                      *(uint *)(lVar9 + 0x2368) = param_2;
                      *(undefined8 *)(lVar9 + 0x2358) = uVar7;
                      *(longlong *)(lVar9 + 0x2360) = lVar2;
                      *(longlong *)(lVar9 + 0x1e60) = lVar2;
                      *(uint *)(lVar9 + 0x1e68) = param_2;
                      *(undefined4 *)(lVar9 + 0x1e6c) = 0;
                      *(undefined8 *)(lVar9 + 0x1ea0) = 0x20000000000800;
                      *(undefined8 *)(lVar9 + 0x1ea8) = 0xc00000;
                      *(undefined4 *)(lVar9 + 0x1eb0) = 0;
                      *(undefined1 *)(lVar9 + 0x1ee8) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x1e70));
                      *(longlong *)(lVar9 + 0x1ef0) = lVar2;
                      *(uint *)(lVar9 + 0x1ef8) = param_2;
                      *(undefined4 *)(lVar9 + 0x1efc) = 0;
                      *(undefined4 *)(lVar9 + 8000) = 0;
                      *(undefined1 *)(lVar9 + 0x1f78) = 0;
                      *(undefined8 *)(lVar9 + 0x1f30) = 0x80000000000400;
                      *(undefined8 *)(lVar9 + 0x1f38) = 0x8000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x1f00));
                      *(longlong *)(lVar9 + 0x1f80) = lVar2;
                      *(undefined8 *)(lVar9 + 0x1fc0) = 0x40000000000400;
                      *(undefined8 *)(lVar9 + 0x1fc8) = 0x4000000;
                      *(undefined4 *)(lVar9 + 0x1fd0) = 0;
                      *(undefined1 *)(lVar9 + 0x2008) = 0;
                      *(uint *)(lVar9 + 0x1f88) = param_2;
                      *(undefined4 *)(lVar9 + 0x1f8c) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x1f90));
                      *(longlong *)(lVar9 + 0x2010) = lVar2;
                      *(uint *)(lVar9 + 0x2018) = param_2;
                      *(undefined4 *)(lVar9 + 0x201c) = 0;
                      *(undefined8 *)(lVar9 + 0x2050) = 0x80000000000400;
                      *(undefined8 *)(lVar9 + 0x2058) = 0x4000000;
                      *(undefined4 *)(lVar9 + 0x2060) = 0;
                      *(undefined1 *)(lVar9 + 0x2098) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x2020));
                      *(longlong *)(lVar9 + 0x20a0) = lVar2;
                      *(undefined4 *)(lVar9 + 0x20f0) = 0;
                      *(undefined1 *)(lVar9 + 0x2128) = 0;
                      *(uint *)(lVar9 + 0x20a8) = param_2;
                      *(undefined4 *)(lVar9 + 0x20ac) = 1;
                      *(undefined8 *)(lVar9 + 0x20e0) = 0x80000000000400;
                      *(undefined8 *)(lVar9 + 0x20e8) = 0x8000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x20b0));
                      *(undefined8 *)(lVar9 + 0x2188) = 0x2000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x2198));
                      *(undefined8 *)(lVar9 + 0x21f0) = 0xffffffffffffffff;
                      *(undefined8 *)(lVar9 + 0x2200) = 0x4000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x2210));
                      *(undefined8 *)(lVar9 + 0x2268) = 0xffffffffffffffff;
                      *(undefined8 *)(lVar9 + 0x2158) = 0x80000000000400;
                      *(undefined4 *)(lVar9 + 0x2160) = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x2130));
                      *(undefined8 **)(lVar9 + 0x22b0) = puVar5;
                      *(undefined8 **)(lVar9 + 0x22c8) = puVar5;
                      *(undefined8 **)(lVar9 + 0x22e0) = puVar5;
                      *(undefined8 **)(lVar9 + 0x22f8) = puVar5;
                      *(undefined8 *)(lVar9 + 0x2398) = *(undefined8 *)(lVar9 + 0x2288);
                      *(undefined4 *)(lVar9 + 0x958) = 0xffffffff;
                      *(undefined8 *)(lVar9 + 0x978) = 0x300000000;
                      *(undefined8 *)(lVar9 + 0x9a8) = 1;
                      *(undefined8 *)(lVar9 + 0x9b0) = 1;
                      *(undefined8 **)(lVar9 + 0x2310) = puVar5;
                      *(undefined8 *)(lVar9 + 0x9c8) = 1;
                      *(undefined1 *)(param_1 + 0x67c) = 1;
                      return 1;
                    }
                    puVar5 = *(undefined8 **)(lVar9 + 0x2288);
                    if (puVar5 != (undefined8 *)0x0) {
                      FUN_1800483a0(puVar5);
                      FUN_18005fca0(puVar5);
                    }
                    *(undefined8 *)(lVar9 + 0x2288) = 0;
                  }
                  puVar5 = *(undefined8 **)(lVar9 + 0x2280);
                  if (puVar5 != (undefined8 *)0x0) {
                    FUN_1800483a0(puVar5);
                    FUN_18005fca0(puVar5);
                  }
                  *(undefined8 *)(lVar9 + 0x2280) = 0;
                }
                puVar5 = *(undefined8 **)(lVar9 + 0x2278);
                if (puVar5 != (undefined8 *)0x0) {
                  FUN_1800483a0(puVar5);
                  FUN_18005fca0(puVar5);
                }
                *(undefined8 *)(lVar9 + 0x2278) = 0;
              }
              puVar5 = *(undefined8 **)(lVar9 + 0x2270);
              if (puVar5 != (undefined8 *)0x0) {
                FUN_1800483a0(puVar5);
                FUN_18005fca0(puVar5);
              }
              *(undefined8 *)(lVar9 + 0x2270) = 0;
            }
            puVar5 = *(undefined8 **)(lVar9 + 0x908);
            if (puVar5 != (undefined8 *)0x0) {
              FUN_180043920(puVar5);
              FUN_18005fca0(puVar5);
            }
            puVar5 = *(undefined8 **)(lVar9 + 0x910);
            *(undefined8 *)(lVar9 + 0x908) = 0;
            if (puVar5 != (undefined8 *)0x0) {
              FUN_180043920(puVar5);
              FUN_18005fca0(puVar5);
            }
            *(undefined8 *)(lVar9 + 0x910) = 0;
          }
          puVar5 = *(undefined8 **)(lVar9 + 0x1e58);
          if (puVar5 != (undefined8 *)0x0) {
            FUN_180049240(puVar5);
            FUN_18005fca0(puVar5);
          }
          *(undefined8 *)(lVar9 + 0x1e58) = 0;
        }
        pvVar8 = *(LPVOID *)(lVar9 + 0x1e50);
        if (pvVar8 != (LPVOID)0x0) {
          FUN_180042048((longlong)pvVar8);
          FUN_18005fca0(pvVar8);
        }
        *(undefined8 *)(lVar9 + 0x1e50) = 0;
      }
      puVar5 = *(undefined8 **)(lVar9 + 0x1e48);
      if (puVar5 != (undefined8 *)0x0) {
        FUN_180049240(puVar5);
        FUN_18005fca0(puVar5);
      }
      *(undefined8 *)(lVar9 + 0x1e48) = 0;
    }
    pvVar8 = *(LPVOID *)(lVar9 + 0x1e40);
    if (pvVar8 != (LPVOID)0x0) {
      FUN_180042048((longlong)pvVar8);
      FUN_18005fca0(pvVar8);
    }
    *(undefined8 *)(lVar9 + 0x1e40) = 0;
  }
  return 0;
}

