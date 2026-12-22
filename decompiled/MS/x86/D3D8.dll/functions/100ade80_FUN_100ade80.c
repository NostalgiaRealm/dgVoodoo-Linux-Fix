/*
 * FUN_100ade80 at 100ade80
 * undefined4 * __stdcall FUN_100ade80(undefined4 * param_1)
 * Address ranges: 100ade80-100adebb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100ade80(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100ae355(0x6c);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_1008974b(puVar1);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_100897c7(puVar1,*param_1,param_1[1],param_1[2]);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

