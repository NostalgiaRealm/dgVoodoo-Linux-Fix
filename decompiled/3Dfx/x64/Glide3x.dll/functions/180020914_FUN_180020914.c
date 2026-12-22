/*
 * FUN_180020914 at 180020914
 * undefined __fastcall FUN_180020914(longlong param_1)
 * Address ranges: 180020914-18002096e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020914(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = (longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340) + 0x1a18);
    FUN_1800429c8(plVar1,*(longlong *)(param_1 + 0x2a0 + lVar2 * 8));
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  FUN_180046cec(plVar1,2,param_1 + 0x2a0);
  return;
}

