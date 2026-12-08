/*
 * FUN_1006c0e0 at 1006c0e0
 * undefined FUN_1006c0e0(void)
 * Address ranges: 1006c0e0-1006c15f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006c0e0(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x1344);
  FUN_10060288(*puVar1,param_4,0,0,0x2000);
  FUN_10060288(*puVar1,param_3,0,0,0x1000);
  FUN_10061d40(*puVar1,param_3,0,param_4,0,param_5);
  return;
}

