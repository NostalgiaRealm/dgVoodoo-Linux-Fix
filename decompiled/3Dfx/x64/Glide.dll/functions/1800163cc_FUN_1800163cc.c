/*
 * FUN_1800163cc at 1800163cc
 * uint __fastcall FUN_1800163cc(longlong param_1)
 * Address ranges: 1800163cc-1800163fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800163cc(longlong param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_1800155a4(param_1);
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

