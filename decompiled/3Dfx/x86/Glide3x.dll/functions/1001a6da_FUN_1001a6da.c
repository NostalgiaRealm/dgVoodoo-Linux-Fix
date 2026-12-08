/*
 * FUN_1001a6da at 1001a6da
 * undefined __fastcall FUN_1001a6da(int param_1)
 * Address ranges: 1001a6da-1001a74a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a6da(int param_1)

{
  undefined4 *puVar1;
  
  FUN_1001a8c2(param_1);
  FUN_1001ba9a(param_1 + 0x214);
  puVar1 = *(undefined4 **)(param_1 + 0x20c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003b87f(puVar1);
    FUN_10052556(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003b87f(puVar1);
    FUN_10052556(puVar1);
  }
  *(undefined4 *)(param_1 + 0x208) = 0;
  FUN_1001a691(param_1);
  FUN_1001a7ef(param_1);
  return;
}

