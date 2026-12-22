/*
 * FUN_1001544e at 1001544e
 * uint __fastcall FUN_1001544e(int param_1, int param_2)
 * Address ranges: 1001544e-10015480
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001544e(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(&DAT_1005455c + param_1 * 4);
  uVar3 = uVar1 >> ((&DAT_10054554)[param_2] & 0x1f);
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (((param_2 == 4) || (param_2 == 5)) || (uVar2 = uVar1, param_2 == 6)) {
    uVar2 = uVar3;
    uVar3 = uVar1;
  }
  return uVar2 << 0x10 | uVar3;
}

