/*
 * FUN_101192f0 at 101192f0
 * undefined FUN_101192f0(void)
 * Address ranges: 101192f0-10119417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101192f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_10161220;
  param_1[0x142] = &PTR_FUN_101612fc;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_10161268;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_10176b7c;
  if (DAT_10176b7c != 0) {
    FUN_1011e5a0(DAT_10176b7c);
    FUN_101326d0(iVar6,0x38);
  }
  DAT_10176b7c = 0;
  param_1[0x1a8] = 0;
  FUN_1010d868(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_10119170(puVar5);
  } while (iVar6 != 0);
  FUN_1012a9e0(puVar1);
  FUN_1010d0d0(param_1);
  return;
}

