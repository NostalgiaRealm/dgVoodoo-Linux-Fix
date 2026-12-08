/*
 * FUN_180009428 at 180009428
 * undefined __fastcall FUN_180009428(longlong * param_1)
 * Address ranges: 180009428-18000948b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180009428(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x28;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_18005dc80(*(LPVOID *)(lVar2 + -0x10));
      FUN_18005dc80(*(LPVOID *)(lVar2 + -0x20));
      lVar2 = lVar2 + -0x28;
    }
    FUN_18005dc80((longlong *)(lVar1 + -8));
  }
  return;
}

