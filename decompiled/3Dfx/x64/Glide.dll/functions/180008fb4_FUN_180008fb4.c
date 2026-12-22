/*
 * FUN_180008fb4 at 180008fb4
 * undefined __fastcall FUN_180008fb4(longlong * param_1)
 * Address ranges: 180008fb4-18000901b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008fb4(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x18;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_18000901c((longlong *)(lVar2 + -0x10));
      lVar2 = lVar2 + -0x18;
    }
    FUN_18005c7e8((longlong *)(lVar1 + -8));
  }
  return;
}

