/*
 * FUN_1006c34c at 1006c34c
 * undefined __fastcall FUN_1006c34c(int * param_1)
 * Address ranges: 1006c34c-1006c38e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1006c34c(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 5;
  if (param_1[0xd] == 0) {
    uVar2 = 7;
  }
  if (((uVar2 < *(uint *)(&DAT_100b04f0 + param_1[7] * 4)) || (param_1[10] != 0)) &&
     (cVar1 = FUN_10030762(param_1[0xd]), cVar1 == '\0')) {
    FUN_1006e4d4(param_1);
    return;
  }
  FUN_1006e42b(param_1);
  return;
}

