/*
 * FUN_18014fbac at 18014fbac
 * undefined FUN_18014fbac(void)
 * Address ranges: 18014fbac-18014fbef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18014fbac(uint param_1)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong unaff_x19;
  longlong unaff_x20;
  code *unaff_x26;
  undefined4 uStack0000000000000018;
  undefined4 uStack000000000000001c;
  undefined4 in_stack_00000020;
  
  do {
    (*unaff_x26)();
    (*extraout_x11)();
    param_1 = param_1 + 1;
  } while (param_1 < *(uint *)(unaff_x20 + 0xba8));
  uVar2 = (*unaff_x26)(0x18021e000);
  (*extraout_x11_00)(uVar2,in_stack_00000020,1,uStack000000000000001c,uStack0000000000000018,0);
  cVar1 = *(char *)(unaff_x20 + 0x674);
  *(undefined1 *)(unaff_x20 + 0x674) = 0;
  iVar3 = 8;
  if (cVar1 == '\0') {
    iVar3 = 1;
  }
  iVar3 = iVar3 + *(int *)(unaff_x20 + 0x678);
  *(int *)(unaff_x20 + 0x678) = iVar3;
  if (((*(int *)(unaff_x20 + 0x680) <= iVar3) && (*(longlong *)(unaff_x20 + 0xb10) != 0)) &&
     (*(int *)(unaff_x20 + 0x684) == 0)) {
    FUN_1801ffee8(unaff_x20 + 8,0);
  }
  lVar4 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
  iVar3 = *(int *)(lVar4 + 0x684) + -1;
  *(int *)(lVar4 + 0x684) = iVar3;
  if ((iVar3 == 0) && (*(int *)(lVar4 + 0x680) <= *(int *)(lVar4 + 0x678))) {
    FUN_1801ffee8(lVar4 + 8,0);
  }
  FUN_18014f890();
  *(undefined4 *)(unaff_x19 + 0x30) = 0;
  *(undefined8 *)(unaff_x19 + 0x34) = 0;
  *(undefined8 *)(unaff_x19 + 0x3c) = 0;
  *(undefined8 *)(unaff_x19 + 0x44) = 0;
  *(undefined4 *)(unaff_x19 + 0x4c) = 0;
  return 0;
}

