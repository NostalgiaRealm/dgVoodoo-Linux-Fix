/*
 * FUN_10019248 at 10019248
 * undefined FUN_10019248(void)
 * Address ranges: 10019248-10019357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_10019248(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  
  FUN_10038580(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_100bfe34;
  iVar1 = *(int *)(param_2 + 0xcf20);
  param_1[0x10] = iVar1;
  iVar2 = *(int *)(param_2 + 0xcf20);
  param_1[0x12] = iVar2;
  param_1[0x13] = param_3;
  param_1[0x14] = iVar2 + param_3 * 0x1510 + 0x510;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0;
  param_1[0x19] = 0;
  iVar2 = *(int *)(param_2 + 0xcf20);
  param_1[0x1a] = iVar2;
  param_1[0x1b] = param_3;
  param_1[0x1c] = iVar2 + param_3 * 0x1510 + 0x510;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = 0;
  param_1[0x11] = iVar1 + param_3 * 0x1510 + 0x510;
  return param_1;
}

