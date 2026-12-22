/*
 * FUN_180045f34 at 180045f34
 * undefined FUN_180045f34(void)
 * Address ranges: 180045f34-180045f9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045f34(void)

{
  longlong lVar1;
  ulonglong unaff_x20;
  longlong lVar2;
  longlong *unaff_x21;
  ulonglong unaff_x22;
  undefined8 unaff_x24;
  
  lVar2 = (unaff_x22 & 0xffffffff) * (unaff_x20 & 0xffffffff);
  *(undefined8 *)(*unaff_x21 + lVar2) = unaff_x24;
  thunk_FUN_1800013f0(lVar2 + *unaff_x21 + 8);
  lVar1 = FUN_1800ffaf8(0x148);
  if (lVar1 != 0) {
    thunk_FUN_1800013f0();
  }
  *(longlong *)(lVar2 + *unaff_x21 + 0x150) = lVar1;
  *(int *)((longlong)unaff_x21 + 0xc) = *(int *)((longlong)unaff_x21 + 0xc) + 1;
  return;
}

