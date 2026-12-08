/*
 * FUN_10034518 at 10034518
 * undefined FUN_10034518(void)
 * Address ranges: 10034518-10034603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10034518(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  code *extraout_w11;
  int *extraout_w12;
  ulonglong extraout_x13;
  
  puVar1 = (undefined4 *)FUN_10091510(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
    *(undefined8 *)(puVar1 + 3) = 0;
    *(undefined8 *)(puVar1 + 9) = 0;
    *(undefined8 *)(puVar1 + 7) = 0;
    *(undefined8 *)(puVar1 + 0xd) = 0;
    *(undefined8 *)(puVar1 + 0xb) = 0;
    *(undefined8 *)(puVar1 + 0xf) = 0;
    *puVar1 = &PTR_FUN_100b2534;
    *(undefined8 *)(puVar1 + 0x12) = 0;
    *(undefined8 *)(puVar1 + 0x14) = 0;
    uVar3 = ZEXT48(puVar1 + 0x12);
    puVar1[0x11] = param_1;
    puVar1[0x16] = 0;
    *(undefined1 *)(puVar1 + 0x17) = 0;
    FUN_10036f80(puVar1 + 1,&DAT_100b1a30,uVar3);
    FUN_10036f80(extraout_x13 & 0xffffffff,&DAT_100b18c0,uVar3 & 0xffffffff);
    if (*extraout_w12 != 0) {
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar2);
    }
  }
  return puVar1;
}

