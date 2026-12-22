/*
 * FUN_180045540 at 180045540
 * undefined __fastcall FUN_180045540(longlong param_1, undefined8 param_2, char param_3)
 * Address ranges: 180045540-180045daf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045540(longlong param_1,undefined8 param_2,char param_3)

{
  int iVar1;
  longlong lVar2;
  byte bVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  char *pcVar8;
  
  if ((*(char *)(param_1 + 0x1018a) == '\0') && (param_3 == '\0')) goto LAB_1800455e7;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    plVar7 = (longlong *)(param_1 + 0xff18);
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    bVar3 = -(*(longlong *)(param_1 + 0xff20) != 0) & 2U | *plVar7 != 0;
    if (bVar3 != 0) {
      if (bVar3 == 1) {
LAB_1800455d6:
        uVar5 = 1;
      }
      else {
        if (bVar3 == 2) {
          plVar7 = (longlong *)(param_1 + 0xff20);
          goto LAB_1800455d6;
        }
        uVar5 = 2;
      }
      FUN_1800e16d4(lVar4,uVar5,plVar7);
    }
  }
  else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
    plVar7 = (longlong *)(param_1 + 0xff18);
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    goto LAB_1800455d6;
  }
  *(undefined1 *)(param_1 + 0x1018a) = 0;
LAB_1800455e7:
  if (*(char *)(param_1 + 0x1018f) != '\0') {
    if (*(char *)(param_1 + 0x1019b) != '\0') {
      lVar4 = *(longlong *)(param_1 + 0xf9b0);
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar2 + 0x88)) {
        iVar1 = *(int *)(lVar2 + 0x67c);
        *(int *)(lVar2 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
           (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
          } while (uVar5 < *(uint *)(lVar2 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))(*(longlong **)(lVar2 + 0x688),4,lVar4)
        ;
        *(undefined1 *)(lVar2 + 0x674) = 1;
        *(longlong *)(lVar2 + 0x88) = lVar4;
      }
    }
    *(undefined1 *)(param_1 + 0x1018f) = 0;
  }
  bVar3 = *(byte *)(param_1 + 0x1018c) | *(byte *)(param_1 + 0x1018d);
  *(byte *)(param_1 + 0x1018c) = bVar3;
  if (bVar3 != 0) {
    if (*(char *)(param_1 + 0x7662) == '\0') {
      if ((*(int *)(param_1 + 0x1016c) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar4 = *(longlong *)(param_1 + 0xf9d0);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar4 != *(longlong *)(lVar2 + 0xa8)) {
          iVar1 = *(int *)(lVar2 + 0x67c);
          *(int *)(lVar2 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
             (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 < *(uint *)(lVar2 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                    (*(longlong **)(lVar2 + 0x688),8,lVar4);
          *(undefined1 *)(lVar2 + 0x674) = 1;
          *(longlong *)(lVar2 + 0xa8) = lVar4;
        }
      }
      pcVar8 = (char *)(param_1 + 0x1018e);
      if ((*(int *)(param_1 + 0x10170) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar4 = *(longlong *)(param_1 + 0xf9d0);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar4 != *(longlong *)(lVar2 + 0xb0)) {
          iVar1 = *(int *)(lVar2 + 0x67c);
          *(int *)(lVar2 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
             (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 < *(uint *)(lVar2 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                    (*(longlong **)(lVar2 + 0x688),9,lVar4);
          *(undefined1 *)(lVar2 + 0x674) = 1;
          *(longlong *)(lVar2 + 0xb0) = lVar4;
        }
      }
      if ((*(int *)(param_1 + 0x10174) != 0) || (*pcVar8 != '\0')) {
        lVar4 = *(longlong *)(param_1 + 0xf9d0);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar4 != *(longlong *)(lVar2 + 0xb8)) {
          iVar1 = *(int *)(lVar2 + 0x67c);
          *(int *)(lVar2 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
             (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 < *(uint *)(lVar2 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                    (*(longlong **)(lVar2 + 0x688),10,lVar4);
          *(undefined1 *)(lVar2 + 0x674) = 1;
          *(longlong *)(lVar2 + 0xb8) = lVar4;
        }
      }
      *(undefined4 *)(param_1 + 0xf680) = 0;
      if (((*(int *)(param_1 + 0x1011c) != 0) || (*(int *)(param_1 + 0x10144) != 0)) ||
         (*pcVar8 != '\0')) {
        lVar4 = *(longlong *)(param_1 + 0xf9e8);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar4 != *(longlong *)(lVar2 + 0xd0)) {
          iVar1 = *(int *)(lVar2 + 0x67c);
          *(int *)(lVar2 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
             (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 < *(uint *)(lVar2 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                    (*(longlong **)(lVar2 + 0x688),0xd,lVar4);
          *(undefined1 *)(lVar2 + 0x674) = 1;
          *(longlong *)(lVar2 + 0xd0) = lVar4;
        }
      }
      if (((*(int *)(param_1 + 0x10120) != 0) || (*(int *)(param_1 + 0x10148) != 0)) ||
         (*pcVar8 != '\0')) {
        lVar4 = *(longlong *)(param_1 + 0xf9e8);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar4 != *(longlong *)(lVar2 + 0xd8)) {
          iVar1 = *(int *)(lVar2 + 0x67c);
          *(int *)(lVar2 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
             (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 < *(uint *)(lVar2 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                    (*(longlong **)(lVar2 + 0x688),0xe,lVar4);
          *(undefined1 *)(lVar2 + 0x674) = 1;
          *(longlong *)(lVar2 + 0xd8) = lVar4;
        }
      }
      if (((*(int *)(param_1 + 0x10124) != 0) || (*(int *)(param_1 + 0x1014c) != 0)) ||
         (*pcVar8 != '\0')) {
        lVar4 = *(longlong *)(param_1 + 0xf9e8);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar4 != *(longlong *)(lVar2 + 0xe0)) {
          iVar1 = *(int *)(lVar2 + 0x67c);
          *(int *)(lVar2 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
             (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 < *(uint *)(lVar2 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                    (*(longlong **)(lVar2 + 0x688),0xf,lVar4);
          *(undefined1 *)(lVar2 + 0x674) = 1;
          *(longlong *)(lVar2 + 0xe0) = lVar4;
        }
      }
      *pcVar8 = '\0';
      *(undefined4 *)(param_1 + 0xf6b8) = 0;
    }
    else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
      lVar4 = *(longlong *)(param_1 + 0xf9d0);
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar2 + 0xa8)) {
        iVar1 = *(int *)(lVar2 + 0x67c);
        *(int *)(lVar2 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
           (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
          } while (uVar5 < *(uint *)(lVar2 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))(*(longlong **)(lVar2 + 0x688),8,lVar4)
        ;
        *(undefined1 *)(lVar2 + 0x674) = 1;
        *(longlong *)(lVar2 + 0xa8) = lVar4;
      }
    }
    *(undefined2 *)(param_1 + 0x1018c) = 0;
  }
  if (((*(char *)(param_1 + 0x10193) != '\0') || (param_3 != '\0')) &&
     (*(char *)(param_1 + 0x7662) == '\0')) {
    if ((*(int *)(param_1 + 0x10160) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar4 = *(longlong *)(param_1 + 0xf9d8);
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar2 + 0xc0)) {
        iVar1 = *(int *)(lVar2 + 0x67c);
        *(int *)(lVar2 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
           (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
          } while (uVar5 < *(uint *)(lVar2 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                  (*(longlong **)(lVar2 + 0x688),0xb,lVar4);
        *(undefined1 *)(lVar2 + 0x674) = 1;
        *(longlong *)(lVar2 + 0xc0) = lVar4;
      }
    }
    if ((*(int *)(param_1 + 0x10164) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar4 = *(longlong *)(param_1 + 0xf9d8);
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar2 + 200)) {
        iVar1 = *(int *)(lVar2 + 0x67c);
        *(int *)(lVar2 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
           (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
          } while (uVar5 < *(uint *)(lVar2 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                  (*(longlong **)(lVar2 + 0x688),0xc,lVar4);
        *(undefined1 *)(lVar2 + 0x674) = 1;
        *(longlong *)(lVar2 + 200) = lVar4;
      }
    }
    if ((*(int *)(param_1 + 0x10110) != 0) || (*(int *)(param_1 + 0x10138) != 0)) {
      lVar4 = *(longlong *)(param_1 + 0xf9f0);
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar2 + 0xe8)) {
        iVar1 = *(int *)(lVar2 + 0x67c);
        *(int *)(lVar2 + 0x67c) = iVar1 + 1;
        if (((iVar1 == 0) && (*(longlong *)(lVar2 + 0xb10) != 0)) &&
           (uVar6 = 0, *(int *)(lVar2 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar2 + 0xba0) + uVar6 * 8))();
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
          } while (uVar5 < *(uint *)(lVar2 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar2 + 0x688) + 0x100))
                  (*(longlong **)(lVar2 + 0x688),0x10,lVar4);
        *(undefined1 *)(lVar2 + 0x674) = 1;
        *(longlong *)(lVar2 + 0xe8) = lVar4;
      }
    }
    *(undefined2 *)(param_1 + 0x10192) = 0;
  }
  return;
}

