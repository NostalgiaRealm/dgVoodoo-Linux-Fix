/*
 * FUN_1801351b0 at 1801351b0
 * undefined FUN_1801351b0(void)
 * Address ranges: 1801351b0-1801351bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801351b0(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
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
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar4 = *(longlong *)(param_1 + 0xf6d0);
  if (lVar4 != 0) {
    thunk_FUN_18021cdd8(lVar4 + 0x620);
    if (param_1 != 0) {
      *(longlong *)(lVar4 + 0x618) = param_1;
    }
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar3,*(undefined8 *)(param_1 + 0xf718),0);
    uVar3 = (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_00)(uVar3,*(undefined8 *)(param_1 + 0xf710),0);
    thunk_FUN_18021cdec(*(longlong *)(param_1 + 0xf6d0) + 0x620);
    FUN_180101270(*(longlong *)(param_1 + 0xf6d0) + 0x618,0,param_1);
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_01)();
    *(undefined8 *)(param_1 + 0xf7b0) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_02)();
    *(undefined8 *)(param_1 + 0xf7d8) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_03)();
    *(undefined8 *)(param_1 + 0xf7b8) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_04)();
    *(undefined8 *)(param_1 + 0xf7c0) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_05)();
    *(undefined8 *)(param_1 + 0xf7c8) = 0;
    uVar6 = 0;
    if (*(int *)(param_1 + 0xf75c) != 0) {
      do {
        (*(code *)puVar1)();
        (*extraout_x11_06)();
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0xf75c));
    }
    *(undefined4 *)(param_1 + 0xf75c) = 0;
    uVar7 = 0;
    iVar2 = 0;
    if (*(int *)(param_1 + 0xf7a0) != 0) {
      if (*(int *)(param_1 + 0xf7a0) == 0) {
        lVar4 = 0;
        goto LAB_1801353a0;
      }
      do {
        iVar2 = (int)uVar7;
        lVar4 = *(longlong *)(param_1 + 0xf798) + uVar7 * 0x30;
LAB_1801353a0:
        puVar5 = *(undefined8 **)(lVar4 + 0x28);
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = &PTR_FUN_180224100;
          FUN_180142880(puVar5[3],puVar5[1],*(undefined4 *)(puVar5 + 2));
          FUN_18021c0c0(puVar5[0x10]);
          puVar5[0x10] = 0;
          puVar5[0x11] = 0;
          puVar5[0x12] = 0;
          *puVar5 = &PTR_D3DPERF_GetStatus_native_1802240f0;
          puVar5[4] = &PTR_FUN_1802254f0;
          FUN_18021c0c0(puVar5,0x2f8);
        }
        uVar7 = (ulonglong)(iVar2 + 1U);
      } while (iVar2 + 1U < *(uint *)(param_1 + 0xf7a0));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0xf790));
    *(undefined8 *)(param_1 + 0xf790) = 0;
    *(undefined8 *)(param_1 + 0xf798) = 0;
    *(undefined4 *)(param_1 + 0xf7a0) = 0;
    *(undefined4 *)(param_1 + 0xf7a4) = 0;
    uVar7 = 0;
    if (*(int *)(param_1 + 0xf748) != 0) {
      if (*(int *)(param_1 + 0xf748) == 0) {
        lVar4 = 0;
        goto LAB_18013544c;
      }
      do {
        lVar4 = *(longlong *)(param_1 + 0xf740) + uVar7 * 0x40;
LAB_18013544c:
        puVar5 = *(undefined8 **)(lVar4 + 0x38);
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = &PTR_D3DPERF_GetStatus_native_180223f40;
          FUN_180140680(puVar5 + 2);
          FUN_18021c0c0(puVar5,0x88);
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)(param_1 + 0xf748));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0xf738));
    *(undefined8 *)(param_1 + 0xf740) = 0;
    *(undefined8 *)(param_1 + 0xf738) = 0;
    *(undefined4 *)(param_1 + 0xf748) = 0;
    *(undefined4 *)(param_1 + 0xf74c) = 0;
    lVar4 = 0;
    do {
      FUN_1801f9678(*(longlong *)(param_1 + 0xf6d8) + 0x628,
                    *(undefined8 *)(param_1 + 0xfb20 + lVar4 * 8));
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x10);
    lVar4 = 0;
    do {
      FUN_1801f9678(*(longlong *)(param_1 + 0xf6d8) + 0x628,
                    *(undefined8 *)(param_1 + 0xfc88 + lVar4 * 8));
      lVar4 = lVar4 + 1;
    } while (lVar4 != 5);
    lVar8 = *(longlong *)(param_1 + 0xf6d0);
    lVar4 = *(longlong *)(param_1 + 0xf720);
    lVar9 = lVar8 + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    thunk_FUN_18021cdd8(lVar8 + 0x620);
    if (lVar4 == *(longlong *)(lVar9 + 0x710)) {
      *(undefined8 *)(lVar9 + 0x710) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x718)) {
      *(undefined8 *)(lVar9 + 0x718) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x720)) {
      *(undefined8 *)(lVar9 + 0x720) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x728)) {
      *(undefined8 *)(lVar9 + 0x728) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x730)) {
      *(undefined8 *)(lVar9 + 0x730) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x738)) {
      *(undefined8 *)(lVar9 + 0x738) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x740)) {
      *(undefined8 *)(lVar9 + 0x740) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x748)) {
      *(undefined8 *)(lVar9 + 0x748) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x750)) {
      *(undefined8 *)(lVar9 + 0x750) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x758)) {
      *(undefined8 *)(lVar9 + 0x758) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x760)) {
      *(undefined8 *)(lVar9 + 0x760) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x768)) {
      *(undefined8 *)(lVar9 + 0x768) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x770)) {
      *(undefined8 *)(lVar9 + 0x770) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x778)) {
      *(undefined8 *)(lVar9 + 0x778) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x780)) {
      *(undefined8 *)(lVar9 + 0x780) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x788)) {
      *(undefined8 *)(lVar9 + 0x788) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x790)) {
      *(undefined8 *)(lVar9 + 0x790) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x798)) {
      *(undefined8 *)(lVar9 + 0x798) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7a0)) {
      *(undefined8 *)(lVar9 + 0x7a0) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7a8)) {
      *(undefined8 *)(lVar9 + 0x7a8) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7b0)) {
      *(undefined8 *)(lVar9 + 0x7b0) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7b8)) {
      *(undefined8 *)(lVar9 + 0x7b8) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7c0)) {
      *(undefined8 *)(lVar9 + 0x7c0) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7c8)) {
      *(undefined8 *)(lVar9 + 0x7c8) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 2000)) {
      *(undefined8 *)(lVar9 + 2000) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7d8)) {
      *(undefined8 *)(lVar9 + 0x7d8) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7e0)) {
      *(undefined8 *)(lVar9 + 0x7e0) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7e8)) {
      *(undefined8 *)(lVar9 + 0x7e8) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7f0)) {
      *(undefined8 *)(lVar9 + 0x7f0) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x7f8)) {
      *(undefined8 *)(lVar9 + 0x7f8) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x800)) {
      *(undefined8 *)(lVar9 + 0x800) = 0;
    }
    if (lVar4 == *(longlong *)(lVar9 + 0x808)) {
      *(undefined8 *)(lVar9 + 0x808) = 0;
    }
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_07)(lVar4);
    thunk_FUN_18021cdec(lVar8 + 0x620);
    *(undefined8 *)(param_1 + 0xf720) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_08)();
    *(undefined8 *)(param_1 + 0xf700) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_09)();
    *(undefined8 *)(param_1 + 0xf6f8) = 0;
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_10)();
    lVar9 = *(longlong *)(param_1 + 0xf6d0);
    *(undefined8 *)(param_1 + 0xf708) = 0;
    lVar8 = *(longlong *)(param_1 + 0xf710);
    uVar6 = *(uint *)(param_1 + 0x18);
    thunk_FUN_18021cdd8(lVar9 + 0x620);
    lVar4 = lVar9 + (ulonglong)uVar6 * 0x18c0;
    if (lVar8 == *(longlong *)(lVar4 + 0xb70)) {
      *(undefined8 *)(lVar4 + 0xb70) = 0;
    }
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_11)(lVar8);
    thunk_FUN_18021cdec(lVar9 + 0x620);
    lVar9 = *(longlong *)(param_1 + 0xf6d0);
    *(undefined8 *)(param_1 + 0xf710) = 0;
    lVar8 = *(longlong *)(param_1 + 0xf718);
    uVar6 = *(uint *)(param_1 + 0x18);
    thunk_FUN_18021cdd8(lVar9 + 0x620);
    lVar4 = lVar9 + (ulonglong)uVar6 * 0x18c0;
    if (lVar8 == *(longlong *)(lVar4 + 0xa70)) {
      *(undefined8 *)(lVar4 + 0xa70) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xa78)) {
      *(undefined8 *)(lVar4 + 0xa78) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xa80)) {
      *(undefined8 *)(lVar4 + 0xa80) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xa88)) {
      *(undefined8 *)(lVar4 + 0xa88) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xa90)) {
      *(undefined8 *)(lVar4 + 0xa90) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xa98)) {
      *(undefined8 *)(lVar4 + 0xa98) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xaa0)) {
      *(undefined8 *)(lVar4 + 0xaa0) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xaa8)) {
      *(undefined8 *)(lVar4 + 0xaa8) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xab0)) {
      *(undefined8 *)(lVar4 + 0xab0) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xab8)) {
      *(undefined8 *)(lVar4 + 0xab8) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xac0)) {
      *(undefined8 *)(lVar4 + 0xac0) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xac8)) {
      *(undefined8 *)(lVar4 + 0xac8) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xad0)) {
      *(undefined8 *)(lVar4 + 0xad0) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xad8)) {
      *(undefined8 *)(lVar4 + 0xad8) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xae0)) {
      *(undefined8 *)(lVar4 + 0xae0) = 0;
    }
    if (lVar8 == *(longlong *)(lVar4 + 0xae8)) {
      *(undefined8 *)(lVar4 + 0xae8) = 0;
    }
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_12)(lVar8);
    thunk_FUN_18021cdec(lVar9 + 0x620);
    *(undefined8 *)(param_1 + 0xf718) = 0;
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    lVar4 = *(longlong *)(param_1 + 0xf6d0);
    if ((lVar4 != 0) && (iVar2 = FUN_1801012d0(lVar4 + 8), iVar2 == 0)) {
      if (*(short *)(lVar4 + 0xc) != 0) {
        uVar3 = thunk_FUN_18021d094(0);
        thunk_FUN_18021d6e8(*(undefined2 *)(lVar4 + 0xc),uVar3);
        if (*(longlong *)(lVar4 + 0x10) != 0) {
          thunk_FUN_18021cd9c();
          *(undefined8 *)(lVar4 + 0x10) = 0;
        }
      }
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_13)(lVar4);
    }
    *(undefined8 *)(param_1 + 0xf6d0) = 0;
  }
  return;
}

