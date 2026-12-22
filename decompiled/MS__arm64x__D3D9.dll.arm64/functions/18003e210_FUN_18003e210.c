/*
 * FUN_18003e210 at 18003e210
 * undefined FUN_18003e210(void)
 * Address ranges: 18003e210-18003e42b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003e210(longlong param_1,undefined8 param_2,byte param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  
  if ((*(char *)(param_1 + 0x1018a) == '\0') && ((param_3 & 1) == 0)) goto LAB_18003e2fc;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    bVar3 = *(longlong *)(param_1 + 0xff18) != 0 | (*(longlong *)(param_1 + 0xff20) != 0) << 1;
    uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    if (bVar3 == 0) {
      lVar6 = 0;
      uVar5 = 0;
    }
    else if (bVar3 == 1) {
      lVar6 = param_1 + 0xff18;
      uVar5 = 1;
    }
    else if (bVar3 == 2) {
      lVar6 = param_1 + 0xff20;
      uVar5 = 1;
    }
    else {
      lVar6 = param_1 + 0xff18;
      uVar5 = 2;
    }
LAB_18003e2f4:
    FUN_1800e5088(uVar4,uVar5,lVar6);
  }
  else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
    lVar6 = param_1 + 0xff18;
    uVar5 = 1;
    uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    goto LAB_18003e2f4;
  }
  *(undefined1 *)(param_1 + 0x1018a) = 0;
LAB_18003e2fc:
  if (*(char *)(param_1 + 0x1018f) != '\0') {
    if (*(char *)(param_1 + 0x1019b) != '\0') {
      lVar7 = *(longlong *)(param_1 + 0xf9b0);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar7 != *(longlong *)(lVar6 + 0x88)) {
        iVar2 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar9 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8))();
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar6 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar6 + 0x688) + 0x100))(*(longlong **)(lVar6 + 0x688),4,lVar7)
        ;
        *(longlong *)(lVar6 + 0x88) = lVar7;
        *(undefined1 *)(lVar6 + 0x674) = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x1018f) = 0;
  }
  bVar3 = *(byte *)(param_1 + 0x1018c) | *(byte *)(param_1 + 0x1018d);
  *(byte *)(param_1 + 0x1018c) = bVar3;
  if (bVar3 != 0) {
    if (*(char *)(param_1 + 0x7662) == '\0') {
      if ((*(int *)(param_1 + 0x1016c) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar6 = *(longlong *)(param_1 + 0xf9d0);
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar6 != *(longlong *)(lVar7 + 0xa8)) {
          iVar2 = *(int *)(lVar7 + 0x67c);
          *(int *)(lVar7 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar7 + 0xb10) != 0)) &&
             (*(int *)(lVar7 + 0xba8) != 0)) {
            uVar9 = 0;
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar7 + 0xba0) + uVar9 * 8))();
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar1;
            } while (uVar1 < *(uint *)(lVar7 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar7 + 0x688) + 0x100))
                    (*(longlong **)(lVar7 + 0x688),8,lVar6);
          *(longlong *)(lVar7 + 0xa8) = lVar6;
          *(undefined1 *)(lVar7 + 0x674) = 1;
        }
      }
      pcVar8 = (char *)(param_1 + 0x1018e);
      if ((*(int *)(param_1 + 0x10170) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar6 = *(longlong *)(param_1 + 0xf9d0);
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar6 != *(longlong *)(lVar7 + 0xb0)) {
          iVar2 = *(int *)(lVar7 + 0x67c);
          *(int *)(lVar7 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar7 + 0xb10) != 0)) &&
             (*(int *)(lVar7 + 0xba8) != 0)) {
            uVar9 = 0;
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar7 + 0xba0) + uVar9 * 8))();
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar1;
            } while (uVar1 < *(uint *)(lVar7 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar7 + 0x688) + 0x100))
                    (*(longlong **)(lVar7 + 0x688),9,lVar6);
          *(longlong *)(lVar7 + 0xb0) = lVar6;
          *(undefined1 *)(lVar7 + 0x674) = 1;
        }
      }
      if ((*(int *)(param_1 + 0x10174) != 0) || (*pcVar8 != '\0')) {
        lVar6 = *(longlong *)(param_1 + 0xf9d0);
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar6 != *(longlong *)(lVar7 + 0xb8)) {
          iVar2 = *(int *)(lVar7 + 0x67c);
          *(int *)(lVar7 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar7 + 0xb10) != 0)) &&
             (*(int *)(lVar7 + 0xba8) != 0)) {
            uVar9 = 0;
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar7 + 0xba0) + uVar9 * 8))();
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar1;
            } while (uVar1 < *(uint *)(lVar7 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar7 + 0x688) + 0x100))
                    (*(longlong **)(lVar7 + 0x688),10,lVar6);
          *(longlong *)(lVar7 + 0xb8) = lVar6;
          *(undefined1 *)(lVar7 + 0x674) = 1;
        }
      }
      *(undefined4 *)(param_1 + 0xf680) = 0;
      if (((*(int *)(param_1 + 0x1011c) != 0) || (*(int *)(param_1 + 0x10144) != 0)) ||
         (*pcVar8 != '\0')) {
        lVar6 = *(longlong *)(param_1 + 0xf9e8);
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar6 != *(longlong *)(lVar7 + 0xd0)) {
          iVar2 = *(int *)(lVar7 + 0x67c);
          *(int *)(lVar7 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar7 + 0xb10) != 0)) &&
             (*(int *)(lVar7 + 0xba8) != 0)) {
            uVar9 = 0;
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar7 + 0xba0) + uVar9 * 8))();
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar1;
            } while (uVar1 < *(uint *)(lVar7 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar7 + 0x688) + 0x100))
                    (*(longlong **)(lVar7 + 0x688),0xd,lVar6);
          *(longlong *)(lVar7 + 0xd0) = lVar6;
          *(undefined1 *)(lVar7 + 0x674) = 1;
        }
      }
      if (((*(int *)(param_1 + 0x10120) != 0) || (*(int *)(param_1 + 0x10148) != 0)) ||
         (*pcVar8 != '\0')) {
        lVar6 = *(longlong *)(param_1 + 0xf9e8);
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar6 != *(longlong *)(lVar7 + 0xd8)) {
          iVar2 = *(int *)(lVar7 + 0x67c);
          *(int *)(lVar7 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar7 + 0xb10) != 0)) &&
             (*(int *)(lVar7 + 0xba8) != 0)) {
            uVar9 = 0;
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar7 + 0xba0) + uVar9 * 8))();
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar1;
            } while (uVar1 < *(uint *)(lVar7 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar7 + 0x688) + 0x100))
                    (*(longlong **)(lVar7 + 0x688),0xe,lVar6);
          *(longlong *)(lVar7 + 0xd8) = lVar6;
          *(undefined1 *)(lVar7 + 0x674) = 1;
        }
      }
      if (((*(int *)(param_1 + 0x10124) != 0) || (*(int *)(param_1 + 0x1014c) != 0)) ||
         (*pcVar8 != '\0')) {
        lVar6 = *(longlong *)(param_1 + 0xf9e8);
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar6 != *(longlong *)(lVar7 + 0xe0)) {
          iVar2 = *(int *)(lVar7 + 0x67c);
          *(int *)(lVar7 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar7 + 0xb10) != 0)) &&
             (*(int *)(lVar7 + 0xba8) != 0)) {
            uVar9 = 0;
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar7 + 0xba0) + uVar9 * 8))();
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar1;
            } while (uVar1 < *(uint *)(lVar7 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar7 + 0x688) + 0x100))
                    (*(longlong **)(lVar7 + 0x688),0xf,lVar6);
          *(longlong *)(lVar7 + 0xe0) = lVar6;
          *(undefined1 *)(lVar7 + 0x674) = 1;
        }
      }
      *(undefined4 *)(param_1 + 0xf6b8) = 0;
      *pcVar8 = '\0';
    }
    else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
      lVar7 = *(longlong *)(param_1 + 0xf9d0);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar7 != *(longlong *)(lVar6 + 0xa8)) {
        iVar2 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar9 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8))();
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar6 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar6 + 0x688) + 0x100))(*(longlong **)(lVar6 + 0x688),8,lVar7)
        ;
        *(longlong *)(lVar6 + 0xa8) = lVar7;
        *(undefined1 *)(lVar6 + 0x674) = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x1018c) = 0;
    *(undefined1 *)(param_1 + 0x1018d) = 0;
  }
  if (((*(char *)(param_1 + 0x10193) != '\0') || ((param_3 & 1) != 0)) &&
     (*(char *)(param_1 + 0x7662) == '\0')) {
    if ((*(int *)(param_1 + 0x10160) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar7 = *(longlong *)(param_1 + 0xf9d8);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar7 != *(longlong *)(lVar6 + 0xc0)) {
        iVar2 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar9 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8))();
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar6 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar6 + 0x688) + 0x100))
                  (*(longlong **)(lVar6 + 0x688),0xb,lVar7);
        *(longlong *)(lVar6 + 0xc0) = lVar7;
        *(undefined1 *)(lVar6 + 0x674) = 1;
      }
    }
    if ((*(int *)(param_1 + 0x10164) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar7 = *(longlong *)(param_1 + 0xf9d8);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar7 != *(longlong *)(lVar6 + 200)) {
        iVar2 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar9 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8))();
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar6 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar6 + 0x688) + 0x100))
                  (*(longlong **)(lVar6 + 0x688),0xc,lVar7);
        *(longlong *)(lVar6 + 200) = lVar7;
        *(undefined1 *)(lVar6 + 0x674) = 1;
      }
    }
    if ((*(int *)(param_1 + 0x10110) != 0) || (*(int *)(param_1 + 0x10138) != 0)) {
      lVar7 = *(longlong *)(param_1 + 0xf9f0);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar7 != *(longlong *)(lVar6 + 0xe8)) {
        iVar2 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar9 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar6 + 0xba0) + uVar9 * 8))();
            uVar1 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar6 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar6 + 0x688) + 0x100))
                  (*(longlong **)(lVar6 + 0x688),0x10,lVar7);
        *(longlong *)(lVar6 + 0xe8) = lVar7;
        *(undefined1 *)(lVar6 + 0x674) = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x10193) = 0;
    *(undefined1 *)(param_1 + 0x10192) = 0;
  }
  return;
}

