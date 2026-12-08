/*
 * FUN_10060380 at 10060380
 * undefined FUN_10060380(void)
 * Address ranges: 10060380-10060397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10060380(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

