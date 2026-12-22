/*
 * FUN_10052020 at 10052020
 * undefined4 * __fastcall FUN_10052020(undefined4 param_1, undefined4 param_2)
 * Address ranges: 10052020-1005206b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_10052020(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_100560cf(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = 0;
    puVar2[3] = 0;
    bVar1 = FUN_10051fca(puVar2);
    if (bVar1) {
      return puVar2;
    }
    FUN_10051fae((int)puVar2);
    FUN_100560e6(puVar2);
  }
  return (undefined4 *)0x0;
}

