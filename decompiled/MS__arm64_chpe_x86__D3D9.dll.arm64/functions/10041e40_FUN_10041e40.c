/*
 * FUN_10041e40 at 10041e40
 * undefined FUN_10041e40(void)
 * Address ranges: 10041e40-10041eff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10041e40(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1015f8e0;
  FUN_100425f0(param_1);
  FUN_10051940(param_1 + 0x3dc4);
  FUN_10132740(param_1[0x3dc7]);
  *(undefined8 *)(param_1 + 0x3dc7) = 0;
  *(undefined8 *)(param_1 + 0x3dc9) = 0;
  FUN_10132740(param_1[0x3dbd]);
  FUN_10050118(param_1 + 0x3db7);
  FUN_10132740(param_1[0x3db9]);
  *(undefined8 *)(param_1 + 0x3db9) = 0;
  *(undefined8 *)(param_1 + 0x3dbb) = 0;
  *param_1 = &PTR_FUN_1015f9d8;
  if ((param_2 & 1) != 0) {
    FUN_101326d0(param_1,0x10240);
  }
  return param_1;
}

