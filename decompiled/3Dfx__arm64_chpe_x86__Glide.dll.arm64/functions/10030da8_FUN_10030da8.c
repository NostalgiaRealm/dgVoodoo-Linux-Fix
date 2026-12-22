/*
 * FUN_10030da8 at 10030da8
 * undefined FUN_10030da8(void)
 * Address ranges: 10030da8-10030f2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030da8(int param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  int extraout_w8;
  ulonglong extraout_x8;
  undefined4 *extraout_w9;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar7 [16];
  
  uVar6 = FUN_10030d70(param_1,*(undefined4 *)(param_1 + 0x2964));
  *extraout_w9 = (int)uVar6;
  iVar3 = FUN_10030d70(uVar6,*(undefined4 *)(param_1 + 0x2968));
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  *param_3 = iVar3;
  if (extraout_w8 == -1) {
    iVar3 = 0;
  }
  else {
    uVar4 = (*pcVar2)();
    iVar3 = (*extraout_w11)(uVar4,extraout_x8 & 0xffffffff);
  }
  if (*param_3 == -1) {
    iVar5 = 0;
  }
  else {
    auVar7 = (*pcVar2)();
    iVar5 = (*extraout_w11_00)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff);
  }
  if (iVar3 != 0) {
    *(byte *)(iVar3 + 0x4a) = *(byte *)(iVar3 + 0x4a) | 2;
  }
  if (iVar5 != 0) {
    *(byte *)(iVar5 + 0x4a) = *(byte *)(iVar5 + 0x4a) | 2;
  }
  if (iVar3 == 0) {
    iVar3 = iVar5;
  }
  if (iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 0x24);
    if ((*(float *)(param_1 + 0x2bd0) != (float)*(uint *)(iVar3 + 0x20)) ||
       (*(float *)(param_1 + 0x2bd4) != (float)uVar1)) {
      *(float *)(param_1 + 0x2bd0) = (float)*(uint *)(iVar3 + 0x20);
      *(float *)(param_1 + 0x2bd4) = (float)uVar1;
      *(undefined1 *)(param_1 + 0x3150) = 1;
    }
  }
  return;
}

