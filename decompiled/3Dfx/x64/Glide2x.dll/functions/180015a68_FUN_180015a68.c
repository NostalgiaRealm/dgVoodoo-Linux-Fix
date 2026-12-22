/*
 * FUN_180015a68 at 180015a68
 * uint __fastcall FUN_180015a68(longlong param_1)
 * Address ranges: 180015a68-180015a98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180015a68(longlong param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_180014bec(param_1);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x30) + 0x827);
    if (5 < uVar2) {
      uVar2 = 4;
    }
  }
  return uVar2;
}

