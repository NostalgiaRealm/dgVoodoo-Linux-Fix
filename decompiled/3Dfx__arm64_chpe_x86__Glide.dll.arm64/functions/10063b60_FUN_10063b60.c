/*
 * FUN_10063b60 at 10063b60
 * undefined FUN_10063b60(void)
 * Address ranges: 10063b60-10063c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10063b60(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_1009f0bc;
  param_1[0x142] = &PTR_FUN_1009f198;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_1009f104;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100a97fc;
  if (DAT_100a97fc != 0) {
    FUN_1005f910(DAT_100a97fc);
    FUN_10083f10(iVar6,0x38);
  }
  DAT_100a97fc = 0;
  param_1[0x1a8] = 0;
  FUN_1006fb80(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_100639c0(puVar5);
  } while (iVar6 != 0);
  FUN_1007ace0(puVar1);
  FUN_1006f590(param_1);
  return;
}

