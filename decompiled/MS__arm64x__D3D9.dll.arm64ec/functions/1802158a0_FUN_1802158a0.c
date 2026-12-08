/*
 * FUN_1802158a0 at 1802158a0
 * undefined FUN_1802158a0(void)
 * Address ranges: 1802158a0-180215d63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1802158a0(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 in_x5;
  undefined8 in_x6;
  longlong lVar8;
  longlong lVar9;
  
  uVar4 = (ulonglong)param_2;
  lVar9 = param_1 + uVar4 * 0x1b00;
  uVar3 = *(uint *)(param_1 + uVar4 * 0x20 + 0x6e4);
  uVar2 = uVar3 & 4;
  uVar3 = uVar3 & 1;
  if ((uVar3 != 0) || (uVar2 != 0)) {
    lVar8 = 0;
    if (param_1 != 0) {
      lVar8 = param_1 + 0x6d0;
    }
    uVar5 = FUN_18021cf38(lVar8,uVar4);
    *(undefined8 *)(lVar9 + 0x2298) = uVar5;
  }
  lVar8 = 0;
  if (param_1 != 0) {
    lVar8 = param_1 + 0x6d0;
  }
  lVar6 = FUN_18020c400(lVar8,uVar4,0,u__Adapter_GrCQ_autoflush__180239208);
  *(longlong *)(lVar9 + 0x1e40) = lVar6;
  if (lVar6 != 0) {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(lVar9 + 0x2298);
    }
    lVar6 = FUN_180207158(lVar8,uVar4,lVar6,0,*(undefined8 *)(param_1 + 0x1b900),in_x5,in_x6,
                          s__Global_graphics_queue_with_auto_1802391e0,uVar5);
    *(longlong *)(lVar9 + 0x1e48) = lVar6;
    if (lVar6 != 0) {
      lVar6 = FUN_18020c400(lVar8,uVar4,3,u__Adapter_CoCQ_autoflush__180239268);
      *(longlong *)(lVar9 + 0x1e50) = lVar6;
      if (lVar6 != 0) {
        if (uVar2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined8 *)(lVar9 + 0x2298);
        }
        lVar6 = FUN_180207158(lVar8,uVar4,lVar6,3,*(undefined8 *)(param_1 + 0x1b900),in_x5,in_x6,
                              s__Global_copy_queue_with_autoflus_180239240,uVar5);
        *(longlong *)(lVar9 + 0x1e58) = lVar6;
        if (lVar6 != 0) {
          uVar7 = FUN_180216ee8(param_1,uVar4);
          if ((uVar7 & 1) != 0) {
            lVar6 = FUN_18020c7c8(lVar8,uVar4,0);
            *(longlong *)(lVar9 + 0x2270) = lVar6;
            if (lVar6 != 0) {
              lVar6 = FUN_18020c7c8(lVar8,uVar4,2);
              *(longlong *)(lVar9 + 0x2278) = lVar6;
              if (lVar6 != 0) {
                lVar6 = FUN_18020c7c8(lVar8,uVar4,3);
                *(longlong *)(lVar9 + 0x2280) = lVar6;
                if (lVar6 != 0) {
                  lVar6 = FUN_18020c7c8(lVar8,uVar4,1);
                  *(longlong *)(lVar9 + 0x2288) = lVar6;
                  if (lVar6 != 0) {
                    lVar6 = FUN_1802114b8(lVar8,uVar4,0,0x100,1);
                    *(longlong *)(lVar9 + 0x2290) = lVar6;
                    if (lVar6 != 0) {
                      puVar1 = (undefined8 *)(lVar9 + 0x2318);
                      uVar5 = *(undefined8 *)(param_1 + 0x1b900);
                      *(longlong *)(lVar9 + 0x2320) = lVar8;
                      *(uint *)(lVar9 + 9000) = param_2;
                      *puVar1 = uVar5;
                      uVar5 = *(undefined8 *)(param_1 + 0x1b900);
                      *(uint *)(lVar9 + 0x2368) = param_2;
                      *(undefined8 *)(lVar9 + 0x2358) = uVar5;
                      *(longlong *)(lVar9 + 0x2360) = lVar8;
                      *(longlong *)(lVar9 + 0x1e60) = lVar8;
                      *(uint *)(lVar9 + 0x1e68) = param_2;
                      *(undefined4 *)(lVar9 + 0x1e6c) = 0;
                      *(undefined8 *)(lVar9 + 0x1ea0) = 0x20000000000800;
                      *(undefined8 *)(lVar9 + 0x1ea8) = 0xc00000;
                      *(undefined4 *)(lVar9 + 0x1eb0) = 0;
                      *(undefined1 *)(lVar9 + 0x1ee8) = 0;
                      thunk_FUN_180223b2c(lVar9 + 0x1e70);
                      *(uint *)(lVar9 + 0x1ef8) = param_2;
                      *(undefined4 *)(lVar9 + 0x1efc) = 0;
                      *(longlong *)(lVar9 + 0x1ef0) = lVar8;
                      *(undefined4 *)(lVar9 + 8000) = 0;
                      *(undefined8 *)(lVar9 + 0x1f30) = 0x80000000000400;
                      *(undefined8 *)(lVar9 + 0x1f38) = 0x8000000;
                      *(undefined1 *)(lVar9 + 0x1f78) = 0;
                      thunk_FUN_180223b2c(lVar9 + 0x1f00);
                      *(longlong *)(lVar9 + 0x1f80) = lVar8;
                      *(undefined4 *)(lVar9 + 0x1fd0) = 0;
                      *(uint *)(lVar9 + 0x1f88) = param_2;
                      *(undefined4 *)(lVar9 + 0x1f8c) = 0;
                      *(undefined8 *)(lVar9 + 0x1fc0) = 0x40000000000400;
                      *(undefined8 *)(lVar9 + 0x1fc8) = 0x4000000;
                      *(undefined1 *)(lVar9 + 0x2008) = 0;
                      thunk_FUN_180223b2c(lVar9 + 0x1f90);
                      *(longlong *)(lVar9 + 0x2010) = lVar8;
                      *(undefined4 *)(lVar9 + 0x2060) = 0;
                      *(undefined1 *)(lVar9 + 0x2098) = 0;
                      *(uint *)(lVar9 + 0x2018) = param_2;
                      *(undefined4 *)(lVar9 + 0x201c) = 0;
                      *(undefined8 *)(lVar9 + 0x2050) = 0x80000000000400;
                      *(undefined8 *)(lVar9 + 0x2058) = 0x4000000;
                      thunk_FUN_180223b2c(lVar9 + 0x2020);
                      *(longlong *)(lVar9 + 0x20a0) = lVar8;
                      *(undefined4 *)(lVar9 + 0x20f0) = 0;
                      *(undefined1 *)(lVar9 + 0x2128) = 0;
                      *(uint *)(lVar9 + 0x20a8) = param_2;
                      *(undefined4 *)(lVar9 + 0x20ac) = 1;
                      *(undefined8 *)(lVar9 + 0x20e0) = 0x80000000000400;
                      *(undefined8 *)(lVar9 + 0x20e8) = 0x8000000;
                      thunk_FUN_180223b2c(lVar9 + 0x20b0);
                      *(undefined8 *)(lVar9 + 0x2188) = 0x2000000;
                      thunk_FUN_180223b2c(lVar9 + 0x2198);
                      *(undefined8 *)(lVar9 + 0x21f0) = 0xffffffffffffffff;
                      *(undefined8 *)(lVar9 + 0x2200) = 0x4000000;
                      thunk_FUN_180223b2c(lVar9 + 0x2210);
                      *(undefined8 *)(lVar9 + 0x2268) = 0xffffffffffffffff;
                      *(undefined8 *)(lVar9 + 0x2158) = 0x80000000000400;
                      *(undefined4 *)(lVar9 + 0x2160) = 0;
                      thunk_FUN_180223b2c(lVar9 + 0x2130);
                      *(undefined8 *)(lVar9 + 0x9c8) = 1;
                      *(undefined8 *)(lVar9 + 0x2398) = *(undefined8 *)(lVar9 + 0x2288);
                      *(undefined4 *)(lVar9 + 0x958) = 0xffffffff;
                      *(undefined8 *)(lVar9 + 0x978) = 0x300000000;
                      *(undefined8 *)(lVar9 + 0x9a8) = 1;
                      *(undefined8 *)(lVar9 + 0x9b0) = 1;
                      *(undefined8 **)(lVar9 + 0x22b0) = puVar1;
                      *(undefined8 **)(lVar9 + 0x22c8) = puVar1;
                      *(undefined8 **)(lVar9 + 0x22e0) = puVar1;
                      *(undefined8 **)(lVar9 + 0x22f8) = puVar1;
                      *(undefined8 **)(lVar9 + 0x2310) = puVar1;
                      *(undefined1 *)(param_1 + 0x67c) = 1;
                      return 1;
                    }
                    lVar8 = *(longlong *)(lVar9 + 0x2288);
                    if (lVar8 != 0) {
                      FUN_18020c548(lVar8);
                      FUN_180222cb8(lVar8,0x78);
                    }
                    *(undefined8 *)(lVar9 + 0x2288) = 0;
                  }
                  lVar8 = *(longlong *)(lVar9 + 0x2280);
                  if (lVar8 != 0) {
                    FUN_18020c548(lVar8);
                    FUN_180222cb8(lVar8,0x78);
                  }
                  *(undefined8 *)(lVar9 + 0x2280) = 0;
                }
                lVar8 = *(longlong *)(lVar9 + 0x2278);
                if (lVar8 != 0) {
                  FUN_18020c548(lVar8);
                  FUN_180222cb8(lVar8,0x78);
                }
                *(undefined8 *)(lVar9 + 0x2278) = 0;
              }
              lVar8 = *(longlong *)(lVar9 + 0x2270);
              if (lVar8 != 0) {
                FUN_18020c548(lVar8);
                FUN_180222cb8(lVar8,0x78);
              }
              *(undefined8 *)(lVar9 + 0x2270) = 0;
            }
            if (*(longlong *)(lVar9 + 0x908) != 0) {
              FUN_1801464d0(*(longlong *)(lVar9 + 0x908),1);
            }
            *(undefined8 *)(lVar9 + 0x908) = 0;
            if (*(longlong *)(lVar9 + 0x910) != 0) {
              FUN_1801464d0(*(longlong *)(lVar9 + 0x910),1);
            }
            *(undefined8 *)(lVar9 + 0x910) = 0;
          }
          lVar8 = *(longlong *)(lVar9 + 0x1e58);
          if (lVar8 != 0) {
            FUN_180206e70(lVar8);
            FUN_180222cb8(lVar8,3000);
          }
          *(undefined8 *)(lVar9 + 0x1e58) = 0;
        }
        lVar8 = *(longlong *)(lVar9 + 0x1e50);
        if (lVar8 != 0) {
          FUN_18020c218(lVar8);
          FUN_180222cb8(lVar8,0x40);
        }
        *(undefined8 *)(lVar9 + 0x1e50) = 0;
      }
      lVar8 = *(longlong *)(lVar9 + 0x1e48);
      if (lVar8 != 0) {
        FUN_180206e70(lVar8);
        FUN_180222cb8(lVar8,3000);
      }
      *(undefined8 *)(lVar9 + 0x1e48) = 0;
    }
    lVar8 = *(longlong *)(lVar9 + 0x1e40);
    if (lVar8 != 0) {
      FUN_18020c218(lVar8);
      FUN_180222cb8(lVar8,0x40);
    }
    *(undefined8 *)(lVar9 + 0x1e40) = 0;
  }
  return 0;
}

