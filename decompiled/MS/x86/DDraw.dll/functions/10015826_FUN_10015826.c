/*
 * FUN_10015826 at 10015826
 * undefined __fastcall FUN_10015826(int * param_1)
 * Address ranges: 10015826-10015868
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10015826(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 5;
  if (param_1[0xd] == 0) {
    uVar2 = 7;
  }
  if (((uVar2 < *(uint *)(&DAT_10062820 + param_1[7] * 4)) || (param_1[10] != 0)) &&
     (cVar1 = FUN_10006946(param_1[0xd]), cVar1 == '\0')) {
    FUN_100178fc(param_1);
    return;
  }
  FUN_10017856(param_1);
  return;
}

