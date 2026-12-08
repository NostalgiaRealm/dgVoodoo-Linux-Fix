/*
 * FUN_100923cc at 100923cc
 * undefined __fastcall FUN_100923cc(int param_1)
 * Address ranges: 100923cc-10092408
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100923cc(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = true;
  if ((*(int *)(param_1 + 0xdc8) == 3) || ((*(byte *)(param_1 + 0xdd0) & 0x20) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    if ((*(byte *)(param_1 + 0xdd0) & 0x80) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = *(int *)(param_1 + 0xc2d4) != 0;
    }
  }
  *(bool *)(param_1 + 0x669f) = bVar2;
  return;
}

