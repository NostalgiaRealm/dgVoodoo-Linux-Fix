/*
 * FUN_1800def18 at 1800def18
 * undefined FUN_1800def18(void)
 * Address ranges: 1800def18-1800df3f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800def18(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong extraout_x1_04;
  ulonglong extraout_x1_05;
  ulonglong extraout_x1_06;
  ulonglong extraout_x1_07;
  ulonglong extraout_x1_08;
  ulonglong extraout_x1_09;
  ulonglong extraout_x1_10;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 auVar12 [16];
  
  lVar9 = param_1 + 0xc84;
  lVar3 = param_1 + (param_2 & 0xffffffff) * 0x28;
  lVar7 = param_1 + 0xc44;
  lVar11 = param_1 + 0xc24;
  lVar2 = param_1 + 0xc04;
  iVar4 = *(int *)(lVar3 + 0x28) + -1;
  *(int *)(lVar3 + 0x28) = iVar4;
  if (iVar4 == 0) {
    lVar6 = (param_2 & 0xffffffff) * 0x18c0;
    lVar3 = lVar6 + param_1;
    uVar5 = param_2;
    if (*(longlong **)(lVar3 + 0x6c0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar3 + 0x6c0) + 0x10))();
      *(undefined8 *)(lVar3 + 0x6c0) = 0;
      uVar5 = extraout_x1;
    }
    if (*(longlong **)(lVar3 + 0x6b8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar3 + 0x6b8) + 0x10))();
      *(undefined8 *)(lVar3 + 0x6b8) = 0;
      uVar5 = extraout_x1_00;
    }
    if (*(longlong **)(lVar3 + 0x6b0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar3 + 0x6b0) + 0x10))();
      *(undefined8 *)(lVar3 + 0x6b0) = 0;
      uVar5 = extraout_x1_01;
    }
    if (*(longlong *)(lVar3 + 0x1f08) != 0) {
      (**(code **)(**(longlong **)(lVar3 + 0x1f10) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f10) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1ef8) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1ef8) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f18) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f18) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f00) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f00) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f08) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f08) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1ef0) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1ef0) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f58) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f58) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f48) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f48) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f50) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f50) = 0;
      (**(code **)(**(longlong **)(lVar3 + 8000) + 0x10))();
      *(undefined8 *)(lVar3 + 8000) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f38) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f38) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f30) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f30) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f28) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f28) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x1f20) + 0x10))();
      *(undefined8 *)(lVar3 + 0x1f20) = 0;
      uVar5 = extraout_x1_02;
    }
    uVar10 = 0;
    if (*(int *)(lVar2 + lVar6) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar3 + 0xbf8) + uVar10 * 0x48 + 0x40) + 0x10))()
        ;
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_03;
      } while (uVar1 < *(uint *)(lVar2 + lVar6));
    }
    *(undefined4 *)(lVar2 + lVar6) = 0;
    uVar10 = 0;
    if (*(int *)(lVar11 + lVar6) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar3 + 0xc18) + uVar10 * 0x118 + 0x110) + 0x10))
                  ();
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_04;
      } while (uVar1 < *(uint *)(lVar11 + lVar6));
    }
    *(undefined4 *)(lVar11 + lVar6) = 0;
    uVar10 = 0;
    if (*(int *)(lVar7 + lVar6) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar3 + 0xc38) + uVar10 * 0x118 + 0x110) + 0x10))
                  ();
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_05;
      } while (uVar1 < *(uint *)(lVar7 + lVar6));
    }
    *(undefined4 *)(lVar7 + lVar6) = 0;
    uVar10 = 0;
    if (*(int *)(lVar3 + 0xc64) != 0) {
      do {
        lVar7 = *(longlong *)(lVar3 + 0xc68);
        plVar8 = *(longlong **)(*(longlong *)(lVar3 + 0xc58) + uVar10 * 0x38 + 0x30);
        lVar11 = lVar7 + (ulonglong)*(uint *)(lVar3 + 0xc70) * 0x18c0;
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x620);
        if (plVar8 == *(longlong **)(lVar11 + 0x708)) {
          *(undefined8 *)(lVar11 + 0x708) = 0;
        }
        (**(code **)(*plVar8 + 0x10))(plVar8);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x620);
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_06;
      } while (uVar1 < *(uint *)(lVar3 + 0xc64));
    }
    *(undefined4 *)(lVar3 + 0xc64) = 0;
    uVar10 = 0;
    if (*(int *)(lVar9 + lVar6) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar3 + 0xc78) + uVar10 * 0x20 + 0x18) + 0x10))()
        ;
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_07;
      } while (uVar1 < *(uint *)(lVar9 + lVar6));
    }
    *(undefined4 *)(lVar9 + lVar6) = 0;
    uVar10 = 0;
    if (*(int *)(lVar3 + 0xca4) != 0) {
      do {
        FUN_1800dd450(*(undefined8 *)(lVar3 + 0xca8),*(undefined4 *)(lVar3 + 0xcb0),
                      *(undefined8 *)(*(longlong *)(lVar3 + 0xc98) + uVar10 * 0x18 + 0x10));
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_08;
      } while (uVar1 < *(uint *)(lVar3 + 0xca4));
    }
    *(undefined4 *)(lVar3 + 0xca4) = 0;
    uVar10 = 0;
    if (*(int *)(lVar3 + 0xcc4) != 0) {
      do {
        FUN_1800dd3a8(*(undefined8 *)(lVar3 + 0xcc8),*(undefined4 *)(lVar3 + 0xcd0),
                      *(undefined8 *)(*(longlong *)(lVar3 + 0xcb8) + uVar10 * 0x48 + 0x40));
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_09;
      } while (uVar1 < *(uint *)(lVar3 + 0xcc4));
    }
    *(undefined4 *)(lVar3 + 0xcc4) = 0;
    uVar10 = 0;
    if (*(int *)(lVar3 + 0xce4) == 0) {
      *(undefined4 *)(lVar3 + 0xce4) = 0;
    }
    else {
      do {
        lVar9 = 0;
        lVar7 = *(longlong *)(*(longlong *)(lVar3 + 0xcd8) + uVar10 * 0x48 + 0x40);
        do {
          if (*(longlong *)(lVar7 + 0x20 + lVar9 * 0x30) != 0) {
            FUN_1800dd3a8(*(undefined8 *)(lVar3 + 0xce8),*(undefined4 *)(lVar3 + 0xcf0));
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x14);
        FUN_1800ffb38(lVar7,0x3c0);
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
        uVar5 = extraout_x1_10;
      } while (uVar1 < *(uint *)(lVar3 + 0xce4));
    }
    *(undefined4 *)(lVar3 + 0xce4) = 0;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar5;
    auVar12 = auVar12 << 0x40;
    if (*(longlong **)(lVar3 + 0xea8) != (longlong *)0x0) {
      auVar12 = (**(code **)(**(longlong **)(lVar3 + 0xea8) + 0x10))();
      *(undefined8 *)(lVar3 + 0xea8) = 0;
    }
    auVar12 = FUN_1800dd238(auVar12._0_8_,auVar12._8_8_,2,lVar3 + 0xe70,lVar3 + 0xe80);
    FUN_1800dd098(auVar12._0_8_,auVar12._8_8_,0x2b,lVar3 + 0xd18);
    lVar9 = 0;
    do {
      plVar8 = *(longlong **)(lVar3 + 0xcf8 + lVar9 * 8);
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x10))();
        *(undefined8 *)(lVar3 + 0xcf8 + lVar9 * 8) = 0;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
    if (*(longlong *)(lVar3 + 0xe98) != 0) {
      FUN_1800dd500(param_1,param_2 & 0xffffffff);
      *(undefined8 *)(lVar3 + 0xe98) = 0;
    }
    FUN_1800dd3a8(param_1,param_2 & 0xffffffff,*(undefined8 *)(lVar3 + 0xe90));
    *(undefined8 *)(lVar3 + 0xe90) = 0;
  }
  return;
}

