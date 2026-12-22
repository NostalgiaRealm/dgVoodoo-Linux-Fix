/*
 * FUN_10003f50 at 10003f50
 * undefined FUN_10003f50(void)
 * Address ranges: 10003f50-1000405f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_10003f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined8 *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined8 uVar2;
  uint local_38;
  
  param_1[1] = param_2;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 9) = 0;
  *param_1 = &PTR_FUN_100bfadc;
  param_1[0x1a] = param_8;
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1);
  param_1[0x1b] = uVar1;
  param_1[0x1c] = param_5;
  param_1[0x1d] = param_6;
  uVar2 = *param_7;
  local_38 = local_38 & 0xff000000;
  *(undefined8 *)(param_1 + 0x20) = param_7[1];
  *(undefined8 *)(param_1 + 0x1e) = uVar2;
  *(undefined8 *)(param_1 + 9) = 0;
  *(ulonglong *)(param_1 + 7) = CONCAT44(param_4,param_3);
  *(undefined8 *)(param_1 + 0xb) = 1;
  param_1[0xd] = local_38;
  return param_1;
}

