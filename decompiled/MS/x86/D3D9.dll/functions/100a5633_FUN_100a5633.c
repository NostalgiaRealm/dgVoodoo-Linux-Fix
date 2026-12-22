/*
 * FUN_100a5633 at 100a5633
 * undefined1 __fastcall FUN_100a5633(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * Address ranges: 100a5633-100a571b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_100a5633(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  char *pcVar1;
  int iVar2;
  
  if (param_6 != 1) {
    return 0;
  }
  pcVar1 = (char *)(**(code **)(*param_2 + 0x28))(param_3,param_4,0);
  iVar2 = 0;
  while (pcVar1[iVar2] == (&DAT_100d893c)[iVar2]) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) {
      *param_5 = 1;
      return 1;
    }
  }
  iVar2 = 0;
  while (pcVar1[iVar2] == "appdriven"[iVar2]) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 10) {
      *param_5 = 0;
      return 1;
    }
  }
  if (((*pcVar1 == '2') && (pcVar1[1] == 'x')) && (pcVar1[2] == '\0')) {
    *param_5 = 2;
    return 1;
  }
  if (((*pcVar1 == '4') && (pcVar1[1] == 'x')) && (pcVar1[2] == '\0')) {
    *param_5 = 4;
    return 1;
  }
  if (((*pcVar1 == '8') && (pcVar1[1] == 'x')) && (pcVar1[2] == '\0')) {
    *param_5 = 8;
    return 1;
  }
  iVar2 = 0;
  do {
    if (pcVar1[iVar2] != (&DAT_100d894c)[iVar2]) {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  *param_5 = 0x10;
  return 1;
}

