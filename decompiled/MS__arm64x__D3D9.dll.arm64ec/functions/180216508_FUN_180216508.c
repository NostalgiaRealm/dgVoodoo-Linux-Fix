/*
 * FUN_180216508 at 180216508
 * undefined FUN_180216508(void)
 * Address ranges: 180216508-180216d0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180216508(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 uVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  
  lVar1 = param_1 + (ulonglong)param_2 * 0x28;
  iVar2 = *(int *)(lVar1 + 0x28) + -1;
  *(int *)(lVar1 + 0x28) = iVar2;
  if (iVar2 == 0) {
    lVar1 = param_1 + (ulonglong)param_2 * 0x20;
    lVar5 = param_1 + (ulonglong)param_2 * 0x1b00;
    FUN_180221a40(lVar5 + 0x1bc0);
    FUN_180207640(*(longlong *)(lVar5 + 0x1e48) + 8,0);
    FUN_180207640(*(longlong *)(lVar5 + 0x1e58) + 8,0);
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    uVar6 = 0;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        uVar4 = (*(code *)puVar3)();
        (*extraout_x11)(uVar4,param_2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x6c8));
    }
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x2394) != 0) {
      do {
        FUN_180204a48(lVar5 + 0x2388,
                      *(undefined8 *)(*(longlong *)(lVar5 + 0x2388) + uVar7 * 0x48 + 0x40));
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x2394));
    }
    *(undefined4 *)(lVar5 + 0x2394) = 0;
    if (*(longlong *)(lVar5 + 0x2290) != 0) {
      FUN_180146650();
    }
    lVar8 = *(longlong *)(lVar5 + 0x2288);
    *(undefined8 *)(lVar5 + 0x2290) = 0;
    if (lVar8 != 0) {
      FUN_18020c548(lVar8);
      FUN_180222cb8(lVar8,0x78);
    }
    lVar8 = *(longlong *)(lVar5 + 0x2280);
    *(undefined8 *)(lVar5 + 0x2288) = 0;
    if (lVar8 != 0) {
      FUN_18020c548(lVar8);
      FUN_180222cb8(lVar8,0x78);
    }
    lVar8 = *(longlong *)(lVar5 + 0x2278);
    *(undefined8 *)(lVar5 + 0x2280) = 0;
    if (lVar8 != 0) {
      FUN_18020c548(lVar8);
      FUN_180222cb8(lVar8,0x78);
    }
    lVar8 = *(longlong *)(lVar5 + 0x2270);
    *(undefined8 *)(lVar5 + 0x2278) = 0;
    if (lVar8 != 0) {
      FUN_18020c548(lVar8);
      FUN_180222cb8(lVar8,0x78);
    }
    *(undefined8 *)(lVar5 + 0x2270) = 0;
    if (*(longlong *)(lVar5 + 0x23b8) != 0) {
      FUN_180206b00(param_1);
      FUN_180206b00(param_1,*(undefined8 *)(lVar5 + 0x23b0));
      FUN_180206b00(param_1,*(undefined8 *)(lVar5 + 0x23d8));
      FUN_180206b00(param_1,*(undefined8 *)(lVar5 + 0x23c8));
      FUN_180206b00(param_1,*(undefined8 *)(lVar5 + 0x23d0));
      FUN_180206b00(param_1,*(undefined8 *)(lVar5 + 0x23c0));
      iVar2 = *(int *)(lVar5 + 0x23ac);
      *(undefined8 *)(lVar5 + 0x23b0) = 0;
      *(undefined8 *)(lVar5 + 0x23b8) = 0;
      *(undefined8 *)(lVar5 + 0x23d0) = 0;
      *(undefined8 *)(lVar5 + 0x23d8) = 0;
      *(undefined8 *)(lVar5 + 0x23c0) = 0;
      *(undefined8 *)(lVar5 + 0x23c8) = 0;
      if (iVar2 != -1) {
        lVar8 = *(longlong *)(lVar5 + 0x2278);
        thunk_FUN_1802239d8(lVar8 + 0x28);
        FUN_18020c758(lVar8,iVar2,2);
        thunk_FUN_1802239ec(lVar8 + 0x28);
      }
      iVar2 = *(int *)(lVar5 + 0x23a8);
      if (iVar2 != -1) {
        lVar8 = *(longlong *)(lVar5 + 0x2270);
        thunk_FUN_1802239d8(lVar8 + 0x28);
        FUN_18020c758(lVar8,iVar2,2);
        thunk_FUN_1802239ec(lVar8 + 0x28);
      }
      *(undefined4 *)(lVar5 + 0x23a8) = 0xffffffff;
      *(undefined4 *)(lVar5 + 0x23ac) = 0xffffffff;
    }
    if (*(longlong *)(lVar5 + 0x908) != 0) {
      FUN_1801464d0(*(longlong *)(lVar5 + 0x908),1);
    }
    *(undefined8 *)(lVar5 + 0x908) = 0;
    if (*(longlong *)(lVar5 + 0x910) != 0) {
      FUN_1801464d0(*(longlong *)(lVar5 + 0x910),1);
    }
    *(undefined8 *)(lVar5 + 0x910) = 0;
    FUN_18020f188(lVar5 + 0x1e60);
    FUN_18020f188(lVar5 + 0x1ef0);
    FUN_18020f188(lVar5 + 0x1f80);
    FUN_18020f188(lVar5 + 0x2010);
    FUN_18020f188(lVar5 + 0x20a0);
    thunk_FUN_1802239d8(lVar5 + 0x2130);
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x2178) != 0) {
      if (*(int *)(lVar5 + 0x2178) == 0) {
        puVar11 = (undefined8 *)&DAT_00000008;
        puVar13 = (undefined8 *)&DAT_00000018;
        puVar9 = (undefined8 *)&DAT_00000020;
        goto LAB_180216828;
      }
      do {
        lVar8 = *(longlong *)(lVar5 + 0x2170);
        uVar12 = uVar7 << 6;
        puVar11 = (undefined8 *)((uVar12 | 0x10) + lVar8);
        puVar13 = (undefined8 *)((uVar12 | 0x20) + lVar8);
        puVar9 = (undefined8 *)((uVar12 | 0x28) + lVar8);
LAB_180216828:
        FUN_180222cb8(*puVar11);
        FUN_180222cb8(*puVar13);
        FUN_180222cb8(*puVar9);
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x2178));
    }
    FUN_180222cb8(*(undefined8 *)(lVar5 + 0x2168));
    *(undefined8 *)(lVar5 + 0x2168) = 0;
    *(undefined8 *)(lVar5 + 0x2170) = 0;
    *(undefined4 *)(lVar5 + 0x2178) = 0;
    *(undefined4 *)(lVar5 + 0x217c) = 0;
    thunk_FUN_1802239ec(lVar5 + 0x2130);
    thunk_FUN_180223b40(lVar5 + 0x2130);
    FUN_18021d400(lVar5 + 0x2180);
    FUN_18021d400(lVar5 + 0x21f8);
    uVar4 = *(undefined8 *)(lVar5 + 0x1e48);
    lVar8 = *(longlong *)(param_1 + 0x1b900);
    thunk_FUN_1802239d8(lVar8 + 0x28);
    FUN_18020d8b0(lVar8,0,uVar4);
    thunk_FUN_1802239ec(lVar8 + 0x28);
    lVar8 = *(longlong *)(param_1 + 0x1b900);
    uVar4 = *(undefined8 *)(lVar5 + 0x1e58);
    thunk_FUN_1802239d8(lVar8 + 0x28);
    FUN_18020d8b0(lVar8,0,uVar4);
    thunk_FUN_1802239ec(lVar8 + 0x28);
    lVar8 = *(longlong *)(param_1 + 0x1b900);
    uVar4 = *(undefined8 *)(lVar5 + 0x1e40);
    thunk_FUN_1802239d8(lVar8 + 0x28);
    FUN_18020d8b0(lVar8,uVar4,0);
    thunk_FUN_1802239ec(lVar8 + 0x28);
    lVar8 = *(longlong *)(param_1 + 0x1b900);
    uVar4 = *(undefined8 *)(lVar5 + 0x1e50);
    thunk_FUN_1802239d8(lVar8 + 0x28);
    FUN_18020d8b0(lVar8,uVar4,0);
    thunk_FUN_1802239ec(lVar8 + 0x28);
    uVar4 = FUN_180222cb8(*(undefined8 *)(lVar5 + 0x1ba8),0x10);
    *(undefined8 *)(lVar5 + 0x1ba8) = 0;
    *(undefined8 *)(lVar5 + 0x1bb0) = 0;
    uVar4 = FUN_180206c60(uVar4,0x2b,lVar5 + 0x1a40);
    uVar4 = FUN_180206c60(uVar4,2,lVar5 + 0x1b98);
    FUN_180206c60(uVar4,4,lVar5 + 0x1a20);
    FUN_180205818(lVar5 + 0x2318,*(undefined8 *)(lVar5 + 0x918));
    lVar8 = *(longlong *)(lVar5 + 0x9b8);
    if (*(uint *)(lVar5 + 0x2354) != 0) {
      uVar7 = (ulonglong)*(uint *)(lVar5 + 0x2354);
      do {
        uVar6 = (int)uVar7 - 1;
        uVar7 = (ulonglong)uVar6;
        if (*(longlong *)(*(longlong *)(lVar5 + 0x2348) + uVar7 * 0x28 + 8) == lVar8) {
          FUN_180205d60(lVar5 + 0x2348,uVar7);
        }
      } while (uVar6 != 0);
    }
    if (*(longlong *)(lVar5 + 0x918) != 0) {
      FUN_18020dad8(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar5 + 0x918),0,1);
    }
    if (*(longlong *)(lVar5 + 0x9b8) != 0) {
      FUN_18020dad8(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar5 + 0x9b8),0,1);
    }
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x22ac) != 0) {
      do {
        uVar4 = *(undefined8 *)(*(longlong *)(lVar5 + 0x22a0) + uVar7 * 0x48 + 0x40);
        FUN_180205b88(*(undefined8 *)(lVar5 + 0x22b0),uVar4);
        FUN_180222cb8(uVar4,0x34);
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x22ac));
    }
    *(undefined4 *)(lVar5 + 0x22ac) = 0;
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x22c4) != 0) {
      do {
        uVar4 = *(undefined8 *)(*(longlong *)(lVar5 + 0x22b8) + uVar7 * 0x158 + 0x150);
        FUN_1802059e8(*(undefined8 *)(lVar5 + 0x22c8),uVar4);
        FUN_180222cb8(uVar4,0x148);
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x22c4));
    }
    *(undefined4 *)(lVar5 + 0x22c4) = 0;
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x22dc) != 0) {
      do {
        uVar4 = *(undefined8 *)(*(longlong *)(lVar5 + 0x22d0) + uVar7 * 0x158 + 0x150);
        FUN_1802059e8(*(undefined8 *)(lVar5 + 0x22e0),uVar4);
        FUN_180222cb8(uVar4,0x148);
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x22dc));
    }
    *(undefined4 *)(lVar5 + 0x22dc) = 0;
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x22f4) != 0) {
      do {
        uVar4 = *(undefined8 *)(*(longlong *)(lVar5 + 0x22e8) + uVar7 * 0x40 + 0x38);
        FUN_180205ab8(*(undefined8 *)(lVar5 + 0x22f8),uVar4);
        FUN_180222cb8(uVar4,0x2c);
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x22f4));
    }
    *(undefined4 *)(lVar5 + 0x22f4) = 0;
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x230c) != 0) {
      do {
        FUN_180204678(lVar5 + 0x2300,
                      *(undefined8 *)(*(longlong *)(lVar5 + 0x2300) + uVar7 * 0x18 + 0x10));
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x230c));
    }
    *(undefined4 *)(lVar5 + 0x230c) = 0;
    uVar7 = 0;
    if (*(int *)(lVar5 + 0x233c) != 0) {
      do {
        uVar12 = 0;
        plVar10 = *(longlong **)(*(longlong *)(lVar5 + 0x2330) + uVar7 * 0x18 + 0x10);
        if ((int)plVar10[1] != 0) {
          do {
            FUN_18020dad8(*(undefined8 *)(lVar5 + 0x2318),
                          *(undefined8 *)(*plVar10 + uVar12 * 0xa8 + 0xa0),0,1);
            (*(code *)puVar3)();
            (*extraout_x11_00)();
            uVar6 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(plVar10 + 1));
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(lVar5 + 0x233c));
      uVar7 = 0;
      if (*(uint *)(lVar5 + 0x233c) != 0) {
        do {
          puVar11 = *(undefined8 **)(*(longlong *)(lVar5 + 0x2330) + uVar7 * 0x18 + 0x10);
          if (puVar11 != (undefined8 *)0x0) {
            FUN_180222cb8(*puVar11);
            FUN_180222cb8(puVar11,0x10);
          }
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
        } while (uVar6 < *(uint *)(lVar5 + 0x233c));
      }
    }
    *(undefined8 *)(lVar5 + 0x233c) = 0;
    (*(code *)puVar3)(0x180225000);
    (*extraout_x11_01)();
    *(undefined8 *)(lVar5 + 0x9b8) = 0;
    (*(code *)puVar3)(0x180225000);
    (*extraout_x11_02)();
    *(undefined8 *)(lVar5 + 0x918) = 0;
    *(undefined8 *)(lVar5 + 0x22b0) = 0;
    *(undefined8 *)(lVar5 + 0x22c8) = 0;
    *(undefined8 *)(lVar5 + 0x22e0) = 0;
    *(undefined8 *)(lVar5 + 0x22f8) = 0;
    *(undefined8 *)(lVar5 + 0x2310) = 0;
    FUN_180215f38(param_1,param_2);
    if (*(longlong *)(lVar1 + 0x6d0) != 0) {
      (*(code *)puVar3)(0x180225000);
      (*extraout_x11_03)();
      *(undefined8 *)(lVar1 + 0x6d8) = 0;
      (*(code *)puVar3)(0x180225000);
      (*extraout_x11_04)();
      *(undefined8 *)(lVar1 + 0x6d0) = 0;
    }
  }
  return;
}

