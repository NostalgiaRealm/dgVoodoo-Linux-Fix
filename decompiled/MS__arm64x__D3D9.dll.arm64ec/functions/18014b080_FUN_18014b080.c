/*
 * FUN_18014b080 at 18014b080
 * undefined FUN_18014b080(void)
 * Address ranges: 18014b080-18014b16f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014b080(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong unaff_x19;
  longlong unaff_x20;
  code *unaff_x21;
  uint uVar5;
  int in_stack_00000010;
  
  uVar2 = FUN_1801521d0(*(longlong *)(unaff_x19 + 0xf6e0) + 0x19d0,&stack0x00000018);
  *(undefined8 *)(unaff_x19 + 0xf920) = uVar2;
  if (*(uint *)(unaff_x19 + 0xe5c) < 2) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(unaff_x19 + 0xe58);
  }
  *(undefined4 *)(unaff_x19 + 0xf928) = uVar4;
  *(undefined1 *)(unaff_x19 + 0x10189) = 1;
  if ((*(char *)(unaff_x20 + 0x68c) != '\0') || (in_stack_00000010 != 0)) {
    lVar3 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
    if ((*(int *)(unaff_x19 + 0xe80) != *(int *)(lVar3 + 0x660)) ||
       (((*(int *)(unaff_x19 + 0xe84) != *(int *)(lVar3 + 0x664) ||
         (*(int *)(unaff_x19 + 0xe88) != *(int *)(lVar3 + 0x668))) ||
        (*(int *)(unaff_x19 + 0xe8c) != *(int *)(lVar3 + 0x66c))))) {
      *(undefined4 *)(lVar3 + 0x660) = *(undefined4 *)(unaff_x19 + 0xe80);
      *(undefined4 *)(lVar3 + 0x664) = *(undefined4 *)(unaff_x19 + 0xe84);
      *(undefined4 *)(lVar3 + 0x668) = *(undefined4 *)(unaff_x19 + 0xe88);
      *(undefined4 *)(lVar3 + 0x66c) = *(undefined4 *)(unaff_x19 + 0xe8c);
      iVar1 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar1 + 1;
      if (((iVar1 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) && (*(int *)(lVar3 + 0xba8) != 0)) {
        uVar5 = 0;
        do {
          (*unaff_x21)();
          (*extraout_x11)();
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(lVar3 + 0xba8));
      }
      uVar2 = (*unaff_x21)(0x18021e000);
      (*extraout_x11_00)(uVar2,unaff_x19 + 0xe80);
    }
    *(undefined1 *)(unaff_x20 + 0x68c) = 0;
  }
  return;
}

