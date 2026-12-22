/*
 * FUN_10130088 at 10130088
 * undefined FUN_10130088(void)
 * Address ranges: 10130088-101301bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10130088(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *extraout_w11;
  
  puVar1 = (undefined4 *)FUN_10156160(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_101850dc;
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
      (*(code *)PTR_FUN_101910c0)(puVar1 + 7);
      return puVar1;
    }
    FUN_1012fd60(puVar1);
    FUN_10156200(puVar1,0x50);
  }
  return (undefined4 *)0x0;
}

