/*
 * FUN_180194d08 at 180194d08
 * undefined FUN_180194d08(void)
 * Address ranges: 180194d08-180195043
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180194d08(longlong param_1)

{
  undefined *puVar1;
  longlong *plVar2;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (*(longlong *)(param_1 + 0x1cf60) != 0) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x1d0f4) != 0) {
      do {
        (*(code *)puVar1)();
        (*extraout_x11)();
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x1d0f4));
    }
    *(undefined4 *)(param_1 + 0x1d0f4) = 0;
    uVar7 = 0;
    if (*(int *)(param_1 + 0x1d0d0) != 0) {
      if (*(int *)(param_1 + 0x1d0d0) == 0) {
        plVar2 = (longlong *)&DAT_00000008;
        goto LAB_180194de4;
      }
      do {
        plVar2 = (longlong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar7 * 0x18 + 0x10);
LAB_180194de4:
        lVar5 = *plVar2;
        lVar3 = *(longlong *)(param_1 + 0x1d0d8);
        lVar6 = lVar3 + (ulonglong)*(uint *)(param_1 + 0x1d0e0) * 0x18c0;
        thunk_FUN_18021cdd8(lVar3 + 0x620);
        if (lVar5 == *(longlong *)(lVar6 + 0xbb0)) {
          *(undefined8 *)(lVar6 + 0xbb0) = 0;
        }
        (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_00)(lVar5);
        thunk_FUN_18021cdec(lVar3 + 0x620);
        uVar4 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x1d0d0));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x1d0c0));
    *(undefined8 *)(param_1 + 0x1d0c0) = 0;
    *(undefined4 *)(param_1 + 0x1d0d0) = 0;
    uVar7 = 0;
    *(undefined8 *)(param_1 + 0x1d0c8) = 0;
    *(undefined4 *)(param_1 + 0x1d0d4) = 0;
    if (*(int *)(param_1 + 0x1d524) != 0) {
      do {
        lVar3 = *(longlong *)(param_1 + 0x1d518) + uVar7 * 0x48;
        lVar5 = *(longlong *)(lVar3 + 0x38);
        if (*(longlong *)(lVar3 + 0x40) != 0) {
          (*(code *)puVar1)();
          (*extraout_x11_01)();
        }
        if (lVar5 != 0) {
          (*(code *)puVar1)();
          (*extraout_x11_02)();
        }
        uVar4 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x1d524));
    }
    *(undefined4 *)(param_1 + 0x1d524) = 0;
    if (*(longlong *)(param_1 + 0x1d548) != 0) {
      FUN_1801f7330(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
      *(undefined8 *)(param_1 + 0x1d548) = 0;
    }
    if (*(longlong *)(param_1 + 0x1d540) != 0) {
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_03)();
      *(undefined8 *)(param_1 + 0x1d540) = 0;
    }
    lVar3 = 0;
    do {
      if (*(longlong *)(param_1 + 0x1d308 + lVar3 * 8) != 0) {
        FUN_1801f7330(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
        *(undefined8 *)(param_1 + 0x1d308 + lVar3 * 8) = 0;
      }
      if (*(longlong *)(param_1 + 0x1d108 + lVar3 * 8) != 0) {
        (*(code *)puVar1)();
        (*extraout_x11_04)();
        *(undefined8 *)(param_1 + 0x1d108 + lVar3 * 8) = 0;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x40);
    FUN_1801f73e0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                  *(undefined8 *)(param_1 + 0x1d508));
    *(undefined8 *)(param_1 + 0x1d508) = 0;
    (*(code *)puVar1)(0x18021e000);
    auVar8 = (*extraout_x11_05)();
    *(undefined8 *)(param_1 + 0x1d510) = 0;
    auVar8 = FUN_1801f6ee0(auVar8._0_8_,auVar8._8_8_,0x28,param_1 + 0x1cf70);
    FUN_1801f70c0(auVar8._0_8_,auVar8._8_8_,1,param_1 + 0x1d0b0,param_1 + 0x1d0b8);
    FUN_180101270(*(longlong *)(param_1 + 0x1cf60) + 0x618,0,param_1);
    FUN_1801f8ba0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
    FUN_1801f6d30(*(undefined8 *)(param_1 + 0x1cf60));
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
  }
  return;
}

