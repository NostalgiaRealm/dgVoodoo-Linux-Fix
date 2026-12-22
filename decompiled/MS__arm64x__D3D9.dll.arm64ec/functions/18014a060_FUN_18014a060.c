/*
 * FUN_18014a060 at 18014a060
 * undefined FUN_18014a060(void)
 * Address ranges: 18014a060-18014aaeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014a060(longlong param_1,undefined8 param_2,byte param_3)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  longlong lVar6;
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
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  char *local_58;
  
  if ((*(char *)(param_1 + 0x1018a) == '\0') && ((param_3 & 1) == 0)) goto LAB_18014a148;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    bVar2 = *(longlong *)(param_1 + 0xff18) != 0 | (*(longlong *)(param_1 + 0xff20) != 0) << 1;
    uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    if (bVar2 == 0) {
      lVar6 = 0;
      uVar5 = 0;
    }
    else if (bVar2 == 1) {
      lVar6 = param_1 + 0xff18;
      uVar5 = 1;
    }
    else if (bVar2 == 2) {
      lVar6 = param_1 + 0xff20;
      uVar5 = 1;
    }
    else {
      lVar6 = param_1 + 0xff18;
      uVar5 = 2;
    }
LAB_18014a140:
    FUN_180200f68(uVar4,uVar5,lVar6);
  }
  else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
    lVar6 = param_1 + 0xff18;
    uVar5 = 1;
    uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    goto LAB_18014a140;
  }
  *(undefined1 *)(param_1 + 0x1018a) = 0;
LAB_18014a148:
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + 0x1018f) != '\0') {
    if (*(char *)(param_1 + 0x1019b) != '\0') {
      lVar6 = *(longlong *)(param_1 + 0xf9b0);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar6 != *(longlong *)(lVar8 + 0x88)) {
        iVar1 = *(int *)(lVar8 + 0x67c);
        *(int *)(lVar8 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar8 + 0xb10) != 0)) && (*(int *)(lVar8 + 0xba8) != 0))
        {
          uVar4 = 0x18021e000;
          uVar9 = 0;
          do {
            (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar8 + 0xba0) + uVar9 * 8),uVar4);
            (*extraout_x11)();
            uVar7 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar7;
            uVar4 = extraout_x1;
          } while (uVar7 < *(uint *)(lVar8 + 0xba8));
        }
        uVar4 = (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_00)(uVar4,4);
        *(undefined1 *)(lVar8 + 0x674) = 1;
        *(longlong *)(lVar8 + 0x88) = lVar6;
      }
    }
    *(undefined1 *)(param_1 + 0x1018f) = 0;
  }
  bVar2 = *(byte *)(param_1 + 0x1018c) | *(byte *)(param_1 + 0x1018d);
  *(byte *)(param_1 + 0x1018c) = bVar2;
  if (bVar2 != 0) {
    if (*(char *)(param_1 + 0x7662) == '\0') {
      if ((*(int *)(param_1 + 0x1016c) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar8 = *(longlong *)(param_1 + 0xf9d0);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar8 != *(longlong *)(lVar6 + 0xa8)) {
          iVar1 = *(int *)(lVar6 + 0x67c);
          *(int *)(lVar6 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (*(int *)(lVar6 + 0xba8) != 0)) {
            uVar4 = 0x18021e000;
            uVar9 = 0;
            do {
              (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8),uVar4);
              (*extraout_x11_11)();
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              uVar4 = extraout_x1_05;
            } while (uVar7 < *(uint *)(lVar6 + 0xba8));
          }
          uVar4 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_12)(uVar4,8);
          *(undefined1 *)(lVar6 + 0x674) = 1;
          *(longlong *)(lVar6 + 0xa8) = lVar8;
        }
      }
      local_58 = (char *)(param_1 + 0x1018e);
      if ((*(int *)(param_1 + 0x10170) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar8 = *(longlong *)(param_1 + 0xf9d0);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar8 != *(longlong *)(lVar6 + 0xb0)) {
          iVar1 = *(int *)(lVar6 + 0x67c);
          *(int *)(lVar6 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (*(int *)(lVar6 + 0xba8) != 0)) {
            uVar4 = 0x18021e000;
            uVar9 = 0;
            do {
              (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8),uVar4);
              (*extraout_x11_01)();
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              uVar4 = extraout_x1_00;
            } while (uVar7 < *(uint *)(lVar6 + 0xba8));
          }
          uVar4 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_02)(uVar4,9);
          *(undefined1 *)(lVar6 + 0x674) = 1;
          *(longlong *)(lVar6 + 0xb0) = lVar8;
        }
      }
      if ((*(int *)(param_1 + 0x10174) != 0) || (*local_58 != '\0')) {
        lVar8 = *(longlong *)(param_1 + 0xf9d0);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar8 != *(longlong *)(lVar6 + 0xb8)) {
          iVar1 = *(int *)(lVar6 + 0x67c);
          *(int *)(lVar6 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (*(int *)(lVar6 + 0xba8) != 0)) {
            uVar4 = 0x18021e000;
            uVar9 = 0;
            do {
              (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8),uVar4);
              (*extraout_x11_03)();
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              uVar4 = extraout_x1_01;
            } while (uVar7 < *(uint *)(lVar6 + 0xba8));
          }
          uVar4 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_04)(uVar4,10);
          *(undefined1 *)(lVar6 + 0x674) = 1;
          *(longlong *)(lVar6 + 0xb8) = lVar8;
        }
      }
      *(undefined4 *)(param_1 + 0xf680) = 0;
      if (((*(int *)(param_1 + 0x1011c) != 0) || (*(int *)(param_1 + 0x10144) != 0)) ||
         (*local_58 != '\0')) {
        lVar8 = *(longlong *)(param_1 + 0xf9e8);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar8 != *(longlong *)(lVar6 + 0xd0)) {
          iVar1 = *(int *)(lVar6 + 0x67c);
          *(int *)(lVar6 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (*(int *)(lVar6 + 0xba8) != 0)) {
            uVar4 = 0x18021e000;
            uVar9 = 0;
            do {
              (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8),uVar4);
              (*extraout_x11_05)();
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              uVar4 = extraout_x1_02;
            } while (uVar7 < *(uint *)(lVar6 + 0xba8));
          }
          uVar4 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_06)(uVar4,0xd);
          *(undefined1 *)(lVar6 + 0x674) = 1;
          *(longlong *)(lVar6 + 0xd0) = lVar8;
        }
      }
      if (((*(int *)(param_1 + 0x10120) != 0) || (*(int *)(param_1 + 0x10148) != 0)) ||
         (*local_58 != '\0')) {
        lVar8 = *(longlong *)(param_1 + 0xf9e8);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar8 != *(longlong *)(lVar6 + 0xd8)) {
          iVar1 = *(int *)(lVar6 + 0x67c);
          *(int *)(lVar6 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (*(int *)(lVar6 + 0xba8) != 0)) {
            uVar4 = 0x18021e000;
            uVar9 = 0;
            do {
              (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8),uVar4);
              (*extraout_x11_07)();
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              uVar4 = extraout_x1_03;
            } while (uVar7 < *(uint *)(lVar6 + 0xba8));
          }
          uVar4 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_08)(uVar4,0xe);
          *(undefined1 *)(lVar6 + 0x674) = 1;
          *(longlong *)(lVar6 + 0xd8) = lVar8;
        }
      }
      if (((*(int *)(param_1 + 0x10124) != 0) || (*(int *)(param_1 + 0x1014c) != 0)) ||
         (*local_58 != '\0')) {
        lVar8 = *(longlong *)(param_1 + 0xf9e8);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar8 != *(longlong *)(lVar6 + 0xe0)) {
          iVar1 = *(int *)(lVar6 + 0x67c);
          *(int *)(lVar6 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (*(int *)(lVar6 + 0xba8) != 0)) {
            uVar4 = 0x18021e000;
            uVar9 = 0;
            do {
              (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8),uVar4);
              (*extraout_x11_09)();
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              uVar4 = extraout_x1_04;
            } while (uVar7 < *(uint *)(lVar6 + 0xba8));
          }
          uVar4 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_10)(uVar4,0xf);
          *(undefined1 *)(lVar6 + 0x674) = 1;
          *(longlong *)(lVar6 + 0xe0) = lVar8;
        }
      }
      *(undefined4 *)(param_1 + 0xf6b8) = 0;
      *local_58 = '\0';
    }
    else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
      FUN_180201450(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),8,
                    *(undefined8 *)(param_1 + 0xf9d0));
    }
    *(undefined1 *)(param_1 + 0x1018c) = 0;
    *(undefined1 *)(param_1 + 0x1018d) = 0;
  }
  if (((*(char *)(param_1 + 0x10193) != '\0') || ((param_3 & 1) != 0)) &&
     (*(char *)(param_1 + 0x7662) == '\0')) {
    if ((*(int *)(param_1 + 0x10160) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar6 = *(longlong *)(param_1 + 0xf9d8);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar6 != *(longlong *)(lVar8 + 0xc0)) {
        iVar1 = *(int *)(lVar8 + 0x67c);
        *(int *)(lVar8 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar8 + 0xb10) != 0)) && (*(int *)(lVar8 + 0xba8) != 0))
        {
          uVar4 = 0x18021e000;
          uVar9 = 0;
          do {
            (*(code *)puVar3)(*(undefined8 *)(*(longlong *)(lVar8 + 0xba0) + uVar9 * 8),uVar4);
            (*extraout_x11_13)();
            uVar7 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar7;
            uVar4 = extraout_x1_06;
          } while (uVar7 < *(uint *)(lVar8 + 0xba8));
        }
        uVar4 = (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_14)(uVar4,0xb,lVar6);
        *(longlong *)(lVar8 + 0xc0) = lVar6;
        *(undefined1 *)(lVar8 + 0x674) = 1;
      }
    }
    if ((*(int *)(param_1 + 0x10164) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar6 = *(longlong *)(param_1 + 0xf9d8);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar6 != *(longlong *)(lVar8 + 200)) {
        iVar1 = *(int *)(lVar8 + 0x67c);
        *(int *)(lVar8 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar8 + 0xb10) != 0)) &&
           (uVar7 = 0, *(int *)(lVar8 + 0xba8) != 0)) {
          do {
            (*(code *)puVar3)();
            (*extraout_x11_15)();
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(lVar8 + 0xba8));
        }
        uVar4 = (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_16)(uVar4,0xc,lVar6);
        *(longlong *)(lVar8 + 200) = lVar6;
        *(undefined1 *)(lVar8 + 0x674) = 1;
      }
    }
    if ((*(int *)(param_1 + 0x10110) != 0) || (*(int *)(param_1 + 0x10138) != 0)) {
      lVar8 = *(longlong *)(param_1 + 0xf9f0);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar8 != *(longlong *)(lVar6 + 0xe8)) {
        iVar1 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar7 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (*(code *)puVar3)();
            (*extraout_x11_17)();
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(lVar6 + 0xba8));
        }
        uVar4 = (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_18)(uVar4,0x10,lVar8);
        *(longlong *)(lVar6 + 0xe8) = lVar8;
        *(undefined1 *)(lVar6 + 0x674) = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x10193) = 0;
    *(undefined1 *)(param_1 + 0x10192) = 0;
  }
  return;
}

