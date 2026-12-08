/*
 * FUN_100c9962 at 100c9962
 * undefined4 * __fastcall FUN_100c9962(undefined4 param_1, undefined4 param_2)
 * Address ranges: 100c9962-100c99ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100c9962(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_100d0185(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = 0;
    puVar2[3] = 0;
    bVar1 = FUN_100c990c(puVar2);
    if (bVar1) {
      return puVar2;
    }
    FUN_100c98f0((int)puVar2);
    FUN_100d019c(puVar2);
  }
  return (undefined4 *)0x0;
}

