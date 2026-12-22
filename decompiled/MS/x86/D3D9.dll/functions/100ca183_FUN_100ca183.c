/*
 * FUN_100ca183 at 100ca183
 * undefined4 * __fastcall FUN_100ca183(undefined4 param_1, undefined4 param_2)
 * Address ranges: 100ca183-100ca1ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100ca183(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_100d0a95(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = 0;
    puVar2[3] = 0;
    bVar1 = FUN_100ca12d(puVar2);
    if (bVar1) {
      return puVar2;
    }
    FUN_100ca111((int)puVar2);
    FUN_100d0aac(puVar2);
  }
  return (undefined4 *)0x0;
}

