/*
 * FUN_180039ea8 at 180039ea8
 * undefined __cdecl FUN_180039ea8(longlong * param_1)
 * Address ranges: 180039ea8-180039f47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039ea8(longlong *param_1)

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
        FUN_18000d720(lVar2,0x28,*(longlong *)(lVar2 + -8),FUN_1800396d0);
        thunk_FUN_180063220((LPVOID)(lVar2 + -8));
      }
    }
    thunk_FUN_180063220((LPVOID)(lVar1 + -8));
  }
  return;
}

