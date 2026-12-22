/*
 * FUN_18003e42c at 18003e42c
 * undefined FUN_18003e42c(void)
 * Address ranges: 18003e42c-18003e45b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003e42c(uint param_1)

{
  uint uVar1;
  int iVar2;
  longlong unaff_x19;
  longlong unaff_x20;
  longlong unaff_x21;
  ulonglong unaff_x22;
  longlong unaff_x23;
  longlong unaff_x24;
  undefined8 unaff_x25;
  longlong lVar3;
  char *unaff_x26;
  longlong unaff_x27;
  longlong lVar4;
  ulonglong uVar5;
  
  do {
    (**(code **)**(undefined8 **)(*(longlong *)(unaff_x27 + 0xba0) + (ulonglong)param_1 * 8))();
    param_1 = param_1 + 1;
  } while (param_1 < *(uint *)(unaff_x27 + 0xba8));
  (**(code **)(**(longlong **)(unaff_x27 + 0x688) + 0x100))(*(longlong **)(unaff_x27 + 0x688),8);
  *(undefined8 *)(unaff_x27 + 0xa8) = unaff_x25;
  *(undefined1 *)(unaff_x27 + 0x674) = 1;
  if ((*(int *)(unaff_x19 + 0x10170) != 0) || (*(char *)(unaff_x19 + 0x1018e) != '\0')) {
    lVar3 = *(longlong *)(unaff_x19 + 0xf9d0);
    lVar4 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
    if (lVar3 != *(longlong *)(lVar4 + 0xb0)) {
      iVar2 = *(int *)(lVar4 + 0x67c);
      *(int *)(lVar4 + 0x67c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) && (*(int *)(lVar4 + 0xba8) != 0)) {
        uVar5 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar5 * 8))();
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar4 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))(*(longlong **)(lVar4 + 0x688),9,lVar3);
      *(longlong *)(lVar4 + 0xb0) = lVar3;
      *(undefined1 *)(lVar4 + 0x674) = 1;
    }
  }
  if ((*(int *)(unaff_x19 + 0x10174) != 0) || (*unaff_x26 != '\0')) {
    lVar3 = *(longlong *)(unaff_x19 + 0xf9d0);
    lVar4 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
    if (lVar3 != *(longlong *)(lVar4 + 0xb8)) {
      iVar2 = *(int *)(lVar4 + 0x67c);
      *(int *)(lVar4 + 0x67c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) && (*(int *)(lVar4 + 0xba8) != 0)) {
        uVar5 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar5 * 8))();
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar4 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))(*(longlong **)(lVar4 + 0x688),10,lVar3);
      *(longlong *)(lVar4 + 0xb8) = lVar3;
      *(undefined1 *)(lVar4 + 0x674) = 1;
    }
  }
  *(undefined4 *)(unaff_x24 + 0x3680) = 0;
  if (((*(int *)(unaff_x19 + 0x1011c) != 0) || (*(int *)(unaff_x19 + 0x10144) != 0)) ||
     (*unaff_x26 != '\0')) {
    lVar3 = *(longlong *)(unaff_x19 + 0xf9e8);
    lVar4 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
    if (lVar3 != *(longlong *)(lVar4 + 0xd0)) {
      iVar2 = *(int *)(lVar4 + 0x67c);
      *(int *)(lVar4 + 0x67c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) && (*(int *)(lVar4 + 0xba8) != 0)) {
        uVar5 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar5 * 8))();
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar4 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))(*(longlong **)(lVar4 + 0x688),0xd,lVar3)
      ;
      *(longlong *)(lVar4 + 0xd0) = lVar3;
      *(undefined1 *)(lVar4 + 0x674) = 1;
    }
  }
  if (((*(int *)(unaff_x19 + 0x10120) != 0) || (*(int *)(unaff_x19 + 0x10148) != 0)) ||
     (*unaff_x26 != '\0')) {
    lVar3 = *(longlong *)(unaff_x19 + 0xf9e8);
    lVar4 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
    if (lVar3 != *(longlong *)(lVar4 + 0xd8)) {
      iVar2 = *(int *)(lVar4 + 0x67c);
      *(int *)(lVar4 + 0x67c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) && (*(int *)(lVar4 + 0xba8) != 0)) {
        uVar5 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar5 * 8))();
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar4 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))(*(longlong **)(lVar4 + 0x688),0xe,lVar3)
      ;
      *(longlong *)(lVar4 + 0xd8) = lVar3;
      *(undefined1 *)(lVar4 + 0x674) = 1;
    }
  }
  if (((*(int *)(unaff_x19 + 0x10124) != 0) || (*(int *)(unaff_x19 + 0x1014c) != 0)) ||
     (*unaff_x26 != '\0')) {
    lVar3 = *(longlong *)(unaff_x19 + 0xf9e8);
    lVar4 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
    if (lVar3 != *(longlong *)(lVar4 + 0xe0)) {
      iVar2 = *(int *)(lVar4 + 0x67c);
      *(int *)(lVar4 + 0x67c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(longlong *)(lVar4 + 0xb10) != 0)) && (*(int *)(lVar4 + 0xba8) != 0)) {
        uVar5 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar4 + 0xba0) + uVar5 * 8))();
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar4 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar4 + 0x688) + 0x100))(*(longlong **)(lVar4 + 0x688),0xf,lVar3)
      ;
      *(longlong *)(lVar4 + 0xe0) = lVar3;
      *(undefined1 *)(lVar4 + 0x674) = 1;
    }
  }
  *(undefined4 *)(unaff_x24 + 0x36b8) = 0;
  *unaff_x26 = '\0';
  *(undefined1 *)(unaff_x20 + 0x18c) = 0;
  *(undefined1 *)(unaff_x21 + 0x18d) = 0;
  if (((*(char *)(unaff_x19 + 0x10193) != '\0') || ((unaff_x22 & 1) != 0)) &&
     (*(char *)(unaff_x19 + 0x7662) == '\0')) {
    if ((*(int *)(unaff_x19 + 0x10160) != 0) || (*(char *)(unaff_x19 + 0x10192) != '\0')) {
      lVar4 = *(longlong *)(unaff_x19 + 0xf9d8);
      lVar3 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar3 + 0xc0)) {
        iVar2 = *(int *)(lVar3 + 0x67c);
        *(int *)(lVar3 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
           (uVar5 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar5 * 8))();
            uVar1 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar3 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x100))
                  (*(longlong **)(lVar3 + 0x688),0xb,lVar4);
        *(longlong *)(lVar3 + 0xc0) = lVar4;
        *(undefined1 *)(lVar3 + 0x674) = 1;
      }
    }
    if ((*(int *)(unaff_x19 + 0x10164) != 0) || (*(char *)(unaff_x19 + 0x10192) != '\0')) {
      lVar4 = *(longlong *)(unaff_x19 + 0xf9d8);
      lVar3 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar3 + 200)) {
        iVar2 = *(int *)(lVar3 + 0x67c);
        *(int *)(lVar3 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
           (uVar5 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar5 * 8))();
            uVar1 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar3 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x100))
                  (*(longlong **)(lVar3 + 0x688),0xc,lVar4);
        *(longlong *)(lVar3 + 200) = lVar4;
        *(undefined1 *)(lVar3 + 0x674) = 1;
      }
    }
    if ((*(int *)(unaff_x19 + 0x10110) != 0) || (*(int *)(unaff_x19 + 0x10138) != 0)) {
      lVar4 = *(longlong *)(unaff_x23 + 0x79f0);
      lVar3 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
      if (lVar4 != *(longlong *)(lVar3 + 0xe8)) {
        iVar2 = *(int *)(lVar3 + 0x67c);
        *(int *)(lVar3 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
           (uVar5 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar5 * 8))();
            uVar1 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar3 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x100))
                  (*(longlong **)(lVar3 + 0x688),0x10,lVar4);
        *(longlong *)(lVar3 + 0xe8) = lVar4;
        *(undefined1 *)(lVar3 + 0x674) = 1;
      }
    }
    *(undefined1 *)(unaff_x19 + 0x10193) = 0;
    *(undefined1 *)(unaff_x19 + 0x10192) = 0;
  }
  return;
}

