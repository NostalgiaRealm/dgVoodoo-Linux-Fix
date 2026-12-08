/*
 * FUN_18000c7b0 at 18000c7b0
 * undefined __cdecl FUN_18000c7b0(longlong * param_1)
 * Address ranges: 18000c7b0-18000c84f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000c7b0(longlong *param_1)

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
        FUN_18000cbb8(lVar2,0x28,*(longlong *)(lVar2 + -8),FUN_18000bfe8);
        thunk_FUN_180060b48((LPVOID)(lVar2 + -8));
      }
    }
    thunk_FUN_180060b48((LPVOID)(lVar1 + -8));
  }
  return;
}

