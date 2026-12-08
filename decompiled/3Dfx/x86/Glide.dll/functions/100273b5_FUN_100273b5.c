/*
 * FUN_100273b5 at 100273b5
 * undefined __fastcall FUN_100273b5(int param_1)
 * Address ranges: 100273b5-10027416
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100273b5(int param_1)

{
  undefined4 *puVar1;
  
  FUN_100274ec(param_1);
  FUN_1002853b(param_1 + 0x60);
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003911c(puVar1);
    FUN_1004fc76(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003911c(puVar1);
    FUN_1004fc76(puVar1);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_10027385(param_1);
  FUN_10027417(param_1);
  return;
}

