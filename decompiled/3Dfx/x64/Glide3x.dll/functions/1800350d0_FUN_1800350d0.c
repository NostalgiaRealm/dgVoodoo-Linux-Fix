/*
 * FUN_1800350d0 at 1800350d0
 * undefined __fastcall FUN_1800350d0(longlong * param_1)
 * Address ranges: 1800350d0-180035137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800350d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x18;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_180035138((longlong *)(lVar2 + -0x10));
      lVar2 = lVar2 + -0x18;
    }
    FUN_18005f508((longlong *)(lVar1 + -8));
  }
  return;
}

