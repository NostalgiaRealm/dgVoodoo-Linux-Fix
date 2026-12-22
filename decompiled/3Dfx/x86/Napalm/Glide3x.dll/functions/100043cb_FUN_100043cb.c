/*
 * FUN_100043cb at 100043cb
 * uint __fastcall FUN_100043cb(int param_1, int param_2)
 * Address ranges: 100043cb-100043f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100043cb(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(&DAT_100577e0 + param_1 * 4);
  uVar3 = uVar1 >> ((&DAT_100577db)[param_2] & 0x1f);
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  uVar2 = uVar1;
  if (param_2 < 0) {
    uVar2 = uVar3;
    uVar3 = uVar1;
  }
  return uVar2 << 0x10 | uVar3;
}

