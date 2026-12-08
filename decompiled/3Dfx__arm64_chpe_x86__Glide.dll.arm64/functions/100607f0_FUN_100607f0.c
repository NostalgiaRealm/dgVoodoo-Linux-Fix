/*
 * FUN_100607f0 at 100607f0
 * undefined FUN_100607f0(void)
 * Address ranges: 100607f0-10060807
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100607f0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x944);
  *(int *)(param_1 + 0x944) = param_2;
  return param_2 != iVar1;
}

