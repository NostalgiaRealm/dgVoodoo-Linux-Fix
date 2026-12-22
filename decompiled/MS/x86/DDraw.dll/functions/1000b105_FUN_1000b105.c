/*
 * FUN_1000b105 at 1000b105
 * undefined __fastcall FUN_1000b105(int * param_1)
 * Address ranges: 1000b105-1000b149
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000b105(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 5;
  if (param_1[0xd] == 0) {
    uVar2 = 7;
  }
  if (((uVar2 < *(uint *)(&DAT_10062820 + param_1[7] * 4)) || (param_1[10] != 0)) &&
     (cVar1 = FUN_10006946(param_1[0xd]), cVar1 == '\0')) {
    FUN_1000b7c5(param_1);
    return;
  }
  FUN_1000b718(param_1);
  return;
}

