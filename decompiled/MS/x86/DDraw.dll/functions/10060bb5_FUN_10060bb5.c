/*
 * FUN_10060bb5 at 10060bb5
 * undefined4 * __stdcall FUN_10060bb5(undefined4 * param_1)
 * Address ranges: 10060bb5-10060bf0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10060bb5(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1006104a(0x6c);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_1003ce6f(puVar1);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_1003ceeb(puVar1,*param_1,param_1[1],param_1[2]);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

