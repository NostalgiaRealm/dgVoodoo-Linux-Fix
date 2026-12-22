/*
 * FUN_1801f8ba0 at 1801f8ba0
 * undefined FUN_1801f8ba0(void)
 * Address ranges: 1801f8ba0-1801f917f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f8ba0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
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
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  code *extraout_x11_19;
  code *extraout_x11_20;
  code *extraout_x11_21;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  lVar6 = param_1 + 0xc84;
  uVar4 = (undefined4)param_2;
  lVar8 = param_1 + 0xc44;
  lVar9 = param_1 + 0xc24;
  lVar1 = param_1 + (param_2 & 0xffffffff) * 0x28;
  lVar10 = param_1 + 0xc04;
  iVar2 = *(int *)(lVar1 + 0x28) + -1;
  *(int *)(lVar1 + 0x28) = iVar2;
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (iVar2 == 0) {
    lVar7 = (param_2 & 0xffffffff) * 0x18c0;
    lVar1 = lVar7 + param_1;
    if (*(longlong *)(lVar1 + 0x6c0) != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)();
      *(undefined8 *)(lVar1 + 0x6c0) = 0;
      param_2 = extraout_x1;
    }
    if (*(longlong *)(lVar1 + 0x6b8) != 0) {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_00)();
      *(undefined8 *)(lVar1 + 0x6b8) = 0;
      param_2 = extraout_x1_00;
    }
    if (*(longlong *)(lVar1 + 0x6b0) != 0) {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_01)();
      *(undefined8 *)(lVar1 + 0x6b0) = 0;
      param_2 = extraout_x1_01;
    }
    if (*(longlong *)(lVar1 + 0x1f08) != 0) {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_02)();
      *(undefined8 *)(lVar1 + 0x1f10) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_03)();
      *(undefined8 *)(lVar1 + 0x1ef8) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_04)();
      *(undefined8 *)(lVar1 + 0x1f18) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_05)();
      *(undefined8 *)(lVar1 + 0x1f00) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_06)();
      *(undefined8 *)(lVar1 + 0x1f08) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_07)();
      *(undefined8 *)(lVar1 + 0x1ef0) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_08)();
      *(undefined8 *)(lVar1 + 0x1f58) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_09)();
      *(undefined8 *)(lVar1 + 0x1f48) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_10)();
      *(undefined8 *)(lVar1 + 0x1f50) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_11)();
      *(undefined8 *)(lVar1 + 8000) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_12)();
      *(undefined8 *)(lVar1 + 0x1f38) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_13)();
      *(undefined8 *)(lVar1 + 0x1f30) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_14)();
      *(undefined8 *)(lVar1 + 0x1f28) = 0;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_15)();
      *(undefined8 *)(lVar1 + 0x1f20) = 0;
      param_2 = extraout_x1_02;
    }
    uVar11 = 0;
    if (*(int *)(lVar10 + lVar7) != 0) {
      do {
        (*(code *)puVar3)();
        (*extraout_x11_16)();
        uVar11 = uVar11 + 1;
        param_2 = extraout_x1_03;
      } while (uVar11 < *(uint *)(lVar10 + lVar7));
    }
    *(undefined4 *)(lVar10 + lVar7) = 0;
    uVar11 = 0;
    if (*(int *)(lVar9 + lVar7) != 0) {
      do {
        (*(code *)puVar3)();
        (*extraout_x11_17)();
        uVar11 = uVar11 + 1;
        param_2 = extraout_x1_04;
      } while (uVar11 < *(uint *)(lVar9 + lVar7));
    }
    *(undefined4 *)(lVar9 + lVar7) = 0;
    uVar11 = 0;
    if (*(int *)(lVar8 + lVar7) != 0) {
      do {
        (*(code *)puVar3)();
        (*extraout_x11_18)();
        uVar11 = uVar11 + 1;
        param_2 = extraout_x1_05;
      } while (uVar11 < *(uint *)(lVar8 + lVar7));
    }
    *(undefined4 *)(lVar8 + lVar7) = 0;
    uVar5 = 0;
    if (*(int *)(lVar1 + 0xc64) != 0) {
      do {
        lVar8 = *(longlong *)(lVar1 + 0xc68);
        lVar9 = *(longlong *)(*(longlong *)(lVar1 + 0xc58) + uVar5 * 0x38 + 0x30);
        lVar10 = lVar8 + (ulonglong)*(uint *)(lVar1 + 0xc70) * 0x18c0;
        thunk_FUN_18021cdd8(lVar8 + 0x620);
        if (lVar9 == *(longlong *)(lVar10 + 0x708)) {
          *(undefined8 *)(lVar10 + 0x708) = 0;
        }
        (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_19)(lVar9);
        thunk_FUN_18021cdec(lVar8 + 0x620);
        uVar11 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar11;
        param_2 = extraout_x1_06;
      } while (uVar11 < *(uint *)(lVar1 + 0xc64));
    }
    *(undefined4 *)(lVar1 + 0xc64) = 0;
    uVar11 = 0;
    if (*(int *)(lVar6 + lVar7) != 0) {
      do {
        (*(code *)puVar3)();
        (*extraout_x11_20)();
        uVar11 = uVar11 + 1;
        param_2 = extraout_x1_07;
      } while (uVar11 < *(uint *)(lVar6 + lVar7));
    }
    *(undefined4 *)(lVar6 + lVar7) = 0;
    uVar5 = 0;
    if (*(int *)(lVar1 + 0xca4) != 0) {
      do {
        FUN_1801f7330(*(undefined8 *)(lVar1 + 0xca8),*(undefined4 *)(lVar1 + 0xcb0),
                      *(undefined8 *)(*(longlong *)(lVar1 + 0xc98) + uVar5 * 0x18 + 0x10));
        uVar11 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar11;
        param_2 = extraout_x1_08;
      } while (uVar11 < *(uint *)(lVar1 + 0xca4));
    }
    *(undefined4 *)(lVar1 + 0xca4) = 0;
    uVar5 = 0;
    if (*(int *)(lVar1 + 0xcc4) != 0) {
      do {
        FUN_1801f7280(*(undefined8 *)(lVar1 + 0xcc8),*(undefined4 *)(lVar1 + 0xcd0),
                      *(undefined8 *)(*(longlong *)(lVar1 + 0xcb8) + uVar5 * 0x48 + 0x40));
        uVar11 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar11;
        param_2 = extraout_x1_09;
      } while (uVar11 < *(uint *)(lVar1 + 0xcc4));
    }
    *(undefined4 *)(lVar1 + 0xcc4) = 0;
    uVar5 = 0;
    if (*(int *)(lVar1 + 0xce4) == 0) {
      *(undefined4 *)(lVar1 + 0xce4) = 0;
    }
    else {
      do {
        lVar6 = 0;
        lVar8 = *(longlong *)(*(longlong *)(lVar1 + 0xcd8) + uVar5 * 0x48 + 0x40);
        do {
          if (*(longlong *)(lVar8 + 0x20 + lVar6 * 0x30) != 0) {
            FUN_1801f7280(*(undefined8 *)(lVar1 + 0xce8),*(undefined4 *)(lVar1 + 0xcf0));
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 != 0x14);
        FUN_18021c0c0(lVar8,0x3c0);
        uVar11 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar11;
        param_2 = extraout_x1_10;
      } while (uVar11 < *(uint *)(lVar1 + 0xce4));
    }
    *(undefined4 *)(lVar1 + 0xce4) = 0;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = param_2;
    auVar12 = auVar12 << 0x40;
    if (*(longlong *)(lVar1 + 0xea8) != 0) {
      (*(code *)puVar3)(0x18021e000);
      auVar12 = (*extraout_x11_21)();
      *(undefined8 *)(lVar1 + 0xea8) = 0;
    }
    auVar12 = FUN_1801f70c0(auVar12._0_8_,auVar12._8_8_,2,lVar1 + 0xe70,lVar1 + 0xe80);
    FUN_1801f6ee0(auVar12._0_8_,auVar12._8_8_,0x2b,lVar1 + 0xd18);
    FUN_1801f7220();
    if (*(longlong *)(lVar1 + 0xe98) != 0) {
      FUN_1801f73e0(param_1,uVar4);
      *(undefined8 *)(lVar1 + 0xe98) = 0;
    }
    FUN_1801f7280(param_1,uVar4,*(undefined8 *)(lVar1 + 0xe90));
    *(undefined8 *)(lVar1 + 0xe90) = 0;
  }
  return;
}

