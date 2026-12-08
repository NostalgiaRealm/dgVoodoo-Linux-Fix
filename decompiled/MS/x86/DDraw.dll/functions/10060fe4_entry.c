/*
 * entry at 10060fe4
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 10060fe4-10061025
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_10060f52();
    __initterm((undefined4 *)&DAT_10069000,(undefined4 *)&DAT_10069014);
  }
  uVar1 = FUN_10028cc8(param_1,param_2);
  if (param_2 == 0) {
    FUN_10060f2a();
  }
  return uVar1;
}

