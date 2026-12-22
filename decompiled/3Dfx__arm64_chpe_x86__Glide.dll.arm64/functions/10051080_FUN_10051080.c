/*
 * FUN_10051080 at 10051080
 * undefined FUN_10051080(void)
 * Address ranges: 10051080-100511e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10051080(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  FUN_10030800(*(undefined4 *)(param_1 + 0x315c));
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar3 = (*extraout_w11)(param_1);
  uVar5 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x298c) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0x2984) = uVar5;
  *(undefined1 *)(param_1 + 0x3151) = 1;
  iVar2 = FUN_10030d70(uVar3,*(undefined4 *)(param_1 + 0x2964));
  if (iVar2 == -1) {
    bVar4 = true;
    iVar2 = 0;
  }
  else {
    auVar6 = (*pcVar1)();
    iVar2 = (*extraout_w11_00)(auVar6._0_8_ & 0xffffffff,auVar6._8_8_ & 0xffffffff);
    if ((((*param_2 == 0) && (param_2[1] == 0)) && (param_2[2] == *(int *)(iVar2 + 0x20))) &&
       (param_2[3] == *(int *)(iVar2 + 0x24))) {
      bVar4 = true;
      iVar2 = 0;
    }
    else {
      bVar4 = false;
      iVar2 = 1;
    }
  }
  if (bVar4 != (*(int *)(param_1 + 0x2adc) == 0)) {
    *(int *)(param_1 + 0x2adc) = iVar2;
    *(undefined1 *)(param_1 + 0x2bc2) = 1;
  }
  return;
}

