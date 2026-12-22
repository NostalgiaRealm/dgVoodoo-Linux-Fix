/*
 * FUN_10050b10 at 10050b10
 * undefined FUN_10050b10(void)
 * Address ranges: 10050b10-10050cef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10050b10(undefined4 param_1,char *param_2,char *param_3,int *param_4,int *param_5,int *param_6)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  code *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  bVar3 = true;
  pcVar8 = param_3 + *param_4;
  do {
    iVar7 = 0;
    pcVar5 = param_2;
    do {
      pcVar2 = pcVar5;
      pcVar9 = pcVar8;
      if (*param_4 == *param_5) {
        *param_4 = 0;
        (*pcVar4)();
        iVar6 = (*extraout_w11)(param_1,0x400,param_3,param_5);
        if (iVar6 != 0) {
          return 0;
        }
        if (*param_5 == 0) {
          return 0;
        }
        *param_6 = *param_5 + *param_6;
        pcVar9 = param_3;
      }
      if (iVar7 == 0x400) {
        return 0;
      }
      iVar6 = *param_4;
      *param_4 = iVar6 + 1;
      cVar1 = *pcVar9;
      *pcVar2 = cVar1;
      if (cVar1 == '\n') break;
      iVar7 = iVar7 + 1;
      pcVar8 = pcVar9 + 1;
      pcVar5 = pcVar2 + 1;
    } while (cVar1 != '\r');
    *param_4 = iVar6;
    pcVar8 = pcVar9;
    while (*pcVar8 == '\n' || *pcVar8 == '\r') {
      iVar7 = *param_4;
      iVar6 = *param_5;
      *param_4 = iVar7 + 1;
      if (iVar7 + 1 == iVar6) {
        *param_4 = 0;
        (*pcVar4)();
        iVar7 = (*extraout_w11_00)(param_1,0x400,param_3,param_5);
        if ((iVar7 != 0) || (*param_5 == 0)) {
          return 0;
        }
        *param_6 = *param_5 + *param_6;
        pcVar8 = param_3;
      }
      else {
        pcVar8 = pcVar8 + 1;
      }
    }
    if (*param_2 != '#') {
      bVar3 = false;
    }
    if (!bVar3) {
      *pcVar2 = '\0';
      return 1;
    }
  } while( true );
}

