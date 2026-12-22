/*
 * FUN_1002d5b8 at 1002d5b8
 * undefined FUN_1002d5b8(void)
 * Address ranges: 1002d5b8-1002d70f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1002d5b8(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  
  FUN_10038580(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_100c01d8;
  iVar1 = *(int *)(param_2 + 0xcf20);
  param_1[0x10] = iVar1;
  iVar2 = *(int *)(param_2 + 0xcf20);
  param_1[0x12] = iVar2;
  param_1[0x13] = param_3;
  param_1[0x14] = iVar2 + param_3 * 0x1700 + 0x6c0;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x19) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1b) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x20) = 0;
  param_1[0x1f] = 0;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  iVar2 = *(int *)(param_2 + 0xcf20);
  param_1[0x21] = iVar2;
  param_1[0x22] = param_3;
  param_1[0x23] = iVar2 + param_3 * 0x1700 + 0x6c0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2a) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  param_1[0x2e] = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x11] = iVar1 + param_3 * 0x1700 + 0x6c0;
  return param_1;
}

