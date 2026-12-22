/*
 * FUN_10052d30 at 10052d30
 * undefined FUN_10052d30(void)
 * Address ranges: 10052d30-10052e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10052d30(undefined8 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  ulonglong extraout_x12_02;
  ulonglong extraout_x13;
  ulonglong extraout_x13_00;
  ulonglong extraout_x13_01;
  
  puVar1 = (undefined4 *)FUN_100894d0(0xd8);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 2) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 0xe) = 0;
    *(undefined8 *)(puVar1 + 0x14) = 0;
    *(undefined8 *)(puVar1 + 0x12) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x16) = 0;
    *(undefined8 *)(puVar1 + 0x1c) = 0;
    *(undefined8 *)(puVar1 + 0x1a) = 0;
    puVar1[0x1f] = param_2;
    puVar1[0x34] = 0;
    *(undefined1 *)(puVar1 + 0x35) = 1;
    puVar1[0x1e] = 0;
    *(undefined8 *)(puVar1 + 0x22) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x26) = 0;
    *(undefined8 *)(puVar1 + 0x24) = 0;
    *(undefined8 *)(puVar1 + 0x2a) = 0;
    *(undefined8 *)(puVar1 + 0x28) = 0;
    *(undefined8 *)(puVar1 + 0x2e) = 0;
    *(undefined8 *)(puVar1 + 0x2c) = 0;
    *(undefined8 *)(puVar1 + 0x32) = 0;
    *(undefined8 *)(puVar1 + 0x30) = 0;
    FUN_1006a120(puVar1,&DAT_100a45f0,0);
    FUN_1006a120(extraout_x12 & 0xffffffff,&DAT_100a4510,extraout_x13 & 0xffffffff);
    FUN_1006a120(extraout_x12_00 & 0xffffffff,&DAT_100a4520,extraout_x13_00 & 0xffffffff);
    FUN_1006a120(extraout_x12_01 & 0xffffffff,&DAT_100a4530,extraout_x13_01 & 0xffffffff);
    uVar2 = extraout_x12_02 & 0xffffffff;
  }
  return uVar2;
}

