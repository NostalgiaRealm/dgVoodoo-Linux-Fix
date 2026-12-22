/*
 * FUN_14001637c at 14001637c
 * undefined __fastcall FUN_14001637c(longlong * param_1)
 * Address ranges: 14001637c-1400163e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001637c(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x18;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_1400163e4((longlong *)(lVar2 + -0x10));
      lVar2 = lVar2 + -0x18;
    }
    FUN_140024c18((longlong *)(lVar1 + -8));
  }
  return;
}

