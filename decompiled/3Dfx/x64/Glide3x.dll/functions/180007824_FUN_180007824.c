/*
 * FUN_180007824 at 180007824
 * uint __fastcall FUN_180007824(undefined8 * param_1)
 * Address ranges: 180007824-180007854
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180007824(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_1800069ac(param_1);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1[6] + 0x827);
    if (5 < uVar2) {
      uVar2 = 4;
    }
  }
  return uVar2;
}

