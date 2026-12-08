/*
 * FUN_100ad301 at 100ad301
 * undefined4 * __stdcall FUN_100ad301(undefined4 * param_1)
 * Address ranges: 100ad301-100ad33c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100ad301(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100ad7d5(0x6c);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_10088cc3(puVar1);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_10088d3f(puVar1,*param_1,param_1[1],param_1[2]);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

