/*
 * FUN_10052520 at 10052520
 * undefined FUN_10052520(void)
 * Address ranges: 10052520-100528f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052520(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  
  FUN_1003a4c0(param_1,param_1[0x15]);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar3);
  param_1[0x40] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_00)(uVar3);
  param_1[0x3f] = 0;
  if (*(char *)(param_1 + 0x12) != '\0') {
    uVar3 = (*pcVar2)();
    (*extraout_w11_01)(uVar3);
    param_1[0x3e] = 0;
    uVar3 = (*pcVar2)();
    (*extraout_w11_02)(uVar3);
    param_1[0x3d] = 0;
  }
  puVar1 = param_1 + 0x29;
  FUN_1006e060(*puVar1,*param_1,param_1[0x3c]);
  param_1[0x3c] = 0;
  FUN_1006e060(*puVar1,*param_1,param_1[0x3b]);
  param_1[0x3b] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_03)(uVar3);
  param_1[0x3a] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_04)(uVar3);
  param_1[0x39] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_05)(uVar3);
  param_1[0x38] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_06)(uVar3);
  param_1[0x37] = 0;
  FUN_1006e060(*puVar1,*param_1,param_1[0x36]);
  param_1[0x36] = 0;
  FUN_1006e060(*puVar1,*param_1,param_1[0x35]);
  param_1[0x35] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_07)(uVar3);
  param_1[0x34] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_08)(uVar3);
  param_1[0x33] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_09)(uVar3);
  param_1[0x32] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_10)(uVar3);
  param_1[0x31] = 0;
  FUN_1006e060(*puVar1,*param_1,param_1[0x2f]);
  param_1[0x2f] = 0;
  FUN_1006e060(*puVar1,*param_1,param_1[0x30]);
  param_1[0x30] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_11)(uVar3);
  param_1[0x2e] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_12)(uVar3);
  param_1[0x2d] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_13)(uVar3);
  param_1[0x2c] = 0;
  uVar3 = (*pcVar2)();
  (*extraout_w11_14)(uVar3);
  param_1[0x2b] = 0;
  return;
}

