/*
 * FUN_1801ffee8 at 1801ffee8
 * undefined FUN_1801ffee8(void)
 * Address ranges: 1801ffee8-1802002f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801ffee8(longlong param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  code *pcVar8;
  undefined8 uVar9;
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
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong local_48;
  
  lVar10 = *(longlong *)(param_1 + 0xb08);
  lVar2 = param_1 + 0x748;
  lVar3 = param_1 + 0x688;
  uVar9 = 0;
  if ((lVar10 != 0) && (*(int *)(param_1 + 0x67c) == 0)) {
    uVar12 = 0;
    *(int *)(param_1 + 0x674) = *(int *)(param_1 + 0x674) + 1;
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    lVar15 = param_1 + 0x808;
    if (*(int *)(param_1 + 0xba0) != 0) {
      do {
        local_48 = lVar15;
        (*(code *)puVar7)();
        (*extraout_x11)();
        uVar12 = uVar12 + 1;
        lVar15 = local_48;
      } while (uVar12 < *(uint *)(param_1 + 0xba0));
    }
    iVar5 = *(int *)(param_1 + 0x674) + -1;
    *(int *)(param_1 + 0x674) = iVar5;
    if ((iVar5 == 0) && (*(int *)(param_1 + 0xb20) == 0)) {
      uVar9 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_00)(uVar9,*(undefined8 *)(lVar10 + 0x18),*(undefined8 *)(param_1 + 0xb70));
      uVar12 = *(uint *)(param_1 + 0xb4c);
      *(undefined4 *)(param_1 + 0xb4c) = 0;
      uVar11 = 0;
      if (uVar12 != 0) {
        do {
          FUN_180206180(*(undefined8 *)(param_1 + 0xb10),*(undefined8 *)(lVar15 + uVar11 * 8),1);
          (*(code *)puVar7)();
          (*extraout_x11_01)();
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
        } while (uVar1 < uVar12);
      }
      uVar12 = *(uint *)(param_1 + 0xb50);
      uVar11 = 0;
      *(undefined4 *)(param_1 + 0xb50) = 0;
      if (uVar12 != 0) {
        do {
          FUN_180205f78(*(undefined8 *)(param_1 + 0xb10),
                        *(undefined8 *)(uVar11 * 0x10 + param_1 + 0x908),
                        *(undefined8 *)(uVar11 * 0x10 + param_1 + 0x910),1);
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
        } while (uVar1 < uVar12);
      }
    }
    else {
      *(int *)(param_1 + 0xba8) = *(int *)(param_1 + 0xba8) + 1;
      FUN_1801ff8c0(param_1 + -8);
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_02)();
      local_48 = *(longlong *)(param_1 + 0x680);
      uVar13 = *(undefined8 *)(param_1 + 0xb70);
      uVar9 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_03)(uVar9,1,&local_48);
      uVar9 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_04)(uVar9,*(undefined8 *)(lVar10 + 0x18),uVar13);
      *(undefined8 *)(lVar2 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8) =
           *(undefined8 *)(param_1 + 0xb70);
      uVar1 = *(uint *)(param_1 + 0xb5c);
      uVar12 = *(int *)(param_1 + 0xb68) + 1;
      if (uVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x1802000f4);
        (*pcVar8)();
      }
      uVar6 = 0;
      if (uVar1 != 0) {
        uVar6 = uVar12 / uVar1;
      }
      *(uint *)(param_1 + 0xb68) = uVar12 - uVar6 * uVar1;
      uVar14 = *(ulonglong *)(lVar2 + (ulonglong)*(uint *)(param_1 + 0xb64) * 8);
      (*(code *)puVar7)(0x18021e000);
      uVar11 = (*extraout_x11_05)();
      uVar12 = *(uint *)(param_1 + 0xb64);
      if (uVar11 < uVar14) {
        if (*(uint *)(param_1 + 0xb68) == uVar12) {
          uVar1 = *(uint *)(param_1 + 0xb5c);
          if (uVar1 == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x18020019c);
            (*pcVar8)();
          }
          uVar6 = 0;
          if (uVar1 != 0) {
            uVar6 = (uVar12 + 1) / uVar1;
          }
          *(uint *)(param_1 + 0xb64) = (uVar12 + 1) - uVar6 * uVar1;
        }
        FUN_180204910(*(undefined8 *)(param_1 + 0xb08),
                      *(undefined8 *)(lVar2 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8));
        uVar9 = *(undefined8 *)(lVar3 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8);
      }
      else {
        uVar9 = *(undefined8 *)(lVar3 + (ulonglong)uVar12 * 8);
        *(undefined8 *)(lVar3 + (ulonglong)uVar12 * 8) =
             *(undefined8 *)(lVar3 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8);
        *(undefined8 *)(lVar3 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8) = uVar9;
        *(undefined8 *)(lVar2 + (ulonglong)*(uint *)(param_1 + 0xb64) * 8) =
             *(undefined8 *)(lVar2 + (ulonglong)*(uint *)(param_1 + 0xb68) * 8);
        uVar1 = *(uint *)(param_1 + 0xb5c);
        uVar12 = *(int *)(param_1 + 0xb64) + 1;
        if (uVar1 == 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180200170);
          (*pcVar8)();
        }
        uVar6 = 0;
        if (uVar1 != 0) {
          uVar6 = uVar12 / uVar1;
        }
        *(uint *)(param_1 + 0xb64) = uVar12 - uVar6 * uVar1;
      }
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_06)(uVar9);
      uVar13 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_07)(uVar13,uVar9,0);
      *(undefined4 *)(param_1 + 0xb60) = 0;
      FUN_18021cd00(param_1 + 0x18,0,0x660);
      *(undefined4 *)(param_1 + 0x668) = 0xffffffff;
      uVar12 = *(uint *)(param_1 + 0xb4c);
      *(undefined4 *)(param_1 + 0xb4c) = 0;
      uVar11 = 0;
      *(undefined4 *)(param_1 + 0x660) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x664) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x658) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x65c) = 0x7ff00000;
      if (uVar12 != 0) {
        do {
          FUN_180206180(*(undefined8 *)(param_1 + 0xb10),*(undefined8 *)(lVar15 + uVar11 * 8),1);
          (*(code *)puVar7)();
          (*extraout_x11_08)();
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
        } while (uVar1 < uVar12);
      }
      uVar12 = *(uint *)(param_1 + 0xb50);
      uVar11 = 0;
      *(undefined4 *)(param_1 + 0xb50) = 0;
      if (uVar12 != 0) {
        do {
          FUN_180205f78(*(undefined8 *)(param_1 + 0xb10),
                        *(undefined8 *)(uVar11 * 0x10 + param_1 + 0x908),
                        *(undefined8 *)(uVar11 * 0x10 + param_1 + 0x910),1);
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
        } while (uVar1 < uVar12);
      }
    }
    puVar4 = (undefined8 *)(param_1 + 0xb70);
    if (param_2 != '\0') {
      FUN_180204910(lVar10,*puVar4);
    }
    *(undefined8 *)(param_1 + 0xb78) = *puVar4;
    uVar9 = FUN_1801012f0(lVar10 + 0x28);
    *puVar4 = uVar9;
    uVar9 = 1;
    *(undefined8 *)(param_1 + 0xb80) = 0;
  }
  return uVar9;
}

