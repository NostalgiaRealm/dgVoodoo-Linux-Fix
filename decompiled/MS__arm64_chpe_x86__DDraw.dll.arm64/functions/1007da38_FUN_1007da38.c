/*
 * FUN_1007da38 at 1007da38
 * undefined FUN_1007da38(void)
 * Address ranges: 1007da38-1007db6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1007da38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *extraout_w11;
  
  puVar1 = (undefined4 *)FUN_1009ec20(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_100c0fc8;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    *(undefined8 *)(puVar1 + 4) = 0x400;
    puVar1[6] = 0;
    *(undefined8 *)(puVar1 + 0xd) = 0;
    *(undefined8 *)(puVar1 + 0xf) = 0;
    *(undefined8 *)(puVar1 + 0x11) = 0;
    puVar1[0x13] = 0;
    *(undefined8 *)(puVar1 + 9) = 0;
    *(undefined8 *)(puVar1 + 7) = 0;
    *(undefined8 *)(puVar1 + 0xb) = 0;
    if (puVar1[4] != 0) {
      puVar3 = puVar1 + 3;
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar2 = (*extraout_w11)(uVar2,*puVar3);
      puVar1[6] = uVar2;
      (*(code *)PTR_FUN_100c90fc)(puVar1 + 7);
      return puVar1;
    }
    FUN_1007d710(puVar1);
    FUN_1009ecc0(puVar1,0x50);
  }
  return (undefined4 *)0x0;
}

