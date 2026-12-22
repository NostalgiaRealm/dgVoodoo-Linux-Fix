/*
 * FUN_1001a6e3 at 1001a6e3
 * undefined __fastcall FUN_1001a6e3(int param_1)
 * Address ranges: 1001a6e3-1001a753
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a6e3(int param_1)

{
  undefined4 *puVar1;
  
  FUN_1001a8cb(param_1);
  FUN_1001ba79(param_1 + 0x214);
  puVar1 = *(undefined4 **)(param_1 + 0x20c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003bfd8(puVar1);
    FUN_10052d96(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003bfd8(puVar1);
    FUN_10052d96(puVar1);
  }
  *(undefined4 *)(param_1 + 0x208) = 0;
  FUN_1001a69e(param_1);
  FUN_1001a7f8(param_1);
  return;
}

