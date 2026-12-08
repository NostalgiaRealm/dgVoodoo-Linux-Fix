/*
 * FUN_140017ae0 at 140017ae0
 * longlong __cdecl FUN_140017ae0(longlong param_1)
 * Address ranges: 140017ae0-140017b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_140017ae0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + -8);
  lVar3 = param_1 + lVar2 * 0x18;
  while (lVar2 != 0) {
    lVar1 = *(longlong *)(lVar3 + -0x10);
    lVar2 = lVar2 + -1;
    lVar3 = lVar3 + -0x18;
    if (lVar1 != 0) {
      FUN_140013f80(lVar1,0x28,*(longlong *)(lVar1 + -8),FUN_1400170a0);
      thunk_FUN_140024c28((LPVOID)(lVar1 + -8));
    }
  }
  thunk_FUN_140024c28((LPVOID)(param_1 + -8));
  return param_1 + -8;
}

