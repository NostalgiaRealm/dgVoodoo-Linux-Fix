/*
 * FUN_100678c0 at 100678c0
 * undefined FUN_100678c0(void)
 * Address ranges: 100678c0-100679e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100678c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_100a2f08;
  param_1[0x142] = &PTR_FUN_100a2fe4;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_100a2f50;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100ac930;
  if (DAT_100ac930 != 0) {
    FUN_10063670(DAT_100ac930);
    FUN_10087a50(iVar6,0x38);
  }
  DAT_100ac930 = 0;
  param_1[0x1a8] = 0;
  FUN_100738e0(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_10067720(puVar5);
  } while (iVar6 != 0);
  FUN_1007e6e0(puVar1);
  FUN_100732f0(param_1);
  return;
}

