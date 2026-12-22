/*
 * FUN_1801d9fb0 at 1801d9fb0
 * undefined FUN_1801d9fb0(void)
 * Address ranges: 1801d9fb0-1801da2df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d9fb0(longlong param_1)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  undefined1 auVar11 [16];
  undefined1 auStack_40 [16];
  
  if (*(longlong *)(param_1 + 0x108) != 0) {
    lVar8 = param_1 + 8;
    FUN_180117a78(auStack_40);
    lVar3 = DAT_180246948;
    lVar7 = 0;
    if (lVar8 != 0) {
      lVar7 = param_1 + 0x50;
    }
    if (DAT_180246948 != 0) {
      uVar10 = *(uint *)(DAT_180246948 + 0x18);
      uVar9 = 0;
      if (uVar10 != 0) {
        do {
          if (*(longlong *)(*(longlong *)(DAT_180246948 + 0x10) + uVar9 * 8) == lVar7) {
            if ((int)uVar9 != -1) {
              while (uVar1 = (int)uVar9 + 1, uVar1 < uVar10) {
                *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + uVar9 * 8) =
                     *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + (ulonglong)uVar1 * 8);
                uVar9 = (ulonglong)uVar1;
                uVar10 = *(uint *)(lVar3 + 0x18);
              }
              *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + -1;
            }
            break;
          }
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar1;
        } while (uVar1 < uVar10);
      }
    }
    iVar4 = FUN_1801012d0(&DAT_180246938);
    lVar7 = DAT_180246948;
    if ((iVar4 == 0) && (DAT_180246948 != 0)) {
      if (DAT_180246948 != 0) {
        FUN_18012d318(DAT_180246948);
        FUN_18021c0c0(lVar7,0x90);
      }
      DAT_180246948 = 0;
    }
    puVar2 = __hybrid_os_arm64x_dispatch_icall;
    if (*(char *)(param_1 + 0x101) == '\0') {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar6 = (*extraout_x11)(lVar8);
      auVar11 = FUN_1802197c0(DAT_180246920,uVar6);
      lVar7 = auVar11._0_8_;
      if (lVar7 != 0) {
        uVar6 = FUN_1802190f8(lVar7,auVar11._8_8_,FUN_180219970);
        *(undefined8 *)(lVar7 + 0x30) = uVar6;
        thunk_FUN_18021d2d8(lVar7 + 0x44);
      }
      uVar6 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_00)(uVar6,*(undefined8 *)(param_1 + 0x90));
      (*(code *)puVar2)(0x18021e000);
      uVar6 = (*extraout_x11_01)(lVar8);
      auVar11 = FUN_1802197c0(DAT_180246920,uVar6);
      lVar7 = auVar11._0_8_;
      uVar6 = 0;
      if (lVar7 != 0) {
        FUN_1802190f8(lVar7,auVar11._8_8_,*(undefined8 *)(lVar7 + 0x30));
        *(undefined8 *)(lVar7 + 0x30) = 0;
        uVar6 = thunk_FUN_18021d2d8(lVar7 + 0x44);
      }
      uVar9 = (ulonglong)*(uint *)(param_1 + 0xf0);
      FUN_18012ed50(uVar6,uVar9,(&DAT_180247840)[uVar9 * 0x98]);
      (&DAT_180247314)[uVar9 * 0x28] = 0;
      uVar5 = FUN_180130b28(lVar8);
      FUN_180130c70(lVar8,1,uVar5);
      (*(code *)puVar2)(0x18021e000);
      lVar7 = (*extraout_x11_02)(lVar8);
      if (lVar7 != 0) {
        thunk_FUN_18021d468(lVar7,0x20,0,0);
      }
    }
    FUN_1802194d8(DAT_180246920,*(undefined8 *)(param_1 + 0x90),lVar8);
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_03)();
    *(undefined8 *)(param_1 + 0x108) = 0;
    uVar6 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_04)(uVar6,*(undefined8 *)(param_1 + 0x90));
    uVar9 = 0;
    if (*(int *)(param_1 + 0x120) != 0) {
      do {
        lVar8 = *(longlong *)(param_1 + 0x118);
        uVar6 = (*(code *)puVar2)();
        (*extraout_x11_05)(uVar6,*(undefined8 *)(lVar8 + uVar9 * 8));
        uVar10 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(param_1 + 0x120));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x118));
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
    FUN_180117b00(auStack_40);
  }
  lVar8 = DAT_180246920;
  iVar4 = *(int *)(DAT_180246920 + 0x160) + -1;
  *(int *)(DAT_180246920 + 0x160) = iVar4;
  if ((iVar4 == 0) && (*(char *)(lVar8 + 0x825) != '\0')) {
    thunk_FUN_18021d10c(*(undefined4 *)(lVar8 + 0x15c));
    *(undefined4 *)(lVar8 + 0x15c) = 0;
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    FUN_1801d8b88();
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  lVar8 = 0;
  do {
    if (*(longlong *)(param_1 + 0x60 + lVar8 * 8) != 0) {
      FUN_1801d8b88();
      *(undefined8 *)(param_1 + 0x60 + lVar8 * 8) = 0;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 4);
  return;
}

