/*
 * FUN_10013670 at 10013670
 * undefined FUN_10013670(void)
 * Address ranges: 10013670-1001372b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10013670(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009c60c;
  FUN_10013e00(param_1);
  FUN_1001c060(param_1 + 0x76c);
  FUN_10081e40(param_1[0x76f]);
  *(undefined8 *)(param_1 + 0x76f) = 0;
  *(undefined8 *)(param_1 + 0x771) = 0;
  FUN_10081e40(param_1[0x765]);
  FUN_1001b958(param_1 + 0x75f);
  FUN_10081e40(param_1[0x761]);
  *(undefined8 *)(param_1 + 0x761) = 0;
  *(undefined8 *)(param_1 + 0x763) = 0;
  *param_1 = &PTR_FUN_1009c6b0;
  if ((param_2 & 1) != 0) {
    FUN_10081dd0(param_1,0x2280);
  }
  return param_1;
}

