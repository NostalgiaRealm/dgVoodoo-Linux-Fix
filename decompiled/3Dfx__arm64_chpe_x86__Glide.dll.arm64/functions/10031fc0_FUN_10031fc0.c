/*
 * FUN_10031fc0 at 10031fc0
 * undefined FUN_10031fc0(void)
 * Address ranges: 10031fc0-1003214f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10031fc0(int param_1,uint param_2,int param_3,undefined1 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 uVar7;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_3 == 0) {
    uVar7 = 0;
  }
  else if (param_3 == 1) {
    uVar7 = 1;
  }
  else {
    if (param_3 != 2) {
      return 0;
    }
    uVar7 = 2;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  uVar5 = (*pcVar3)();
  iVar6 = (*extraout_w11_00)(uVar5,uVar7);
  piVar1 = (int *)(iVar6 + (param_2 & 1) * 4 + 100);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    uVar7 = 0;
  }
  else {
    *piVar1 = iVar2 + -1;
    if ((*(int *)(iVar6 + 100) == 0) && (*(int *)(iVar6 + 0x68) == 0)) {
      bVar4 = FUN_10030b10(*(undefined4 *)(param_1 + 0x315c),uVar7,param_4,param_5,param_6,param_7,
                           param_8,param_9);
      *(byte *)(iVar6 + 0x82) = bVar4 | *(byte *)(iVar6 + 0x82) & 0xfc;
    }
    uVar7 = 1;
  }
  (*pcVar3)();
  (*extraout_w11_01)(param_1);
  return uVar7;
}

