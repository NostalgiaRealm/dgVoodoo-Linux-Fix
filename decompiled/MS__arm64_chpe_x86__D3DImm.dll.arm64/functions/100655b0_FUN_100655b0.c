/*
 * FUN_100655b0 at 100655b0
 * undefined FUN_100655b0(void)
 * Address ranges: 100655b0-100656eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100655b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined *puVar3;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 3) = 0;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 0xd) = 0;
  *(undefined8 *)(param_1 + 0xb) = 0;
  *(undefined8 *)(param_1 + 0x11) = 0;
  *(undefined8 *)(param_1 + 0xf) = 0;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x13) = 0;
  *(undefined8 *)(param_1 + 0x19) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  *(undefined8 *)(param_1 + 0x1b) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  param_1[0x23] = 0;
  *param_1 = &PTR_FUN_100a49b8;
  param_1[0x24] = param_2;
  param_1[0x25] = param_3;
  *(undefined8 *)(param_1 + 0x27) = 0;
  *(undefined8 *)(param_1 + 0x29) = 0;
  *(undefined8 *)(param_1 + 0x2b) = 0;
  *(undefined8 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)(param_1 + 0x2f) = 0;
  *(undefined8 *)(param_1 + 0x31) = 0;
  *(undefined8 *)(param_1 + 0x33) = 0;
  *(undefined8 *)(param_1 + 0x35) = 0;
  *(undefined8 *)(param_1 + 0x37) = 0;
  *(undefined1 *)(param_1 + 0x7bf) = 0;
  FUN_1005cb00(puVar1,&DAT_100a45f0,0);
  uVar2 = FUN_10066920(param_1);
  if ((uVar2 & 1) == 0) {
    puVar3 = &DAT_100a4440;
  }
  else {
    FUN_1005cb00(puVar1,&DAT_100a4410,0);
    FUN_1005cb00(puVar1,&DAT_100a4420,0);
    puVar3 = &DAT_100a4430;
  }
  FUN_1005cb00(puVar1,puVar3,0);
  return param_1;
}

