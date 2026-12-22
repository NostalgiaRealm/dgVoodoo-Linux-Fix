/*
 * FUN_100924c7 at 100924c7
 * undefined __fastcall FUN_100924c7(int param_1)
 * Address ranges: 100924c7-100924ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100924c7(int param_1)

{
  bool bVar1;
  
  if ((*(int *)(param_1 + 0xdc8) == 3) || ((*(uint *)(param_1 + 0xdd0) & 0x20) != 0)) {
    bVar1 = true;
  }
  else if ((char)*(uint *)(param_1 + 0xdd0) < '\0') {
    bVar1 = *(int *)(param_1 + 0xc2d4) != 0;
  }
  else {
    bVar1 = false;
  }
  *(bool *)(param_1 + 0x669f) = bVar1;
  return;
}

