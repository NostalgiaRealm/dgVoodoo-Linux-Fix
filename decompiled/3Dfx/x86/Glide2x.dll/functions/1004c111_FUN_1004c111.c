/*
 * FUN_1004c111 at 1004c111
 * undefined4 * __fastcall FUN_1004c111(undefined4 param_1, undefined4 param_2)
 * Address ranges: 1004c111-1004c15c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1004c111(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1005005f(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = 0;
    puVar2[3] = 0;
    bVar1 = FUN_1004c0bb(puVar2);
    if (bVar1) {
      return puVar2;
    }
    FUN_1004c09f((int)puVar2);
    FUN_10050076(puVar2);
  }
  return (undefined4 *)0x0;
}

