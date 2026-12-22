/*
 * FUN_180045e24 at 180045e24
 * undefined FUN_180045e24(void)
 * Address ranges: 180045e24-180045e53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045e24(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong unaff_x19;
  ulonglong unaff_x20;
  longlong lVar4;
  longlong *unaff_x21;
  uint unaff_w22;
  undefined8 unaff_x24;
  
  do {
    thunk_FUN_1800013f0(unaff_x19 + (ulonglong)param_1 * (unaff_x20 & 0xffffffff),
                        *unaff_x21 + (ulonglong)param_1 * (unaff_x20 & 0xffffffff),0x158);
    param_1 = param_1 + 1;
  } while (param_1 < *(uint *)(unaff_x21 + 1));
  thunk_FUN_1800ffb38(*unaff_x21);
  *unaff_x21 = unaff_x19;
  *(int *)(unaff_x21 + 1) = (int)unaff_x21[1] << 1;
  uVar3 = *(uint *)((longlong)unaff_x21 + 0xc);
  if (unaff_w22 < uVar3) {
    if (3 < uVar3 - unaff_w22) {
      do {
        thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)uVar3 * (unaff_x20 & 0xffffffff),
                            *unaff_x21 + (ulonglong)(uVar3 - 1) * (unaff_x20 & 0xffffffff),0x158);
        thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)(uVar3 - 1) * (unaff_x20 & 0xffffffff),
                            *unaff_x21 + (ulonglong)(uVar3 - 2) * (unaff_x20 & 0xffffffff),0x158);
        uVar1 = uVar3 - 3;
        thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)(uVar3 - 2) * (unaff_x20 & 0xffffffff),
                            *unaff_x21 + (ulonglong)uVar1 * (unaff_x20 & 0xffffffff),0x158);
        uVar3 = uVar3 - 4;
        thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)uVar1 * (unaff_x20 & 0xffffffff),
                            *unaff_x21 + (ulonglong)uVar3 * (unaff_x20 & 0xffffffff),0x158);
      } while (unaff_w22 + 3 < uVar3);
      if (uVar3 <= unaff_w22) goto FUN_180045f34;
    }
    do {
      uVar1 = uVar3 - 1;
      thunk_FUN_1800013f0(*unaff_x21 + (ulonglong)uVar3 * (unaff_x20 & 0xffffffff),
                          *unaff_x21 + (ulonglong)uVar1 * (unaff_x20 & 0xffffffff),0x158);
      uVar3 = uVar1;
    } while (unaff_w22 < uVar1);
  }
FUN_180045f34:
  lVar4 = (ulonglong)unaff_w22 * (unaff_x20 & 0xffffffff);
  *(undefined8 *)(*unaff_x21 + lVar4) = unaff_x24;
  thunk_FUN_1800013f0(lVar4 + *unaff_x21 + 8);
  lVar2 = FUN_1800ffaf8(0x148);
  if (lVar2 != 0) {
    thunk_FUN_1800013f0();
  }
  *(longlong *)(lVar4 + *unaff_x21 + 0x150) = lVar2;
  *(int *)((longlong)unaff_x21 + 0xc) = *(int *)((longlong)unaff_x21 + 0xc) + 1;
  return;
}

