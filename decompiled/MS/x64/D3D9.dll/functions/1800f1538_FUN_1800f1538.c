/*
 * FUN_1800f1538 at 1800f1538
 * ulonglong __fastcall FUN_1800f1538(undefined1 * param_1, uint param_2)
 * Address ranges: 1800f1538-1800f1bc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800f1538(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  
  uVar6 = 0;
  lVar8 = (ulonglong)param_2 * 0x1b00;
  uVar1 = *(uint *)(param_1 + (ulonglong)param_2 * 0x20 + 0x6e4);
  if (((uVar1 & 1) != 0) || ((uVar1 & 4) != 0)) {
    plVar3 = FUN_1800f4dcc(-(ulonglong)(param_1 != (undefined1 *)0x0) & (ulonglong)(param_1 + 0x6d0)
                           ,param_2);
    *(longlong **)(param_1 + lVar8 + 0x2298) = plVar3;
  }
  puVar9 = param_1 + 0x6d0;
  if (param_1 == (undefined1 *)0x0) {
    puVar9 = (undefined1 *)0x6d0;
  }
  plVar3 = FUN_1800e8564(-(ulonglong)(param_1 != (undefined1 *)0x0) & (ulonglong)(param_1 + 0x6d0),
                         param_2,0,0x180108420);
  *(longlong **)(param_1 + lVar8 + 0x1e40) = plVar3;
  uVar5 = 0;
  if (plVar3 != (longlong *)0x0) {
    uVar7 = uVar6;
    if ((uVar1 & 1) != 0) {
      uVar7 = *(undefined8 *)(param_1 + lVar8 + 0x2298);
    }
    puVar4 = FUN_1800e2d54(-(ulonglong)(param_1 != (undefined1 *)0x0) & (ulonglong)puVar9,param_2,
                           plVar3,0,*(undefined8 *)(param_1 + 0x1b900),in_stack_ffffffffffffffa0,
                           in_stack_ffffffffffffffa8,"[Global graphics queue with autoflush]",uVar7)
    ;
    *(undefined8 **)(param_1 + lVar8 + 0x1e48) = puVar4;
    uVar5 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      plVar3 = FUN_1800e8564((longlong)puVar9,param_2,3,0x180108480);
      *(longlong **)(param_1 + lVar8 + 0x1e50) = plVar3;
      uVar5 = 0;
      if (plVar3 != (longlong *)0x0) {
        if ((uVar1 & 4) != 0) {
          uVar6 = *(undefined8 *)(param_1 + lVar8 + 0x2298);
        }
        puVar4 = FUN_1800e2d54((longlong)puVar9,param_2,plVar3,3,*(undefined8 *)(param_1 + 0x1b900),
                               in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                               "[Global copy queue with autoflush]",uVar6);
        *(undefined8 **)(param_1 + lVar8 + 0x1e58) = puVar4;
        uVar5 = 0;
        if (puVar4 != (undefined8 *)0x0) {
          uVar5 = FUN_1800eed94(param_1,param_2);
          if ((char)uVar5 != '\0') {
            puVar4 = FUN_1800e1c28((longlong)puVar9,param_2,0);
            *(undefined8 **)(param_1 + lVar8 + 0x2270) = puVar4;
            if (puVar4 != (undefined8 *)0x0) {
              puVar4 = FUN_1800e1c28((longlong)puVar9,param_2,2);
              *(undefined8 **)(param_1 + lVar8 + 0x2278) = puVar4;
              if (puVar4 != (undefined8 *)0x0) {
                puVar4 = FUN_1800e1c28((longlong)puVar9,param_2,3);
                *(undefined8 **)(param_1 + lVar8 + 0x2280) = puVar4;
                if (puVar4 != (undefined8 *)0x0) {
                  puVar4 = FUN_1800e1c28((longlong)puVar9,param_2,1);
                  *(undefined8 **)(param_1 + lVar8 + 0x2288) = puVar4;
                  if (puVar4 != (undefined8 *)0x0) {
                    puVar4 = FUN_1800ebb34((longlong)puVar9,param_2,0,0x100,1);
                    *(undefined8 **)(param_1 + lVar8 + 0x2290) = puVar4;
                    if (puVar4 != (undefined8 *)0x0) {
                      uVar6 = *(undefined8 *)(param_1 + 0x1b900);
                      *(undefined1 **)(param_1 + lVar8 + 0x2320) = puVar9;
                      *(uint *)(param_1 + lVar8 + 9000) = param_2;
                      puVar4 = (undefined8 *)(param_1 + lVar8 + 0x2318);
                      *puVar4 = uVar6;
                      *(undefined8 *)(param_1 + lVar8 + 0x2358) = *(undefined8 *)(param_1 + 0x1b900)
                      ;
                      *(undefined1 **)(param_1 + lVar8 + 0x2360) = puVar9;
                      *(uint *)(param_1 + lVar8 + 0x2368) = param_2;
                      *(undefined1 **)(param_1 + lVar8 + 0x1e60) = puVar9;
                      *(uint *)(param_1 + lVar8 + 0x1e68) = param_2;
                      *(undefined4 *)(param_1 + lVar8 + 0x1e6c) = 0;
                      *(undefined4 *)(param_1 + lVar8 + 0x1ea0) = 0x800;
                      *(undefined4 *)(param_1 + lVar8 + 0x1ea4) = 0x200000;
                      *(undefined8 *)(param_1 + lVar8 + 0x1ea8) = 0xc00000;
                      *(undefined4 *)(param_1 + lVar8 + 0x1eb0) = 0;
                      param_1[lVar8 + 0x1ee8] = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x1e70));
                      *(undefined4 *)(param_1 + lVar8 + 0x1efc) = 0;
                      *(undefined1 **)(param_1 + lVar8 + 0x1ef0) = puVar9;
                      *(uint *)(param_1 + lVar8 + 0x1ef8) = param_2;
                      *(undefined4 *)(param_1 + lVar8 + 0x1f30) = 0x400;
                      *(undefined4 *)(param_1 + lVar8 + 0x1f34) = 0x800000;
                      *(undefined8 *)(param_1 + lVar8 + 0x1f38) = 0x8000000;
                      *(undefined4 *)(param_1 + lVar8 + 8000) = 0;
                      param_1[lVar8 + 0x1f78] = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x1f00));
                      *(undefined4 *)(param_1 + lVar8 + 0x1fc0) = 0x400;
                      *(undefined1 **)(param_1 + lVar8 + 0x1f80) = puVar9;
                      *(uint *)(param_1 + lVar8 + 0x1f88) = param_2;
                      *(undefined4 *)(param_1 + lVar8 + 0x1f8c) = 0;
                      *(undefined4 *)(param_1 + lVar8 + 0x1fc4) = 0x400000;
                      *(undefined8 *)(param_1 + lVar8 + 0x1fc8) = 0x4000000;
                      *(undefined4 *)(param_1 + lVar8 + 0x1fd0) = 0;
                      param_1[lVar8 + 0x2008] = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x1f90));
                      *(undefined1 **)(param_1 + lVar8 + 0x2010) = puVar9;
                      *(uint *)(param_1 + lVar8 + 0x2018) = param_2;
                      *(undefined4 *)(param_1 + lVar8 + 0x201c) = 0;
                      *(undefined4 *)(param_1 + lVar8 + 0x2050) = 0x400;
                      *(undefined4 *)(param_1 + lVar8 + 0x2054) = 0x800000;
                      *(undefined8 *)(param_1 + lVar8 + 0x2058) = 0x4000000;
                      *(undefined4 *)(param_1 + lVar8 + 0x2060) = 0;
                      param_1[lVar8 + 0x2098] = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x2020));
                      *(undefined1 **)(param_1 + lVar8 + 0x20a0) = puVar9;
                      *(uint *)(param_1 + lVar8 + 0x20a8) = param_2;
                      *(undefined4 *)(param_1 + lVar8 + 0x20ac) = 1;
                      *(undefined4 *)(param_1 + lVar8 + 0x20e0) = 0x400;
                      *(undefined4 *)(param_1 + lVar8 + 0x20e4) = 0x800000;
                      *(undefined8 *)(param_1 + lVar8 + 0x20e8) = 0x8000000;
                      *(undefined4 *)(param_1 + lVar8 + 0x20f0) = 0;
                      param_1[lVar8 + 0x2128] = 0;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x20b0));
                      *(undefined8 *)(param_1 + lVar8 + 0x2188) = 0x2000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x2198));
                      *(undefined4 *)(param_1 + lVar8 + 0x21f4) = 0xffffffff;
                      *(undefined4 *)(param_1 + lVar8 + 0x21f0) = 0xffffffff;
                      *(undefined8 *)(param_1 + lVar8 + 0x2200) = 0x4000000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x2210));
                      *(undefined4 *)(param_1 + lVar8 + 0x226c) = 0xffffffff;
                      *(undefined4 *)(param_1 + lVar8 + 0x2268) = 0xffffffff;
                      *(undefined4 *)(param_1 + lVar8 + 0x2158) = 0x400;
                      *(undefined8 *)(param_1 + lVar8 + 0x215c) = 0x800000;
                      InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + lVar8 + 0x2130));
                      *(undefined8 *)(param_1 + lVar8 + 0x2398) =
                           *(undefined8 *)(param_1 + lVar8 + 0x2288);
                      *(undefined8 *)(param_1 + lVar8 + 0x9a8) = 1;
                      *(undefined8 *)(param_1 + lVar8 + 0x9b0) = 1;
                      *(undefined8 *)(param_1 + lVar8 + 0x9c8) = 1;
                      *(undefined8 **)(param_1 + lVar8 + 0x22b0) = puVar4;
                      *(undefined8 **)(param_1 + lVar8 + 0x22c8) = puVar4;
                      *(undefined8 **)(param_1 + lVar8 + 0x22e0) = puVar4;
                      *(undefined8 **)(param_1 + lVar8 + 0x22f8) = puVar4;
                      *(undefined8 **)(param_1 + lVar8 + 0x2310) = puVar4;
                      *(undefined4 *)(param_1 + lVar8 + 0x958) = 0xffffffff;
                      *(undefined4 *)(param_1 + lVar8 + 0x978) = 0;
                      *(undefined4 *)(param_1 + lVar8 + 0x97c) = 3;
                      param_1[0x67c] = 1;
                      return 1;
                    }
                    puVar4 = *(undefined8 **)(param_1 + lVar8 + 0x2288);
                    if (puVar4 != (undefined8 *)0x0) {
                      FUN_1800e1924(puVar4);
                      FUN_1800fc3d0(puVar4);
                    }
                    *(undefined8 *)(param_1 + lVar8 + 0x2288) = 0;
                  }
                  puVar4 = *(undefined8 **)(param_1 + lVar8 + 0x2280);
                  if (puVar4 != (undefined8 *)0x0) {
                    FUN_1800e1924(puVar4);
                    FUN_1800fc3d0(puVar4);
                  }
                  *(undefined8 *)(param_1 + lVar8 + 0x2280) = 0;
                }
                puVar4 = *(undefined8 **)(param_1 + lVar8 + 0x2278);
                if (puVar4 != (undefined8 *)0x0) {
                  FUN_1800e1924(puVar4);
                  FUN_1800fc3d0(puVar4);
                }
                *(undefined8 *)(param_1 + lVar8 + 0x2278) = 0;
              }
              puVar4 = *(undefined8 **)(param_1 + lVar8 + 0x2270);
              if (puVar4 != (undefined8 *)0x0) {
                FUN_1800e1924(puVar4);
                FUN_1800fc3d0(puVar4);
              }
              *(undefined8 *)(param_1 + lVar8 + 0x2270) = 0;
            }
            uVar5 = FUN_1800ef0d8((longlong)param_1,(ulonglong)param_2);
          }
          puVar4 = *(undefined8 **)(param_1 + lVar8 + 0x1e58);
          if (puVar4 != (undefined8 *)0x0) {
            FUN_1800e2930(puVar4);
            uVar5 = FUN_1800fc3d0(puVar4);
          }
          *(undefined8 *)(param_1 + lVar8 + 0x1e58) = 0;
        }
        pvVar2 = *(LPVOID *)(param_1 + lVar8 + 0x1e50);
        if (pvVar2 != (LPVOID)0x0) {
          FUN_1800e8430((longlong)pvVar2);
          uVar5 = FUN_1800fc3d0(pvVar2);
        }
        *(undefined8 *)(param_1 + lVar8 + 0x1e50) = 0;
      }
      puVar4 = *(undefined8 **)(param_1 + lVar8 + 0x1e48);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_1800e2930(puVar4);
        uVar5 = FUN_1800fc3d0(puVar4);
      }
      *(undefined8 *)(param_1 + lVar8 + 0x1e48) = 0;
    }
    pvVar2 = *(LPVOID *)(param_1 + lVar8 + 0x1e40);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_1800e8430((longlong)pvVar2);
      uVar5 = FUN_1800fc3d0(pvVar2);
    }
    *(undefined8 *)(param_1 + lVar8 + 0x1e40) = 0;
  }
  return uVar5 & 0xffffffffffffff00;
}

