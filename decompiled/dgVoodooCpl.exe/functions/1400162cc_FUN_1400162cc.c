/*
 * FUN_1400162cc at 1400162cc
 * undefined __fastcall FUN_1400162cc(longlong * param_1)
 * Address ranges: 1400162cc-14001632f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400162cc(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x28;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_140024510(*(LPVOID *)(lVar2 + -0x10));
      FUN_140024510(*(LPVOID *)(lVar2 + -0x20));
      lVar2 = lVar2 + -0x28;
    }
    FUN_140024510((longlong *)(lVar1 + -8));
  }
  return;
}

