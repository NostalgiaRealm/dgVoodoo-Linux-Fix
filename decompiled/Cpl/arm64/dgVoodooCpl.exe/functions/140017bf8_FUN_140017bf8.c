/*
 * FUN_140017bf8 at 140017bf8
 * undefined __cdecl FUN_140017bf8(longlong * param_1)
 * Address ranges: 140017bf8-140017c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140017bf8(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar4 = lVar1 + lVar3 * 0x18;
    while (lVar3 != 0) {
      lVar2 = *(longlong *)(lVar4 + -0x10);
      lVar3 = lVar3 + -1;
      lVar4 = lVar4 + -0x18;
      if (lVar2 != 0) {
        FUN_1400142a8(lVar2,0x28,*(longlong *)(lVar2 + -8),FUN_140017378);
        thunk_FUN_1400257c0((LPVOID)(lVar2 + -8));
      }
    }
    thunk_FUN_1400257c0((LPVOID)(lVar1 + -8));
  }
  return;
}

