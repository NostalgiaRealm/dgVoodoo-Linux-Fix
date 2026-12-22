/*
 * FUN_1800d0674 at 1800d0674
 * undefined __fastcall FUN_1800d0674(longlong * param_1)
 * Address ranges: 1800d0674-1800d06db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d0674(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x18;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_1800d06dc((longlong *)(lVar2 + -0x10));
      lVar2 = lVar2 + -0x18;
    }
    FUN_1800f9cf0((longlong *)(lVar1 + -8));
  }
  return;
}

