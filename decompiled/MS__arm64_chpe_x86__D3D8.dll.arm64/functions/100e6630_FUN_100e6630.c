/*
 * FUN_100e6630 at 100e6630
 * undefined FUN_100e6630(void)
 * Address ranges: 100e6630-100e6757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e6630(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_1012ab20;
  param_1[0x142] = &PTR_FUN_1012abfc;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_1012ab68;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_1013d1a4;
  if (DAT_1013d1a4 != 0) {
    FUN_100eb8e0(DAT_1013d1a4);
    FUN_100fec90(iVar6,0x38);
  }
  DAT_1013d1a4 = 0;
  param_1[0x1a8] = 0;
  FUN_100dacb8(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_100e64b0(puVar5);
  } while (iVar6 != 0);
  FUN_100f6fa0(puVar1);
  FUN_100da520(param_1);
  return;
}

