/*
 * FUN_180027ee8 at 180027ee8
 * undefined __fastcall FUN_180027ee8(longlong * param_1)
 * Address ranges: 180027ee8-180027f4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027ee8(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  lVar2 = param_1[7];
  FUN_18002f194(lVar1 + 0x3b60,0,0);
  if (param_1 + 1 != (longlong *)0x0) {
    FUN_1800499ec(*(longlong *)(*(longlong *)(lVar1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(lVar1 + 0x3200),*(longlong *)(lVar1 + 0x31c0) + 0x1710,
                  (longlong)(param_1 + 1),(int)lVar2);
  }
  return;
}

