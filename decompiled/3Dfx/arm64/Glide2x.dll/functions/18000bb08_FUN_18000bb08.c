/*
 * FUN_18000bb08 at 18000bb08
 * longlong __cdecl FUN_18000bb08(longlong param_1)
 * Address ranges: 18000bb08-18000bba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18000bb08(longlong param_1)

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
      FUN_18000bc88(lVar1,0x28,*(longlong *)(lVar1 + -8),FUN_18000b0b8);
      thunk_FUN_18005fcd8((LPVOID)(lVar1 + -8));
    }
  }
  thunk_FUN_18005fcd8((LPVOID)(param_1 + -8));
  return param_1 + -8;
}

