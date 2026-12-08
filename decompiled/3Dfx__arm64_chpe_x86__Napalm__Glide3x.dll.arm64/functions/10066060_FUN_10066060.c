/*
 * FUN_10066060 at 10066060
 * undefined FUN_10066060(void)
 * Address ranges: 10066060-10066187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066060(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_1009f2e8;
  param_1[0x142] = &PTR_FUN_1009f3c4;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_1009f330;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100aab00;
  if (DAT_100aab00 != 0) {
    FUN_10061f90(DAT_100aab00);
    FUN_10083490(iVar6,0x38);
  }
  DAT_100aab00 = 0;
  param_1[0x1a8] = 0;
  FUN_10071b68(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_10065ee0(puVar5);
  } while (iVar6 != 0);
  FUN_1007be20(puVar1);
  FUN_100713d0(param_1);
  return;
}

