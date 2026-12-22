/*
 * FUN_10002825 at 10002825
 * uint __fastcall FUN_10002825(char * param_1, uint param_2)
 * Address ranges: 10002825-10002843
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10002825(char *param_1,uint param_2)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == -1) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = (uint)(byte)param_1[iVar2];
    if (in_EAX == param_2) break;
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  return 1;
}

