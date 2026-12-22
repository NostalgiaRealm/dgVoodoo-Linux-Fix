/*
 * FUN_100bcfb0 at 100bcfb0
 * undefined FUN_100bcfb0(void)
 * Address ranges: 100bcfb0-100bd03b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcfb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1014910c;
  param_1[3] = &PTR_FUN_10148980;
  param_1[4] = &PTR_FUN_10148974;
  FUN_1011e2b0(param_1[0x402e]);
  *(undefined8 *)(param_1 + 0x402e) = 0;
  param_1[0x4030] = 0;
  FUN_1011e2b0(0);
  FUN_100bc9f0(param_1 + 4);
  *param_1 = &PTR_FUN_101491c8;
  return;
}

