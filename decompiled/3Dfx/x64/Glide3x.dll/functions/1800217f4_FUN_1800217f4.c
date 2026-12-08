/*
 * FUN_1800217f4 at 1800217f4
 * undefined __fastcall FUN_1800217f4(longlong param_1)
 * Address ranges: 1800217f4-18002184f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800217f4(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = (longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340) + 0x1a18);
    FUN_180043f90(plVar1,*(longlong *)(param_1 + 0x2a0 + lVar2 * 8));
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  FUN_180048184(plVar1,2,param_1 + 0x2a0);
  return;
}

