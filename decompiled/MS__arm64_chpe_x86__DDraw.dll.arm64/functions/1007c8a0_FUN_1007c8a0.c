/*
 * FUN_1007c8a0 at 1007c8a0
 * undefined FUN_1007c8a0(void)
 * Address ranges: 1007c8a0-1007c9c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007c8a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_100c0ee8;
  param_1[0x142] = &PTR_FUN_100c0fc4;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_100c0f30;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100d1b90;
  if (DAT_100d1b90 != 0) {
    FUN_10082db0(DAT_100d1b90);
    FUN_1009ecc0(iVar6,0x38);
  }
  DAT_100d1b90 = 0;
  param_1[0x1a8] = 0;
  FUN_10076c80(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_1007c700(puVar5);
  } while (iVar6 != 0);
  FUN_10091b10(puVar1);
  FUN_10076690(param_1);
  return;
}

