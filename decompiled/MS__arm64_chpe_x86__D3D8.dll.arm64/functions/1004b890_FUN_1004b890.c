/*
 * FUN_1004b890 at 1004b890
 * undefined FUN_1004b890(void)
 * Address ranges: 1004b890-1004b947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004b890(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10148768;
  param_1[0x366c] = &PTR_FUN_10148764;
  FUN_1004c9f0(param_1);
  FUN_1011e2b0(param_1[0x36ce]);
  *(undefined8 *)(param_1 + 0x36ce) = 0;
  *(undefined8 *)(param_1 + 0x36d0) = 0;
  FUN_1011e2b0(param_1[0x3691]);
  FUN_1004b7e0(param_1 + 0x368d);
  FUN_10066ad0(param_1 + 0x3686);
  FUN_1011e2b0(param_1[0x3682]);
  FUN_10065040(param_1 + 0x367b);
  *param_1 = &PTR_FUN_101485e8;
  if ((param_2 & 1) != 0) {
    FUN_1011e240(param_1,0xde70);
  }
  return param_1;
}

