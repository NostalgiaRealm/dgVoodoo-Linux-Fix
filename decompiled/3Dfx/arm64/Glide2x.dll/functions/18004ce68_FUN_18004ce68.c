/*
 * FUN_18004ce68 at 18004ce68
 * undefined __cdecl FUN_18004ce68(longlong param_1, uint param_2)
 * Address ranges: 18004ce68-18004d1a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ce68(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong extraout_x1_04;
  ulonglong extraout_x1_05;
  ulonglong extraout_x1_06;
  ulonglong extraout_x1_07;
  longlong *plVar7;
  longlong lVar8;
  LPVOID pvVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  
  lVar10 = param_1 + 0xc64;
  lVar2 = param_1 + 0xc44;
  lVar3 = param_1 + 0xc24;
  lVar4 = param_1 + 0xc04;
  uVar6 = FUN_18004c920(param_1,param_2);
  if ((uVar6 & 1) != 0) {
    lVar8 = (ulonglong)param_2 * 0x18c0;
    lVar5 = lVar8 + param_1;
    FUN_18005df88(param_1,param_2);
    uVar11 = 0;
    uVar6 = extraout_x1;
    if (*(int *)(lVar4 + lVar8) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar5 + 0xbf8) + uVar11 * 0x48 + 0x40) + 0x10))()
        ;
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_00;
      } while (uVar1 < *(uint *)(lVar4 + lVar8));
    }
    *(undefined4 *)(lVar4 + lVar8) = 0;
    uVar11 = 0;
    if (*(int *)(lVar3 + lVar8) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar5 + 0xc18) + uVar11 * 0x118 + 0x110) + 0x10))
                  ();
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_01;
      } while (uVar1 < *(uint *)(lVar3 + lVar8));
    }
    *(undefined4 *)(lVar3 + lVar8) = 0;
    uVar11 = 0;
    if (*(int *)(lVar2 + lVar8) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar5 + 0xc38) + uVar11 * 0x118 + 0x110) + 0x10))
                  ();
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_02;
      } while (uVar1 < *(uint *)(lVar2 + lVar8));
    }
    *(undefined4 *)(lVar2 + lVar8) = 0;
    uVar11 = 0;
    if (*(int *)(lVar10 + lVar8) != 0) {
      do {
        FUN_1800558e0(lVar5 + 0xc58,
                      *(longlong **)(*(longlong *)(lVar5 + 0xc58) + uVar11 * 0x38 + 0x30));
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_03;
      } while (uVar1 < *(uint *)(lVar10 + lVar8));
    }
    *(undefined4 *)(lVar10 + lVar8) = 0;
    uVar11 = 0;
    if (*(int *)(lVar5 + 0xc84) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar5 + 0xc78) + uVar11 * 0x20 + 0x18) + 0x10))()
        ;
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_04;
      } while (uVar1 < *(uint *)(lVar5 + 0xc84));
    }
    *(undefined4 *)(lVar5 + 0xc84) = 0;
    uVar11 = 0;
    if (*(int *)(lVar5 + 0xca4) != 0) {
      do {
        FUN_18004ec98(*(longlong *)(lVar5 + 0xca8),*(uint *)(lVar5 + 0xcb0),
                      *(longlong **)(*(longlong *)(lVar5 + 0xc98) + uVar11 * 0x18 + 0x10));
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_05;
      } while (uVar1 < *(uint *)(lVar5 + 0xca4));
    }
    *(undefined4 *)(lVar5 + 0xca4) = 0;
    uVar11 = 0;
    if (*(int *)(lVar5 + 0xcc4) != 0) {
      do {
        FUN_18004eb68(*(longlong *)(lVar5 + 0xcc8),*(uint *)(lVar5 + 0xcd0),
                      *(longlong **)(*(longlong *)(lVar5 + 0xcb8) + uVar11 * 0x48 + 0x40));
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_06;
      } while (uVar1 < *(uint *)(lVar5 + 0xcc4));
    }
    *(undefined4 *)(lVar5 + 0xcc4) = 0;
    uVar11 = 0;
    if (*(int *)(lVar5 + 0xce4) == 0) {
      *(undefined4 *)(lVar5 + 0xce4) = 0;
    }
    else {
      do {
        lVar10 = 0;
        pvVar9 = *(LPVOID *)(*(longlong *)(lVar5 + 0xcd8) + uVar11 * 0x48 + 0x40);
        do {
          plVar7 = *(longlong **)((longlong)pvVar9 + lVar10 * 0x30 + 0x20);
          if (plVar7 != (longlong *)0x0) {
            FUN_18004eb68(*(longlong *)(lVar5 + 0xce8),*(uint *)(lVar5 + 0xcf0),plVar7);
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 != 0x14);
        FUN_18005fca0(pvVar9);
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
        uVar6 = extraout_x1_07;
      } while (uVar1 < *(uint *)(lVar5 + 0xce4));
    }
    *(undefined4 *)(lVar5 + 0xce4) = 0;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar6;
    auVar12 = auVar12 << 0x40;
    if (*(longlong **)(lVar5 + 0xea8) != (longlong *)0x0) {
      auVar12 = (**(code **)(**(longlong **)(lVar5 + 0xea8) + 0x10))();
      *(undefined8 *)(lVar5 + 0xea8) = 0;
    }
    FUN_18004e9f8(auVar12._0_8_,auVar12._8_8_,2,lVar5 + 0xe70,lVar5 + 0xe80);
    lVar10 = 0;
    do {
      plVar7 = *(longlong **)(lVar5 + 0xd18 + lVar10 * 8);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x10))();
        *(undefined8 *)(lVar5 + 0xd18 + lVar10 * 8) = 0;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x2b);
    lVar10 = 0;
    do {
      plVar7 = *(longlong **)(lVar5 + 0xcf8 + lVar10 * 8);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x10))();
        *(undefined8 *)(lVar5 + 0xcf8 + lVar10 * 8) = 0;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 4);
    if (*(longlong **)(lVar5 + 0xe98) != (longlong *)0x0) {
      FUN_18004ed48(param_1,param_2,*(longlong **)(lVar5 + 0xe98));
      *(undefined8 *)(lVar5 + 0xe98) = 0;
    }
    FUN_18004eb68(param_1,param_2,*(longlong **)(lVar5 + 0xe90));
    *(undefined8 *)(lVar5 + 0xe90) = 0;
  }
  return;
}

