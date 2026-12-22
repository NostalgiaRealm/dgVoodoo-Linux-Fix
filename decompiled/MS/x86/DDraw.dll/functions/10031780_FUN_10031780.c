/*
 * FUN_10031780 at 10031780
 * uint __fastcall FUN_10031780(void * param_1, int param_2)
 * Address ranges: 10031780-100317dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10031780(void *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_2c [3];
  int local_20;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  local_8 = *(int *)((int)param_1 + 0x40) * 0x1a8;
  pcVar2 = (&PTR_DAT_10069a28)[*(int *)((int)param_1 + 0x40) * 0x6a];
  cVar1 = *pcVar2;
  local_c = param_2;
  while( true ) {
    if (cVar1 == -1) {
      return 0xffffffff;
    }
    FUN_10024666(param_1,local_2c,(uint)(byte)pcVar2[iVar3]);
    pcVar2 = *(char **)((int)&PTR_DAT_10069a28 + local_8);
    if (local_20 == local_c) break;
    iVar3 = iVar3 + 1;
    cVar1 = pcVar2[iVar3];
  }
  return (uint)(byte)pcVar2[iVar3];
}

