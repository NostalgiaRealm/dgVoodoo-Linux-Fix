/*
 * FUN_10134760 at 10134760
 * undefined FUN_10134760(void)
 * Address ranges: 10134760-1013486b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10134760(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  code *extraout_w11;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = 0;
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = param_1 + uVar4 * 0x10;
      piVar2 = (int *)(param_3 + uVar4 * 0x10);
      if ((((*(int *)(iVar1 + 0x58c) != *piVar2) ||
           (*(int *)(param_1 + (uVar4 + 0x59) * 0x10) != piVar2[1])) ||
          (*(int *)(iVar1 + 0x594) != piVar2[2])) || (*(int *)(iVar1 + 0x598) != piVar2[3])) {
        uVar6 = *(undefined8 *)piVar2;
        iVar5 = uVar4 + 1;
        *(undefined8 *)(iVar1 + 0x594) = *(undefined8 *)(piVar2 + 2);
        *(undefined8 *)(iVar1 + 0x58c) = uVar6;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    if (iVar5 != 0) {
      FUN_10131708(param_1);
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar3,iVar5,param_3);
      *(undefined1 *)(param_1 + 0x620) = 1;
    }
  }
  return;
}

