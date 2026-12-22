/*
 * FUN_18000a348 at 18000a348
 * uint __cdecl FUN_18000a348(longlong param_1)
 * Address ranges: 18000a348-18000a38b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18000a348(longlong param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = FUN_180009410(param_1);
  if ((bVar2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x30) + 0x827);
    uVar3 = 4;
    if (uVar1 < 6) {
      uVar3 = uVar1;
    }
  }
  return uVar3;
}

