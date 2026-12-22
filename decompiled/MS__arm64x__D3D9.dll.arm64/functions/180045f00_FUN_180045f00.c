/*
 * FUN_180045f00 at 180045f00
 * undefined FUN_180045f00(void)
 * Address ranges: 180045f00-180045f07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045f00(void)

{
  longlong lVar1;
  uint unaff_w19;
  ulonglong unaff_x20;
  longlong lVar2;
  longlong *unaff_x21;
  uint unaff_w22;
  undefined8 unaff_x24;
  
  while (unaff_w22 < unaff_w19) {
    thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)unaff_w19 * (unaff_x20 & 0xffffffff),
                        *unaff_x21 + (ulonglong)(unaff_w19 - 1) * (unaff_x20 & 0xffffffff),0x158);
    unaff_w19 = unaff_w19 - 1;
  }
  lVar2 = (ulonglong)unaff_w22 * (unaff_x20 & 0xffffffff);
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

