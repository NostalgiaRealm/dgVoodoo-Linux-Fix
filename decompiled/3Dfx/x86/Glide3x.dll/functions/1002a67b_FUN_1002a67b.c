/*
 * FUN_1002a67b at 1002a67b
 * uint __fastcall FUN_1002a67b(int * param_1, char * param_2, char * param_3, int * param_4, int * param_5, int * param_6)
 * Address ranges: 1002a67b-1002a789
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall
FUN_1002a67b(int *param_1,char *param_2,char *param_3,int *param_4,int *param_5,int *param_6)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint local_10;
  char *local_c;
  undefined3 uVar5;
  
  pcVar7 = param_3 + *param_4;
  iVar4 = *param_4;
  do {
    local_10 = 0;
    pcVar2 = param_2;
    do {
      local_c = pcVar2;
      iVar6 = iVar4;
      pcVar8 = pcVar7;
      if (iVar4 == *param_5) {
        *param_4 = 0;
        uVar3 = (**(code **)(*param_1 + 4))(0x400,param_3,param_5);
        if (uVar3 != 0) goto LAB_1002a783;
        uVar3 = 0;
        if (*param_5 == 0) goto LAB_1002a783;
        *param_6 = *param_6 + *param_5;
        iVar6 = 0;
        pcVar8 = param_3;
      }
      uVar3 = local_10;
      if (local_10 == 0x400) goto LAB_1002a783;
      iVar4 = iVar6 + 1;
      cVar1 = *pcVar8;
      *param_4 = iVar4;
      *local_c = cVar1;
      pcVar7 = pcVar8 + 1;
    } while ((cVar1 != '\n') && (local_10 = local_10 + 1, pcVar2 = local_c + 1, cVar1 != '\r'));
    *param_4 = iVar6;
    pcVar7 = pcVar8;
    while( true ) {
      cVar1 = *pcVar7;
      uVar5 = (undefined3)((uint)iVar4 >> 8);
      iVar4 = CONCAT31(uVar5,cVar1);
      if ((cVar1 != '\n') && (cVar1 != '\r')) break;
      iVar6 = iVar6 + 1;
      *param_4 = iVar6;
      pcVar7 = pcVar7 + 1;
      if (iVar6 == *param_5) {
        *param_4 = 0;
        uVar3 = (**(code **)(*param_1 + 4))(0x400,param_3,param_5);
        if (uVar3 != 0) {
LAB_1002a783:
          return uVar3 & 0xffffff00;
        }
        iVar4 = *param_5;
        uVar3 = 0;
        if (iVar4 == 0) goto LAB_1002a783;
        *param_6 = *param_6 + iVar4;
        iVar6 = 0;
        pcVar7 = param_3;
      }
    }
    iVar4 = iVar6;
    if (*param_2 != '#') {
      *local_c = '\0';
      return CONCAT31(uVar5,1);
    }
  } while( true );
}

