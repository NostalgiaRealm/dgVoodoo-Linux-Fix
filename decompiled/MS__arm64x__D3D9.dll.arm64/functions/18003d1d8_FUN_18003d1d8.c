/*
 * FUN_18003d1d8 at 18003d1d8
 * undefined FUN_18003d1d8(void)
 * Address ranges: 18003d1d8-18003d26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003d1d8(void)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong unaff_x24;
  longlong unaff_x26;
  longlong in_stack_00000040;
  
  if ((*(char *)(unaff_x26 + 0x689) != '\0') &&
     (plVar2 = *(longlong **)(unaff_x24 + 0x7cb8), plVar2 != (longlong *)0x0)) {
    uVar1 = (**(code **)(*plVar2 + 0x118))(plVar2,0,0);
    if (uVar1 != 0xffffffff) {
      lVar4 = *(longlong *)(*(longlong *)(unaff_x24 + 0x76e0) + 0x1970);
      plVar2 = *(longlong **)(*(longlong *)(lVar4 + 0x50) + (ulonglong)(uVar1 >> 0x10) * 0x10);
      (**(code **)(*plVar2 + 0x48))(plVar2,&stack0x00000040);
      *(ulonglong *)(unaff_x24 + 0x7b18) =
           in_stack_00000040 + (ulonglong)(*(int *)(lVar4 + 0x20) * (uVar1 & 0xffff));
      uVar3 = (**(code **)(**(longlong **)(unaff_x24 + 0x7cb8) + 0xf8))();
      *(undefined8 *)(unaff_x24 + 0x7e90) = uVar3;
      FUN_18003c0a0();
      uVar3 = FUN_18003d274();
      return uVar3;
    }
  }
  return 0;
}

