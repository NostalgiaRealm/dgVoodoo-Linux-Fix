/*
 * FUN_180046040 at 180046040
 * undefined __fastcall FUN_180046040(longlong param_1, undefined8 param_2, char param_3)
 * Address ranges: 180046040-180046b37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046040(longlong param_1,undefined8 param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte bVar9;
  uint uVar10;
  
  if ((*(char *)(param_1 + 0x1018a) == '\0') && (param_3 == '\0')) goto LAB_180046390;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    bVar9 = -(*(longlong *)(param_1 + 0xff20) != 0) & 2U | *(longlong *)(param_1 + 0xff18) != 0;
    if (bVar9 != 0) {
      if (bVar9 == 1) {
        uVar10 = *(uint *)(lVar3 + 0x44);
        uVar7 = 0;
        uVar6 = 0;
        if (uVar10 != 0) {
          do {
            if (*(longlong *)(lVar3 + 0x48 + uVar7 * 8) == *(longlong *)(param_1 + 0xff18))
            goto LAB_180046384;
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar6;
          } while (uVar6 < uVar10);
        }
        if (uVar6 == uVar10) {
          iVar2 = *(int *)(lVar3 + 0x67c);
          *(int *)(lVar3 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar3 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar3 + 0x688) + 0xe0))
                    (*(longlong **)(lVar3 + 0x688),1,param_1 + 0xff18);
          *(undefined1 *)(lVar3 + 0x674) = 1;
          *(undefined4 *)(lVar3 + 0x44) = 1;
          uVar5 = *(undefined8 *)(param_1 + 0xff18);
          goto LAB_18004637b;
        }
      }
      else {
        uVar10 = *(uint *)(lVar3 + 0x44);
        if (bVar9 != 2) {
          uVar7 = 0;
LAB_180046198:
          uVar8 = 0;
          uVar6 = 0;
          if (uVar10 != 0) {
            do {
              if (*(longlong *)(lVar3 + 0x48 + uVar8 * 8) ==
                  *(longlong *)(param_1 + 0xff18 + uVar7 * 8)) goto LAB_1800461b7;
              uVar6 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar6;
            } while (uVar6 < uVar10);
          }
          if (uVar6 != uVar10) goto LAB_1800461b7;
          iVar2 = *(int *)(lVar3 + 0x67c);
          *(int *)(lVar3 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar3 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar3 + 0x688) + 0xe0))
                    (*(longlong **)(lVar3 + 0x688),2,param_1 + 0xff18);
          *(undefined1 *)(lVar3 + 0x674) = 1;
          *(undefined4 *)(lVar3 + 0x44) = 2;
          uVar5 = *(undefined8 *)(param_1 + 0xff20);
          *(undefined8 *)(lVar3 + 0x48) = *(undefined8 *)(param_1 + 0xff18);
          *(undefined8 *)(lVar3 + 0x50) = uVar5;
          goto LAB_180046384;
        }
        uVar7 = 0;
        uVar6 = 0;
        if (uVar10 != 0) {
          do {
            if (*(longlong *)(lVar3 + 0x48 + uVar7 * 8) == *(longlong *)(param_1 + 0xff20))
            goto LAB_180046384;
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar6;
          } while (uVar6 < uVar10);
        }
        if (uVar6 == uVar10) {
          iVar2 = *(int *)(lVar3 + 0x67c);
          *(int *)(lVar3 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar3 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar3 + 0x688) + 0xe0))
                    (*(longlong **)(lVar3 + 0x688),1,param_1 + 0xff20);
          *(undefined1 *)(lVar3 + 0x674) = 1;
          *(undefined4 *)(lVar3 + 0x44) = 1;
          uVar5 = *(undefined8 *)(param_1 + 0xff20);
LAB_18004637b:
          *(undefined8 *)(lVar3 + 0x48) = uVar5;
        }
      }
    }
  }
  else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
    uVar7 = 0;
    uVar6 = 0;
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    uVar10 = *(uint *)(lVar3 + 0x44);
    if (uVar10 != 0) {
      do {
        if (*(longlong *)(lVar3 + 0x48 + uVar7 * 8) == *(longlong *)(param_1 + 0xff18))
        goto LAB_180046384;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < uVar10);
    }
    if (uVar6 == uVar10) {
      iVar2 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
         (uVar7 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar7 * 8))();
          uVar10 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar10;
        } while (uVar10 < *(uint *)(lVar3 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0xe0))
                (*(longlong **)(lVar3 + 0x688),1,param_1 + 0xff18);
      *(undefined1 *)(lVar3 + 0x674) = 1;
      *(undefined4 *)(lVar3 + 0x44) = 1;
      *(undefined8 *)(lVar3 + 0x48) = *(undefined8 *)(param_1 + 0xff18);
    }
  }
LAB_180046384:
  *(undefined1 *)(param_1 + 0x1018a) = 0;
LAB_180046390:
  if (*(char *)(param_1 + 0x1018f) != '\0') {
    if (*(char *)(param_1 + 0x1019b) != '\0') {
      lVar3 = *(longlong *)(param_1 + 0xf9b0);
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar3 != *(longlong *)(lVar4 + 0x88)) {
        iVar2 = *(int *)(lVar4 + 0x67c);
        *(int *)(lVar4 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
           (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
            uVar10 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(lVar4 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))(*(longlong **)(lVar4 + 0x688),4,lVar3)
        ;
        *(undefined1 *)(lVar4 + 0x674) = 1;
        *(longlong *)(lVar4 + 0x88) = lVar3;
      }
    }
    *(undefined1 *)(param_1 + 0x1018f) = 0;
  }
  pbVar1 = (byte *)(param_1 + 0x1018c);
  *pbVar1 = *pbVar1 | *(byte *)(param_1 + 0x1018d);
  if (*pbVar1 != 0) {
    if (*(char *)(param_1 + 0x7662) == '\0') {
      if ((*(int *)(param_1 + 0x1016c) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar3 = *(longlong *)(param_1 + 0xf9d0);
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar3 != *(longlong *)(lVar4 + 0xa8)) {
          iVar2 = *(int *)(lVar4 + 0x67c);
          *(int *)(lVar4 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar4 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                    (*(longlong **)(lVar4 + 0x688),8,lVar3);
          *(undefined1 *)(lVar4 + 0x674) = 1;
          *(longlong *)(lVar4 + 0xa8) = lVar3;
        }
      }
      if ((*(int *)(param_1 + 0x10170) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar3 = *(longlong *)(param_1 + 0xf9d0);
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar3 != *(longlong *)(lVar4 + 0xb0)) {
          iVar2 = *(int *)(lVar4 + 0x67c);
          *(int *)(lVar4 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar4 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                    (*(longlong **)(lVar4 + 0x688),9,lVar3);
          *(undefined1 *)(lVar4 + 0x674) = 1;
          *(longlong *)(lVar4 + 0xb0) = lVar3;
        }
      }
      if ((*(int *)(param_1 + 0x10174) != 0) || (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar3 = *(longlong *)(param_1 + 0xf9d0);
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar3 != *(longlong *)(lVar4 + 0xb8)) {
          iVar2 = *(int *)(lVar4 + 0x67c);
          *(int *)(lVar4 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar4 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                    (*(longlong **)(lVar4 + 0x688),10,lVar3);
          *(undefined1 *)(lVar4 + 0x674) = 1;
          *(longlong *)(lVar4 + 0xb8) = lVar3;
        }
      }
      *(undefined4 *)(param_1 + 0xf680) = 0;
      if (((*(int *)(param_1 + 0x1011c) != 0) || (*(int *)(param_1 + 0x10144) != 0)) ||
         (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar3 = *(longlong *)(param_1 + 0xf9e8);
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar3 != *(longlong *)(lVar4 + 0xd0)) {
          iVar2 = *(int *)(lVar4 + 0x67c);
          *(int *)(lVar4 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar4 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                    (*(longlong **)(lVar4 + 0x688),0xd,lVar3);
          *(undefined1 *)(lVar4 + 0x674) = 1;
          *(longlong *)(lVar4 + 0xd0) = lVar3;
        }
      }
      if (((*(int *)(param_1 + 0x10120) != 0) || (*(int *)(param_1 + 0x10148) != 0)) ||
         (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar3 = *(longlong *)(param_1 + 0xf9e8);
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar3 != *(longlong *)(lVar4 + 0xd8)) {
          iVar2 = *(int *)(lVar4 + 0x67c);
          *(int *)(lVar4 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar4 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                    (*(longlong **)(lVar4 + 0x688),0xe,lVar3);
          *(undefined1 *)(lVar4 + 0x674) = 1;
          *(longlong *)(lVar4 + 0xd8) = lVar3;
        }
      }
      if (((*(int *)(param_1 + 0x10124) != 0) || (*(int *)(param_1 + 0x1014c) != 0)) ||
         (*(char *)(param_1 + 0x1018e) != '\0')) {
        lVar3 = *(longlong *)(param_1 + 0xf9e8);
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar3 != *(longlong *)(lVar4 + 0xe0)) {
          iVar2 = *(int *)(lVar4 + 0x67c);
          *(int *)(lVar4 + 0x67c) = iVar2 + 1;
          if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
             (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
              uVar10 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar4 + 0xba8));
          }
          (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                    (*(longlong **)(lVar4 + 0x688),0xf,lVar3);
          *(undefined1 *)(lVar4 + 0x674) = 1;
          *(longlong *)(lVar4 + 0xe0) = lVar3;
        }
      }
      *(undefined4 *)(param_1 + 0xf6b8) = 0;
      *(undefined1 *)(param_1 + 0x1018e) = 0;
    }
    else if (*(longlong *)(param_1 + 0xfcb8) != 0) {
      lVar3 = *(longlong *)(param_1 + 0xf9d0);
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar3 != *(longlong *)(lVar4 + 0xa8)) {
        iVar2 = *(int *)(lVar4 + 0x67c);
        *(int *)(lVar4 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
           (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
            uVar10 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(lVar4 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))(*(longlong **)(lVar4 + 0x688),8,lVar3)
        ;
        *(undefined1 *)(lVar4 + 0x674) = 1;
        *(longlong *)(lVar4 + 0xa8) = lVar3;
      }
    }
    *(undefined2 *)(param_1 + 0x1018c) = 0;
  }
  if (((*(char *)(param_1 + 0x10193) != '\0') || (param_3 != '\0')) &&
     (*(char *)(param_1 + 0x7662) == '\0')) {
    if ((*(int *)(param_1 + 0x10160) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar3 = *(longlong *)(param_1 + 0xf9d8);
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar3 != *(longlong *)(lVar4 + 0xc0)) {
        iVar2 = *(int *)(lVar4 + 0x67c);
        *(int *)(lVar4 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
           (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
            uVar10 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(lVar4 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                  (*(longlong **)(lVar4 + 0x688),0xb,lVar3);
        *(undefined1 *)(lVar4 + 0x674) = 1;
        *(longlong *)(lVar4 + 0xc0) = lVar3;
      }
    }
    if ((*(int *)(param_1 + 0x10164) != 0) || (*(char *)(param_1 + 0x10192) != '\0')) {
      lVar3 = *(longlong *)(param_1 + 0xf9d8);
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar3 != *(longlong *)(lVar4 + 200)) {
        iVar2 = *(int *)(lVar4 + 0x67c);
        *(int *)(lVar4 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
           (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
            uVar10 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(lVar4 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                  (*(longlong **)(lVar4 + 0x688),0xc,lVar3);
        *(undefined1 *)(lVar4 + 0x674) = 1;
        *(longlong *)(lVar4 + 200) = lVar3;
      }
    }
    if ((*(int *)(param_1 + 0x10110) != 0) || (*(int *)(param_1 + 0x10138) != 0)) {
      lVar3 = *(longlong *)(param_1 + 0xf9f0);
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (lVar3 != *(longlong *)(lVar4 + 0xe8)) {
        iVar2 = *(int *)(lVar4 + 0x67c);
        *(int *)(lVar4 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) &&
           (uVar7 = 0, *(int *)(lVar4 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar7 * 8))();
            uVar10 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(lVar4 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))
                  (*(longlong **)(lVar4 + 0x688),0x10,lVar3);
        *(undefined1 *)(lVar4 + 0x674) = 1;
        *(longlong *)(lVar4 + 0xe8) = lVar3;
      }
    }
    *(undefined2 *)(param_1 + 0x10192) = 0;
  }
  return;
LAB_1800461b7:
  uVar6 = (int)uVar7 + 1;
  uVar7 = (ulonglong)uVar6;
  if (1 < uVar6) goto LAB_180046384;
  goto LAB_180046198;
}

