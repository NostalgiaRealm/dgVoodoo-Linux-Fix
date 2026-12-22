/*
 * FUN_1800358f8 at 1800358f8
 * undefined8 __cdecl FUN_1800358f8(longlong * param_1, char * param_2, char * param_3, uint * param_4, uint * param_5, int * param_6)
 * Address ranges: 1800358f8-180035a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800358f8(longlong *param_1,char *param_2,char *param_3,uint *param_4,uint *param_5,int *param_6
             )

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  
  uVar6 = *param_4;
  pcVar9 = param_3 + uVar6;
  bVar2 = true;
  do {
    iVar5 = 0;
    pcVar3 = param_2;
    do {
      pcVar11 = pcVar3;
      pcVar8 = pcVar9;
      uVar10 = uVar6;
      if (uVar6 == *param_5) {
        lVar7 = *param_1;
        *param_4 = 0;
        iVar4 = (**(code **)(lVar7 + 8))(param_1,0x400,param_3,param_5);
        if (iVar4 != 0) {
          return 0;
        }
        if (*param_5 == 0) {
          return 0;
        }
        *param_6 = *param_5 + *param_6;
        uVar10 = 0;
        pcVar8 = param_3;
      }
      if (iVar5 == 0x400) {
        return 0;
      }
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      uVar6 = uVar10 + 1;
      *param_4 = uVar6;
      *pcVar11 = cVar1;
    } while ((cVar1 != '\n') && (iVar5 = iVar5 + 1, pcVar3 = pcVar11 + 1, cVar1 != '\r'));
    *param_4 = uVar10;
    pcVar9 = pcVar8;
    uVar6 = uVar10;
    while (*pcVar9 == '\n' || *pcVar9 == '\r') {
      uVar10 = *param_5;
      uVar6 = uVar6 + 1;
      *param_4 = uVar6;
      if (uVar6 == uVar10) {
        lVar7 = *param_1;
        *param_4 = 0;
        iVar5 = (**(code **)(lVar7 + 8))(param_1,0x400,param_3,param_5);
        if ((iVar5 != 0) || (*param_5 == 0)) {
          return 0;
        }
        *param_6 = *param_5 + *param_6;
        uVar6 = 0;
        pcVar9 = param_3;
      }
      else {
        pcVar9 = pcVar9 + 1;
      }
    }
    if (*param_2 != '#') {
      bVar2 = false;
    }
  } while (bVar2);
  *pcVar11 = '\0';
  return 1;
}

