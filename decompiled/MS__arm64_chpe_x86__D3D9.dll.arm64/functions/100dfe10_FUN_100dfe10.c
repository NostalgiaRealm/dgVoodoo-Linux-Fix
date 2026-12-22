/*
 * FUN_100dfe10 at 100dfe10
 * undefined FUN_100dfe10(void)
 * Address ranges: 100dfe10-100dfe9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100dfe10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10184654;
  param_1[3] = &PTR_FUN_10183ea0;
  param_1[4] = &PTR_FUN_10183e94;
  FUN_10156270(param_1[0x402e]);
  *(undefined8 *)(param_1 + 0x402e) = 0;
  param_1[0x4030] = 0;
  FUN_10156270(0);
  FUN_100df850(param_1 + 4);
  *param_1 = &PTR_FUN_10184720;
  return;
}

