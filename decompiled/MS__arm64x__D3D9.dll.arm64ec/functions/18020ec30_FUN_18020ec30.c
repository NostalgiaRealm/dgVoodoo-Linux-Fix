/*
 * FUN_18020ec30 at 18020ec30
 * undefined FUN_18020ec30(void)
 * Address ranges: 18020ec30-18020f473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020ec30(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 uVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  
  lVar1 = param_1 + 0x9b8;
  lVar2 = param_1 + (ulonglong)param_2 * 0x28;
  iVar4 = *(int *)(lVar2 + 0x28) + -1;
  *(int *)(lVar2 + 0x28) = iVar4;
  if (iVar4 == 0) {
    lVar2 = param_1 + (ulonglong)param_2 * 0x20;
    lVar14 = (ulonglong)param_2 * 0x1b00;
    lVar3 = lVar14 + param_1;
    FUN_18021ae50(lVar3 + 0x1bc0);
    FUN_1801ffee8(*(longlong *)(lVar3 + 0x1e48) + 8,0);
    FUN_1801ffee8(*(longlong *)(lVar3 + 0x1e58) + 8,0);
    puVar5 = __hybrid_os_arm64x_dispatch_icall;
    uVar7 = 0;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        uVar6 = (*(code *)puVar5)();
        (*extraout_x11)(uVar6,param_2);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x6c8));
    }
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x2394) != 0) {
      do {
        FUN_1801fd310(lVar3 + 0x2388,
                      *(undefined8 *)(*(longlong *)(lVar3 + 0x2388) + uVar8 * 0x48 + 0x40));
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x2394));
    }
    *(undefined4 *)(lVar3 + 0x2394) = 0;
    if (*(longlong *)(lVar3 + 0x2290) != 0) {
      FUN_180147110();
    }
    lVar9 = *(longlong *)(lVar3 + 0x2288);
    *(undefined8 *)(lVar3 + 0x2290) = 0;
    if (lVar9 != 0) {
      FUN_1802049c8(lVar9);
      FUN_18021c0c0(lVar9,0x78);
    }
    lVar9 = *(longlong *)(lVar3 + 0x2280);
    *(undefined8 *)(lVar3 + 0x2288) = 0;
    if (lVar9 != 0) {
      FUN_1802049c8(lVar9);
      FUN_18021c0c0(lVar9,0x78);
    }
    lVar9 = *(longlong *)(lVar3 + 0x2278);
    *(undefined8 *)(lVar3 + 0x2280) = 0;
    if (lVar9 != 0) {
      FUN_1802049c8(lVar9);
      FUN_18021c0c0(lVar9,0x78);
    }
    lVar9 = *(longlong *)(lVar3 + 0x2270);
    *(undefined8 *)(lVar3 + 0x2278) = 0;
    if (lVar9 != 0) {
      FUN_1802049c8(lVar9);
      FUN_18021c0c0(lVar9,0x78);
    }
    *(undefined8 *)(lVar3 + 0x2270) = 0;
    if (*(longlong *)(lVar3 + 0x23b8) != 0) {
      FUN_1801ff390(param_1);
      FUN_1801ff390(param_1,*(undefined8 *)(lVar3 + 0x23b0));
      FUN_1801ff390(param_1,*(undefined8 *)(lVar3 + 0x23d8));
      FUN_1801ff390(param_1,*(undefined8 *)(lVar3 + 0x23c8));
      FUN_1801ff390(param_1,*(undefined8 *)(lVar3 + 0x23d0));
      FUN_1801ff390(param_1,*(undefined8 *)(lVar3 + 0x23c0));
      iVar4 = *(int *)(lVar3 + 0x23ac);
      *(undefined8 *)(lVar3 + 0x23b0) = 0;
      *(undefined8 *)(lVar3 + 0x23b8) = 0;
      *(undefined8 *)(lVar3 + 0x23d0) = 0;
      *(undefined8 *)(lVar3 + 0x23d8) = 0;
      *(undefined8 *)(lVar3 + 0x23c0) = 0;
      *(undefined8 *)(lVar3 + 0x23c8) = 0;
      if (iVar4 != -1) {
        lVar9 = *(longlong *)(lVar3 + 0x2278);
        thunk_FUN_18021cdd8(lVar9 + 0x28);
        FUN_180204bd8(lVar9,iVar4,2);
        thunk_FUN_18021cdec(lVar9 + 0x28);
      }
      iVar4 = *(int *)(lVar3 + 0x23a8);
      if (iVar4 != -1) {
        lVar9 = *(longlong *)(lVar3 + 0x2270);
        thunk_FUN_18021cdd8(lVar9 + 0x28);
        FUN_180204bd8(lVar9,iVar4,2);
        thunk_FUN_18021cdec(lVar9 + 0x28);
      }
      *(undefined4 *)(lVar3 + 0x23a8) = 0xffffffff;
      *(undefined4 *)(lVar3 + 0x23ac) = 0xffffffff;
    }
    if (*(longlong *)(lVar3 + 0x908) != 0) {
      FUN_180146f90(*(longlong *)(lVar3 + 0x908),1);
    }
    *(undefined8 *)(lVar3 + 0x908) = 0;
    if (*(longlong *)(lVar3 + 0x910) != 0) {
      FUN_180146f90(*(longlong *)(lVar3 + 0x910),1);
    }
    *(undefined8 *)(lVar3 + 0x910) = 0;
    FUN_1802079d8(lVar3 + 0x1e60);
    FUN_1802079d8(lVar3 + 0x1ef0);
    FUN_1802079d8(lVar3 + 0x1f80);
    FUN_1802079d8(lVar3 + 0x2010);
    FUN_1802079d8(lVar3 + 0x20a0);
    thunk_FUN_18021cdd8(lVar3 + 0x2130);
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x2178) != 0) {
      if (*(int *)(lVar3 + 0x2178) == 0) {
        puVar13 = (undefined8 *)&DAT_00000008;
        puVar15 = (undefined8 *)&DAT_00000018;
        puVar10 = (undefined8 *)&DAT_00000020;
        goto LAB_18020ef60;
      }
      do {
        lVar9 = *(longlong *)(lVar3 + 0x2170);
        uVar11 = uVar8 << 6;
        puVar13 = (undefined8 *)((uVar11 | 0x10) + lVar9);
        puVar15 = (undefined8 *)((uVar11 | 0x20) + lVar9);
        puVar10 = (undefined8 *)((uVar11 | 0x28) + lVar9);
LAB_18020ef60:
        FUN_18021c0c0(*puVar13);
        FUN_18021c0c0(*puVar15);
        FUN_18021c0c0(*puVar10);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x2178));
    }
    FUN_18021c0c0(*(undefined8 *)(lVar3 + 0x2168));
    *(undefined8 *)(lVar3 + 0x2168) = 0;
    *(undefined8 *)(lVar3 + 0x2170) = 0;
    *(undefined4 *)(lVar3 + 0x2178) = 0;
    *(undefined4 *)(lVar3 + 0x217c) = 0;
    thunk_FUN_18021cdec(lVar3 + 0x2130);
    thunk_FUN_18021cf40(lVar3 + 0x2130);
    FUN_180216090(lVar3 + 0x2180);
    FUN_180216090(lVar3 + 0x21f8);
    uVar6 = *(undefined8 *)(lVar3 + 0x1e48);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    thunk_FUN_18021cdd8(lVar9 + 0x28);
    FUN_180205d48(lVar9,0,uVar6);
    thunk_FUN_18021cdec(lVar9 + 0x28);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    uVar6 = *(undefined8 *)(lVar3 + 0x1e58);
    thunk_FUN_18021cdd8(lVar9 + 0x28);
    FUN_180205d48(lVar9,0,uVar6);
    thunk_FUN_18021cdec(lVar9 + 0x28);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    uVar6 = *(undefined8 *)(lVar3 + 0x1e40);
    thunk_FUN_18021cdd8(lVar9 + 0x28);
    FUN_180205d48(lVar9,uVar6,0);
    thunk_FUN_18021cdec(lVar9 + 0x28);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    uVar6 = *(undefined8 *)(lVar3 + 0x1e50);
    thunk_FUN_18021cdd8(lVar9 + 0x28);
    FUN_180205d48(lVar9,uVar6,0);
    thunk_FUN_18021cdec(lVar9 + 0x28);
    uVar6 = FUN_18021c0c0(*(undefined8 *)(lVar3 + 0x1ba8),0x10);
    *(undefined8 *)(lVar3 + 0x1ba8) = 0;
    *(undefined8 *)(lVar3 + 0x1bb0) = 0;
    uVar6 = FUN_1801ff500(uVar6,0x2b,lVar3 + 0x1a40);
    uVar6 = FUN_1801ff500(uVar6,2,lVar3 + 0x1b98);
    FUN_1801ff500(uVar6,4,lVar3 + 0x1a20);
    FUN_1801fe0b0(lVar3 + 0x2318,*(undefined8 *)(lVar3 + 0x918));
    lVar9 = *(longlong *)(lVar1 + lVar14);
    if (*(uint *)(lVar3 + 0x2354) != 0) {
      uVar8 = (ulonglong)*(uint *)(lVar3 + 0x2354);
      do {
        uVar7 = (int)uVar8 - 1;
        uVar8 = (ulonglong)uVar7;
        if (*(longlong *)(*(longlong *)(lVar3 + 0x2348) + uVar8 * 0x28 + 8) == lVar9) {
          FUN_1801fe5f8(lVar3 + 0x2348,uVar8);
        }
      } while (uVar7 != 0);
    }
    if (*(longlong *)(lVar3 + 0x918) != 0) {
      FUN_180205f78(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar3 + 0x918),0,1);
    }
    if (*(longlong *)(lVar1 + lVar14) != 0) {
      FUN_180205f78(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar1 + lVar14),0,1);
    }
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x22ac) != 0) {
      do {
        uVar6 = *(undefined8 *)(*(longlong *)(lVar3 + 0x22a0) + uVar8 * 0x48 + 0x40);
        FUN_1801fe420(*(undefined8 *)(lVar3 + 0x22b0),uVar6);
        FUN_18021c0c0(uVar6,0x34);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x22ac));
    }
    *(undefined4 *)(lVar3 + 0x22ac) = 0;
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x22c4) != 0) {
      do {
        uVar6 = *(undefined8 *)(*(longlong *)(lVar3 + 0x22b8) + uVar8 * 0x158 + 0x150);
        FUN_1801fe280(*(undefined8 *)(lVar3 + 0x22c8),uVar6);
        FUN_18021c0c0(uVar6,0x148);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x22c4));
    }
    *(undefined4 *)(lVar3 + 0x22c4) = 0;
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x22dc) != 0) {
      do {
        uVar6 = *(undefined8 *)(*(longlong *)(lVar3 + 0x22d0) + uVar8 * 0x158 + 0x150);
        FUN_1801fe280(*(undefined8 *)(lVar3 + 0x22e0),uVar6);
        FUN_18021c0c0(uVar6,0x148);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x22dc));
    }
    *(undefined4 *)(lVar3 + 0x22dc) = 0;
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x22f4) != 0) {
      do {
        uVar6 = *(undefined8 *)(*(longlong *)(lVar3 + 0x22e8) + uVar8 * 0x40 + 0x38);
        FUN_1801fe350(*(undefined8 *)(lVar3 + 0x22f8),uVar6);
        FUN_18021c0c0(uVar6,0x2c);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x22f4));
    }
    *(undefined4 *)(lVar3 + 0x22f4) = 0;
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x230c) != 0) {
      do {
        FUN_1801fcf40(lVar3 + 0x2300,
                      *(undefined8 *)(*(longlong *)(lVar3 + 0x2300) + uVar8 * 0x18 + 0x10));
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x230c));
    }
    *(undefined4 *)(lVar3 + 0x230c) = 0;
    uVar8 = 0;
    if (*(int *)(lVar3 + 0x233c) != 0) {
      do {
        uVar11 = 0;
        plVar12 = *(longlong **)(*(longlong *)(lVar3 + 0x2330) + uVar8 * 0x18 + 0x10);
        if ((int)plVar12[1] != 0) {
          do {
            FUN_180205f78(*(undefined8 *)(lVar3 + 0x2318),
                          *(undefined8 *)(*plVar12 + uVar11 * 0xa8 + 0xa0),0,1);
            (*(code *)puVar5)();
            (*extraout_x11_00)();
            uVar7 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(plVar12 + 1));
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar3 + 0x233c));
      uVar8 = 0;
      if (*(uint *)(lVar3 + 0x233c) != 0) {
        do {
          puVar13 = *(undefined8 **)(*(longlong *)(lVar3 + 0x2330) + uVar8 * 0x18 + 0x10);
          if (puVar13 != (undefined8 *)0x0) {
            FUN_18021c0c0(*puVar13);
            FUN_18021c0c0(puVar13,0x10);
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 < *(uint *)(lVar3 + 0x233c));
      }
    }
    *(undefined8 *)(lVar3 + 0x233c) = 0;
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_01)();
    *(undefined8 *)(lVar1 + lVar14) = 0;
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_02)();
    *(undefined8 *)(lVar3 + 0x918) = 0;
    *(undefined8 *)(lVar3 + 0x22b0) = 0;
    *(undefined8 *)(lVar3 + 0x22c8) = 0;
    *(undefined8 *)(lVar3 + 0x22e0) = 0;
    *(undefined8 *)(lVar3 + 0x22f8) = 0;
    *(undefined8 *)(lVar3 + 0x2310) = 0;
    FUN_18020e610(param_1,param_2);
    if (*(longlong *)(lVar2 + 0x6d0) != 0) {
      (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_03)();
      *(undefined8 *)(lVar2 + 0x6d8) = 0;
      (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_04)();
      *(undefined8 *)(lVar2 + 0x6d0) = 0;
    }
  }
  return;
}

