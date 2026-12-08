/*
 * FUN_1800f8718 at 1800f8718
 * undefined FUN_1800f8718(void)
 * Address ranges: 1800f8718-1800f8bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f8718(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 in_x5;
  undefined8 in_x6;
  longlong lVar9;
  longlong lVar10;
  
  uVar4 = (ulonglong)param_2;
  lVar10 = param_1 + uVar4 * 0x1b00;
  uVar3 = *(uint *)(param_1 + uVar4 * 0x20 + 0x6e4);
  uVar2 = uVar3 & 4;
  uVar3 = uVar3 & 1;
  if ((uVar3 != 0) || (uVar2 != 0)) {
    lVar9 = 0;
    if (param_1 != 0) {
      lVar9 = param_1 + 0x6d0;
    }
    uVar6 = FUN_1800fbfa8(lVar9,uVar4);
    *(undefined8 *)(lVar10 + 0x2298) = uVar6;
  }
  lVar9 = 0;
  if (param_1 != 0) {
    lVar9 = param_1 + 0x6d0;
  }
  lVar7 = FUN_1800eefe0(lVar9,uVar4,0,u__Adapter_GrCQ_autoflush__18023c470);
  *(longlong *)(lVar10 + 0x1e40) = lVar7;
  if (lVar7 != 0) {
    if (uVar3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(lVar10 + 0x2298);
    }
    lVar7 = FUN_1800e8370(lVar9,uVar4,lVar7,0,*(undefined8 *)(param_1 + 0x1b900),in_x5,in_x6,
                          s__Global_graphics_queue_with_auto_18023c4a8,uVar6);
    *(longlong *)(lVar10 + 0x1e48) = lVar7;
    if (lVar7 != 0) {
      lVar7 = FUN_1800eefe0(lVar9,uVar4,3,u__Adapter_CoCQ_autoflush__18023c4d0);
      *(longlong *)(lVar10 + 0x1e50) = lVar7;
      if (lVar7 != 0) {
        if (uVar2 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined8 *)(lVar10 + 0x2298);
        }
        lVar7 = FUN_1800e8370(lVar9,uVar4,lVar7,3,*(undefined8 *)(param_1 + 0x1b900),in_x5,in_x6,
                              s__Global_copy_queue_with_autoflus_18023c508,uVar6);
        *(longlong *)(lVar10 + 0x1e58) = lVar7;
        if (lVar7 != 0) {
          uVar8 = FUN_1800f65d8(param_1,uVar4);
          if ((uVar8 & 1) != 0) {
            lVar7 = FUN_1800e7380(lVar9,uVar4,0);
            *(longlong *)(lVar10 + 0x2270) = lVar7;
            if (lVar7 != 0) {
              lVar7 = FUN_1800e7380(lVar9,uVar4,2);
              *(longlong *)(lVar10 + 0x2278) = lVar7;
              if (lVar7 != 0) {
                lVar7 = FUN_1800e7380(lVar9,uVar4,3);
                *(longlong *)(lVar10 + 0x2280) = lVar7;
                if (lVar7 != 0) {
                  lVar7 = FUN_1800e7380(lVar9,uVar4,1);
                  *(longlong *)(lVar10 + 0x2288) = lVar7;
                  if (lVar7 != 0) {
                    lVar7 = FUN_1800f2ba0(lVar9,uVar4,0,0x100,1);
                    *(longlong *)(lVar10 + 0x2290) = lVar7;
                    if (lVar7 != 0) {
                      puVar1 = (undefined8 *)(lVar10 + 0x2318);
                      uVar6 = *(undefined8 *)(param_1 + 0x1b900);
                      *(longlong *)(lVar10 + 0x2320) = lVar9;
                      *(uint *)(lVar10 + 9000) = param_2;
                      *puVar1 = uVar6;
                      uVar6 = *(undefined8 *)(param_1 + 0x1b900);
                      *(uint *)(lVar10 + 0x2368) = param_2;
                      *(undefined8 *)(lVar10 + 0x2358) = uVar6;
                      *(longlong *)(lVar10 + 0x2360) = lVar9;
                      *(longlong *)(lVar10 + 0x1e60) = lVar9;
                      *(uint *)(lVar10 + 0x1e68) = param_2;
                      *(undefined4 *)(lVar10 + 0x1e6c) = 0;
                      *(undefined8 *)(lVar10 + 0x1ea0) = 0x20000000000800;
                      *(undefined8 *)(lVar10 + 0x1ea8) = 0xc00000;
                      *(undefined4 *)(lVar10 + 0x1eb0) = 0;
                      pcVar5 = __imp_KERNEL32_dll_InitializeCriticalSection;
                      *(undefined1 *)(lVar10 + 0x1ee8) = 0;
                      (*pcVar5)(lVar10 + 0x1e70);
                      *(longlong *)(lVar10 + 0x1ef0) = lVar9;
                      *(uint *)(lVar10 + 0x1ef8) = param_2;
                      *(undefined4 *)(lVar10 + 0x1efc) = 0;
                      pcVar5 = __imp_KERNEL32_dll_InitializeCriticalSection;
                      *(undefined4 *)(lVar10 + 8000) = 0;
                      *(undefined1 *)(lVar10 + 0x1f78) = 0;
                      *(undefined8 *)(lVar10 + 0x1f30) = 0x80000000000400;
                      *(undefined8 *)(lVar10 + 0x1f38) = 0x8000000;
                      (*pcVar5)(lVar10 + 0x1f00);
                      *(longlong *)(lVar10 + 0x1f80) = lVar9;
                      *(undefined8 *)(lVar10 + 0x1fc0) = 0x40000000000400;
                      *(undefined8 *)(lVar10 + 0x1fc8) = 0x4000000;
                      *(undefined4 *)(lVar10 + 0x1fd0) = 0;
                      pcVar5 = __imp_KERNEL32_dll_InitializeCriticalSection;
                      *(undefined1 *)(lVar10 + 0x2008) = 0;
                      *(uint *)(lVar10 + 0x1f88) = param_2;
                      *(undefined4 *)(lVar10 + 0x1f8c) = 0;
                      (*pcVar5)(lVar10 + 0x1f90);
                      *(longlong *)(lVar10 + 0x2010) = lVar9;
                      pcVar5 = __imp_KERNEL32_dll_InitializeCriticalSection;
                      *(uint *)(lVar10 + 0x2018) = param_2;
                      *(undefined4 *)(lVar10 + 0x201c) = 0;
                      *(undefined8 *)(lVar10 + 0x2050) = 0x80000000000400;
                      *(undefined8 *)(lVar10 + 0x2058) = 0x4000000;
                      *(undefined4 *)(lVar10 + 0x2060) = 0;
                      *(undefined1 *)(lVar10 + 0x2098) = 0;
                      (*pcVar5)(lVar10 + 0x2020);
                      *(longlong *)(lVar10 + 0x20a0) = lVar9;
                      *(undefined4 *)(lVar10 + 0x20f0) = 0;
                      *(undefined1 *)(lVar10 + 0x2128) = 0;
                      *(uint *)(lVar10 + 0x20a8) = param_2;
                      *(undefined4 *)(lVar10 + 0x20ac) = 1;
                      *(undefined8 *)(lVar10 + 0x20e0) = 0x80000000000400;
                      *(undefined8 *)(lVar10 + 0x20e8) = 0x8000000;
                      (*__imp_KERNEL32_dll_InitializeCriticalSection)(lVar10 + 0x20b0);
                      *(undefined8 *)(lVar10 + 0x2188) = 0x2000000;
                      (*__imp_KERNEL32_dll_InitializeCriticalSection)(lVar10 + 0x2198);
                      pcVar5 = __imp_KERNEL32_dll_InitializeCriticalSection;
                      *(undefined8 *)(lVar10 + 0x21f0) = 0xffffffffffffffff;
                      *(undefined8 *)(lVar10 + 0x2200) = 0x4000000;
                      (*pcVar5)(lVar10 + 0x2210);
                      *(undefined8 *)(lVar10 + 0x2268) = 0xffffffffffffffff;
                      pcVar5 = __imp_KERNEL32_dll_InitializeCriticalSection;
                      *(undefined8 *)(lVar10 + 0x2158) = 0x80000000000400;
                      *(undefined4 *)(lVar10 + 0x2160) = 0;
                      (*pcVar5)(lVar10 + 0x2130);
                      *(undefined8 **)(lVar10 + 0x22b0) = puVar1;
                      *(undefined8 **)(lVar10 + 0x22c8) = puVar1;
                      *(undefined8 **)(lVar10 + 0x22e0) = puVar1;
                      *(undefined8 **)(lVar10 + 0x22f8) = puVar1;
                      *(undefined8 *)(lVar10 + 0x2398) = *(undefined8 *)(lVar10 + 0x2288);
                      *(undefined4 *)(lVar10 + 0x958) = 0xffffffff;
                      *(undefined8 *)(lVar10 + 0x978) = 0x300000000;
                      *(undefined8 *)(lVar10 + 0x9a8) = 1;
                      *(undefined8 *)(lVar10 + 0x9b0) = 1;
                      *(undefined8 **)(lVar10 + 0x2310) = puVar1;
                      *(undefined8 *)(lVar10 + 0x9c8) = 1;
                      *(undefined1 *)(param_1 + 0x67c) = 1;
                      return 1;
                    }
                    lVar9 = *(longlong *)(lVar10 + 0x2288);
                    if (lVar9 != 0) {
                      FUN_1800e7110(lVar9);
                      FUN_1801033d0(lVar9,0x78);
                    }
                    *(undefined8 *)(lVar10 + 0x2288) = 0;
                  }
                  lVar9 = *(longlong *)(lVar10 + 0x2280);
                  if (lVar9 != 0) {
                    FUN_1800e7110(lVar9);
                    FUN_1801033d0(lVar9,0x78);
                  }
                  *(undefined8 *)(lVar10 + 0x2280) = 0;
                }
                lVar9 = *(longlong *)(lVar10 + 0x2278);
                if (lVar9 != 0) {
                  FUN_1800e7110(lVar9);
                  FUN_1801033d0(lVar9,0x78);
                }
                *(undefined8 *)(lVar10 + 0x2278) = 0;
              }
              lVar9 = *(longlong *)(lVar10 + 0x2270);
              if (lVar9 != 0) {
                FUN_1800e7110(lVar9);
                FUN_1801033d0(lVar9,0x78);
              }
              *(undefined8 *)(lVar10 + 0x2270) = 0;
            }
            if (*(longlong *)(lVar10 + 0x908) != 0) {
              FUN_1800381b0(*(longlong *)(lVar10 + 0x908),1);
            }
            *(undefined8 *)(lVar10 + 0x908) = 0;
            if (*(longlong *)(lVar10 + 0x910) != 0) {
              FUN_1800381b0(*(longlong *)(lVar10 + 0x910),1);
            }
            *(undefined8 *)(lVar10 + 0x910) = 0;
          }
          lVar9 = *(longlong *)(lVar10 + 0x1e58);
          if (lVar9 != 0) {
            FUN_1800e80e0(lVar9);
            FUN_1801033d0(lVar9,3000);
          }
          *(undefined8 *)(lVar10 + 0x1e58) = 0;
        }
        lVar9 = *(longlong *)(lVar10 + 0x1e50);
        if (lVar9 != 0) {
          FUN_1800eee70(lVar9);
          FUN_1801033d0(lVar9,0x40);
        }
        *(undefined8 *)(lVar10 + 0x1e50) = 0;
      }
      lVar9 = *(longlong *)(lVar10 + 0x1e48);
      if (lVar9 != 0) {
        FUN_1800e80e0(lVar9);
        FUN_1801033d0(lVar9,3000);
      }
      *(undefined8 *)(lVar10 + 0x1e48) = 0;
    }
    lVar9 = *(longlong *)(lVar10 + 0x1e40);
    if (lVar9 != 0) {
      FUN_1800eee70(lVar9);
      FUN_1801033d0(lVar9,0x40);
    }
    *(undefined8 *)(lVar10 + 0x1e40) = 0;
  }
  return 0;
}

