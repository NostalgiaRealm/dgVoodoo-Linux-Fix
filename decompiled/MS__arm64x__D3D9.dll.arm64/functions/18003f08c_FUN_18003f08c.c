/*
 * FUN_18003f08c at 18003f08c
 * undefined FUN_18003f08c(void)
 * Address ranges: 18003f08c-18003f1c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f08c(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong unaff_x20;
  ulonglong uVar6;
  longlong unaff_x22;
  int in_stack_00000010;
  
  uVar3 = FUN_180045a90(*(longlong *)(unaff_x20 + 0xf6e0) + 0x19d0,&stack0x00000020);
  *(undefined8 *)(unaff_x20 + 0xf920) = uVar3;
  if (*(uint *)(unaff_x20 + 0xe5c) < 2) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(unaff_x20 + 0xe58);
  }
  *(undefined4 *)(unaff_x20 + 0xf928) = uVar4;
  *(undefined1 *)(unaff_x20 + 0x10189) = 1;
  if ((*(char *)(unaff_x22 + 0x68c) != '\0') || (in_stack_00000010 != 0)) {
    lVar5 = *(longlong *)(*(longlong *)(unaff_x20 + 0xf6e0) + 0x1548);
    if ((*(int *)(unaff_x20 + 0xe80) != *(int *)(lVar5 + 0x660)) ||
       (((*(int *)(unaff_x20 + 0xe84) != *(int *)(lVar5 + 0x664) ||
         (*(int *)(unaff_x20 + 0xe88) != *(int *)(lVar5 + 0x668))) ||
        (*(int *)(unaff_x20 + 0xe8c) != *(int *)(lVar5 + 0x66c))))) {
      *(undefined4 *)(lVar5 + 0x660) = *(undefined4 *)(unaff_x20 + 0xe80);
      *(undefined4 *)(lVar5 + 0x664) = *(undefined4 *)(unaff_x20 + 0xe84);
      *(undefined4 *)(lVar5 + 0x668) = *(undefined4 *)(unaff_x20 + 0xe88);
      *(undefined4 *)(lVar5 + 0x66c) = *(undefined4 *)(unaff_x20 + 0xe8c);
      iVar2 = *(int *)(lVar5 + 0x67c);
      *(int *)(lVar5 + 0x67c) = iVar2 + 1;
      if (((iVar2 == 0) && (*(longlong *)(lVar5 + 0xb10) != 0)) &&
         (uVar6 = 0, *(int *)(lVar5 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar5 + 0xba0) + uVar6 * 8))();
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar5 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar5 + 0x688) + 0xb8))
                (*(longlong **)(lVar5 + 0x688),unaff_x20 + 0xe80);
    }
    *(undefined1 *)(unaff_x22 + 0x68c) = 0;
  }
  return;
}

