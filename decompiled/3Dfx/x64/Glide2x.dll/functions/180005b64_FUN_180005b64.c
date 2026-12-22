/*
 * FUN_180005b64 at 180005b64
 * undefined8 __fastcall FUN_180005b64(longlong * param_1, char * param_2, char * param_3, uint * param_4, uint * param_5, int * param_6)
 * Address ranges: 180005b64-180005ca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180005b64(longlong *param_1,char *param_2,char *param_3,uint *param_4,uint *param_5,int *param_6
             )

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  
  uVar7 = (ulonglong)*param_4;
  pcVar11 = param_3 + uVar7;
  bVar4 = true;
  do {
    iVar8 = 0;
    pcVar5 = param_2;
    uVar6 = uVar7;
    do {
      uVar7 = uVar6;
      pcVar9 = pcVar5;
      pcVar10 = pcVar11;
      if ((uint)uVar7 == *param_5) {
        lVar2 = *param_1;
        *param_4 = 0;
        uVar7 = (**(code **)(lVar2 + 8))(param_1,0x400,param_3,param_5);
        if ((int)uVar7 != 0) goto LAB_180005c91;
        uVar12 = *param_5;
        uVar7 = (ulonglong)uVar12;
        if (uVar12 == 0) goto LAB_180005c91;
        *param_6 = *param_6 + uVar12;
        uVar7 = 0;
        pcVar10 = param_3;
      }
      if (iVar8 == 0x400) goto LAB_180005c91;
      cVar1 = *pcVar10;
      uVar12 = (uint)uVar7 + 1;
      *param_4 = uVar12;
      *pcVar9 = cVar1;
      if (cVar1 == '\n') break;
      iVar8 = iVar8 + 1;
      pcVar11 = pcVar10 + 1;
      pcVar5 = pcVar9 + 1;
      uVar6 = (ulonglong)uVar12;
    } while (cVar1 != '\r');
    *param_4 = (uint)uVar7;
    pcVar11 = pcVar10;
    while ((*pcVar11 == '\n' || (*pcVar11 == '\r'))) {
      uVar12 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar12;
      *param_4 = uVar12;
      if (uVar12 == *param_5) {
        lVar2 = *param_1;
        *param_4 = 0;
        uVar7 = (**(code **)(lVar2 + 8))(param_1,0x400,param_3,param_5);
        if ((int)uVar7 != 0) {
LAB_180005c91:
          return uVar7 & 0xffffffffffffff00;
        }
        uVar12 = *param_5;
        uVar7 = (ulonglong)uVar12;
        if (uVar12 == 0) goto LAB_180005c91;
        *param_6 = *param_6 + uVar12;
        uVar7 = 0;
        pcVar11 = param_3;
      }
      else {
        pcVar11 = pcVar11 + 1;
      }
    }
    bVar3 = false;
    if (*param_2 == '#') {
      bVar3 = bVar4;
    }
    bVar4 = bVar3;
    if (!bVar3) {
      *pcVar9 = '\0';
      return CONCAT71((int7)((ulonglong)param_2 >> 8),1);
    }
  } while( true );
}

