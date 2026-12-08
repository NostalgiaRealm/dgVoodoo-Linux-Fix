/*
 * FUN_1001e370 at 1001e370
 * undefined FUN_1001e370(void)
 * Address ranges: 1001e370-1001e543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1001e370(int param_1,uint param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  int *piVar1;
  code *pcVar2;
  ulonglong uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  switch(param_3) {
  case 0:
    iVar4 = 0;
    break;
  case 1:
    iVar4 = 1;
    break;
  case 2:
    iVar4 = 2;
    break;
  default:
    goto switchD_1001e3c8_caseD_3;
  case 6:
    piVar1 = (int *)(*(int *)(param_1 + 0x32dc) + 0x128);
    goto LAB_1001e408;
  case 7:
    piVar1 = (int *)(*(int *)(param_1 + 0x32dc) + 300);
LAB_1001e408:
    iVar4 = *piVar1;
    *piVar1 = -1;
    if (iVar4 == -1) {
      return 0;
    }
  }
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  uVar3 = FUN_1001cef0(param_1,param_2 & 1,iVar4,param_4,param_5,param_6,param_7,param_8,param_9);
  if ((uVar3 & 1) != 0) {
    if (2 < iVar4) {
      FUN_1001c728(*(undefined4 *)(param_1 + 0x32dc),iVar4,*(undefined4 *)(param_1 + 0x2a20),
                   *(undefined4 *)(param_1 + 0x2a24),*(undefined4 *)(param_1 + 0x2a28),1);
      FUN_1001c728(*(undefined4 *)(param_1 + 0x32dc),iVar4,*(undefined4 *)(param_1 + 0x2a34),
                   *(undefined4 *)(param_1 + 0x2a38),*(undefined4 *)(param_1 + 0x2a3c),1);
    }
    uVar5 = 1;
  }
  (*pcVar2)();
  (*extraout_w11_00)(param_1);
switchD_1001e3c8_caseD_3:
  return uVar5;
}

