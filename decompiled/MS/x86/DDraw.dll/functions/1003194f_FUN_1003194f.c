/*
 * FUN_1003194f at 1003194f
 * uint __fastcall FUN_1003194f(void * param_1, int param_2, char param_3)
 * Address ranges: 1003194f-10031a0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1003194f(void *param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  void *this;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_4c [8];
  int local_2c [5];
  int local_18;
  void *local_c;
  
  iVar2 = *(int *)((int)param_1 + 0x40);
  piVar6 = (int *)(param_2 + 0x48);
  piVar7 = local_2c;
  local_c = param_1;
  for (iVar5 = 8; this = local_c, iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  if (param_3 == '\0') {
    if ((local_2c[1] & 0x4400U) == 0x4400) {
      if ((local_2c[3] == 0x18) && (local_2c[4] == 8)) {
        local_2c[3] = 0x20;
      }
    }
    else if ((((local_2c[1] & 0x4400U) == 0x400) && (local_2c[3] == 0x20)) && (local_18 != -1)) {
      local_2c[3] = 0x18;
    }
  }
  pcVar3 = (&PTR_DAT_10069a30)[iVar2 * 0x6a];
  iVar5 = 0;
  cVar1 = *pcVar3;
  while( true ) {
    if (cVar1 == -1) {
      return 0xffffffff;
    }
    FUN_10024666(this,local_4c,(uint)(byte)pcVar3[iVar5]);
    if ((local_4c[0] != 0) && (uVar4 = FUN_100316fa(local_2c,local_4c,param_3), (char)uVar4 != '\0')
       ) break;
    pcVar3 = (&PTR_DAT_10069a30)[iVar2 * 0x6a];
    iVar5 = iVar5 + 1;
    cVar1 = pcVar3[iVar5];
  }
  return (uint)(byte)(&PTR_DAT_10069a30)[iVar2 * 0x6a][iVar5];
}

