/*
 * FUN_10015a25 at 10015a25
 * undefined __fastcall FUN_10015a25(int * param_1)
 * Address ranges: 10015a25-10015a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10015a25(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 5;
  if (param_1[0xd] == 0) {
    uVar2 = 7;
  }
  if (((uVar2 < *(uint *)(&DAT_10062820 + param_1[7] * 4)) || (param_1[10] != 0)) &&
     (cVar1 = FUN_10006ab2(param_1[0xd]), cVar1 == '\0')) {
    FUN_10017bab(param_1);
    return;
  }
  FUN_10017b02(param_1);
  return;
}

