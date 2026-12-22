/*
 * FUN_10078330 at 10078330
 * undefined FUN_10078330(void)
 * Address ranges: 10078330-10078457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10078330(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_100a4fa0;
  param_1[0x142] = &PTR_FUN_100a507c;
  puVar1 = param_1 + 0x143;
  *puVar1 = &PTR_FUN_100a4fe8;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_1[0x146] != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x146]);
  }
  iVar6 = DAT_100b4bc8;
  if (DAT_100b4bc8 != 0) {
    FUN_1007c190(DAT_100b4bc8);
    FUN_10089570(iVar6,0x38);
  }
  DAT_100b4bc8 = 0;
  param_1[0x1a8] = 0;
  FUN_10074f60(param_1);
  iVar6 = 0x10;
  puVar5 = param_1 + 0x5db0;
  do {
    puVar5 = puVar5 + -0x5c0;
    iVar6 = iVar6 + -1;
    FUN_10078190(puVar5);
  } while (iVar6 != 0);
  FUN_10081e20(puVar1);
  FUN_10074970(param_1);
  return;
}

