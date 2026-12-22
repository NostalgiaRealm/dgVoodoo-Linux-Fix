/*
 * FUN_180015d60 at 180015d60
 * uint __fastcall FUN_180015d60(longlong param_1)
 * Address ranges: 180015d60-180015d90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180015d60(longlong param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_180014f3c(param_1);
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

