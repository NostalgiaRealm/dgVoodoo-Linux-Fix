/*
 * FUN_100057a4 at 100057a4
 * undefined4 * __stdcall FUN_100057a4(undefined4 * param_1)
 * Address ranges: 100057a4-100057df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100057a4(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100503df(0x6c);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = FUN_100062db(puVar1);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_10006357(puVar1,*param_1,param_1[1],param_1[2]);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

