/*
 * FUN_10062a20 at 10062a20
 * undefined FUN_10062a20(void)
 * Address ranges: 10062a20-10062b47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062a20(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_1009e08c;
  param_1[0x142] = &PTR_FUN_1009e168;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_1009e0d4;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100a87c8;
  if (DAT_100a87c8 != 0) {
    FUN_1005e7d0(DAT_100a87c8);
    FUN_10082dd0(iVar6,0x38);
  }
  DAT_100a87c8 = 0;
  param_1[0x1a8] = 0;
  FUN_1006ea40(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_10062880(puVar5);
  } while (iVar6 != 0);
  FUN_10079ba0(puVar1);
  FUN_1006e450(param_1);
  return;
}

