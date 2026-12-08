/*
 * FUN_1005d820 at 1005d820
 * undefined FUN_1005d820(void)
 * Address ranges: 1005d820-1005d947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005d820(undefined8 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  ulonglong uVar7;
  code *extraout_w11;
  int iVar8;
  uint uVar9;
  
  iVar8 = 1;
  uVar9 = 0;
  if (param_3 != 0) {
    do {
      if (iVar8 == 0) goto LAB_1005d8dc;
      piVar1 = (int *)(param_5 + uVar9 * 4);
      *piVar1 = 0;
      psVar2 = (short *)(param_4 + uVar9 * 2);
      sVar3 = *psVar2;
      if (sVar3 != 0) {
        uVar5 = FUN_100550d8(param_2,sVar3,&DAT_10097220);
        uVar7 = FUN_100551f0(param_2,*psVar2,&DAT_10097220);
        if ((int)uVar7 != 0) {
          iVar6 = FUN_1006e1e8(uVar7,uVar5,uVar7 & 0xffffffff);
          *piVar1 = iVar6;
          FUN_1007a5c0(uVar7 & 0xffffffff);
          if (*piVar1 != 0) goto LAB_1005d8cc;
        }
        iVar8 = 0;
      }
LAB_1005d8cc:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_3);
    if (iVar8 == 0) {
LAB_1005d8dc:
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar9 = 0;
      do {
        piVar1 = (int *)(param_5 + uVar9 * 4);
        if (*piVar1 != 0) {
          uVar5 = (*pcVar4)();
          (*extraout_w11)(uVar5);
          *piVar1 = 0;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_3);
    }
  }
  return iVar8;
}

