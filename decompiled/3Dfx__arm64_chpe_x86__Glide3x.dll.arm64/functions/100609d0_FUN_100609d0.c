/*
 * FUN_100609d0 at 100609d0
 * undefined FUN_100609d0(void)
 * Address ranges: 100609d0-10060af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100609d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_10098f08;
  param_1[0x142] = &PTR_FUN_10098fe4;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_10098f50;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100a2930;
  if (DAT_100a2930 != 0) {
    FUN_1005c8f0(DAT_100a2930);
    FUN_1007de00(iVar6,0x38);
  }
  DAT_100a2930 = 0;
  param_1[0x1a8] = 0;
  FUN_1006c4d8(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_10060850(puVar5);
  } while (iVar6 != 0);
  FUN_10076790(puVar1);
  FUN_1006bd40(param_1);
  return;
}

