/*
 * FUN_1006ccad at 1006ccad
 * undefined __fastcall FUN_1006ccad(int * param_1)
 * Address ranges: 1006ccad-1006ccef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1006ccad(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 5;
  if (param_1[0xd] == 0) {
    uVar2 = 7;
  }
  if (((uVar2 < *(uint *)(&DAT_100b1158 + param_1[7] * 4)) || (param_1[10] != 0)) &&
     (cVar1 = FUN_10030534(param_1[0xd]), cVar1 == '\0')) {
    FUN_1006ed3b(param_1);
    return;
  }
  FUN_1006ec95(param_1);
  return;
}

