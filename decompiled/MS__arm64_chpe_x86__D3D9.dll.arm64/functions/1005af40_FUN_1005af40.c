/*
 * FUN_1005af40 at 1005af40
 * undefined FUN_1005af40(void)
 * Address ranges: 1005af40-1005b03f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1005af40(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10183bf0;
  param_1[0x3dac] = &PTR_FUN_10183bec;
  FUN_1005c6d0(param_1);
  FUN_10156270(param_1[0x3e3c]);
  *(undefined8 *)(param_1 + 0x3e3c) = 0;
  *(undefined8 *)(param_1 + 0x3e3e) = 0;
  param_1[0x3dda] = &PTR_FUN_10183d4c;
  FUN_10156270(param_1[0x3dee]);
  *(undefined8 *)(param_1 + 0x3dee) = 0;
  *(undefined8 *)(param_1 + 0x3df0) = 0;
  FUN_10156270(param_1[0x3de4]);
  FUN_10156270(param_1[0x3ddf]);
  *(undefined8 *)(param_1 + 0x3ddf) = 0;
  *(undefined8 *)(param_1 + 0x3de1) = 0;
  FUN_10156270(param_1[0x3dd1]);
  FUN_1005ae10(param_1 + 0x3dcd);
  FUN_1007e500(param_1 + 0x3dc6);
  FUN_10156270(param_1[0x3dc2]);
  FUN_10079f40(param_1 + 0x3dbb);
  *param_1 = &PTR_FUN_10183a08;
  if ((param_2 & 1) != 0) {
    FUN_10156200(param_1,0xfdb0);
  }
  return param_1;
}

