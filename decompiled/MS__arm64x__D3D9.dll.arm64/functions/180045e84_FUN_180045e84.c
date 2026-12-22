/*
 * FUN_180045e84 at 180045e84
 * undefined FUN_180045e84(void)
 * Address ranges: 180045e84-180045eff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045e84(void)

{
  uint uVar1;
  longlong lVar2;
  uint unaff_w19;
  ulonglong unaff_x20;
  longlong lVar3;
  longlong *unaff_x21;
  uint unaff_w22;
  undefined8 unaff_x24;
  
  do {
    thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)unaff_w19 * (unaff_x20 & 0xffffffff),
                        *unaff_x21 + (ulonglong)(unaff_w19 - 1) * (unaff_x20 & 0xffffffff),0x158);
    thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)(unaff_w19 - 1) * (unaff_x20 & 0xffffffff),
                        *unaff_x21 + (ulonglong)(unaff_w19 - 2) * (unaff_x20 & 0xffffffff),0x158);
    uVar1 = unaff_w19 - 3;
    thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)(unaff_w19 - 2) * (unaff_x20 & 0xffffffff),
                        *unaff_x21 + (ulonglong)uVar1 * (unaff_x20 & 0xffffffff),0x158);
    unaff_w19 = unaff_w19 - 4;
    thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)uVar1 * (unaff_x20 & 0xffffffff),
                        *unaff_x21 + (ulonglong)unaff_w19 * (unaff_x20 & 0xffffffff),0x158);
  } while (unaff_w22 + 3 < unaff_w19);
  while (unaff_w22 < unaff_w19) {
    thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)unaff_w19 * (unaff_x20 & 0xffffffff),
                        *unaff_x21 + (ulonglong)(unaff_w19 - 1) * (unaff_x20 & 0xffffffff),0x158);
    unaff_w19 = unaff_w19 - 1;
  }
  lVar3 = (ulonglong)unaff_w22 * (unaff_x20 & 0xffffffff);
  *(undefined8 *)(*unaff_x21 + lVar3) = unaff_x24;
  thunk_FUN_1800013f0(lVar3 + *unaff_x21 + 8);
  lVar2 = FUN_1800ffaf8(0x148);
  if (lVar2 != 0) {
    thunk_FUN_1800013f0();
  }
  *(longlong *)(lVar3 + *unaff_x21 + 0x150) = lVar2;
  *(int *)((longlong)unaff_x21 + 0xc) = *(int *)((longlong)unaff_x21 + 0xc) + 1;
  return;
}

