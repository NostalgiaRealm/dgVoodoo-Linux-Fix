/*
 * FUN_1006d060 at 1006d060
 * undefined FUN_1006d060(void)
 * Address ranges: 1006d060-1006d187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006d060(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_100a92e8;
  param_1[0x142] = &PTR_FUN_100a93c4;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_100a9330;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100b4b00;
  if (DAT_100b4b00 != 0) {
    FUN_10068e20(DAT_100b4b00);
    FUN_1008d1f0(iVar6,0x38);
  }
  DAT_100b4b00 = 0;
  param_1[0x1a8] = 0;
  FUN_10079080(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_1006cec0(puVar5);
  } while (iVar6 != 0);
  FUN_10083e80(puVar1);
  FUN_10078a90(param_1);
  return;
}

