/*
 * FUN_18000b880 at 18000b880
 * undefined __cdecl FUN_18000b880(longlong * param_1)
 * Address ranges: 18000b880-18000b91f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b880(longlong *param_1)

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
        FUN_18000bc88(lVar2,0x28,*(longlong *)(lVar2 + -8),FUN_18000b0b8);
        thunk_FUN_18005fcd8((LPVOID)(lVar2 + -8));
      }
    }
    thunk_FUN_18005fcd8((LPVOID)(lVar1 + -8));
  }
  return;
}

