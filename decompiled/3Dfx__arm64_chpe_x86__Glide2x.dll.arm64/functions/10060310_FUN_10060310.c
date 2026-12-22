/*
 * FUN_10060310 at 10060310
 * undefined FUN_10060310(void)
 * Address ranges: 10060310-1006034b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10060310(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009e088;
  if ((param_2 & 1) != 0) {
    FUN_10082dd0(param_1,0x38);
  }
  return param_1;
}

