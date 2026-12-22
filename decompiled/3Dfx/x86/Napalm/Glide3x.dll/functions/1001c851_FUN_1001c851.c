/*
 * FUN_1001c851 at 1001c851
 * undefined __fastcall FUN_1001c851(int param_1)
 * Address ranges: 1001c851-1001c8c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c851(int param_1)

{
  undefined4 *puVar1;
  
  FUN_1001ca39(param_1);
  FUN_1001dbf0(param_1 + 0x214);
  puVar1 = *(undefined4 **)(param_1 + 0x20c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003f328(puVar1);
    FUN_100560e6(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003f328(puVar1);
    FUN_100560e6(puVar1);
  }
  *(undefined4 *)(param_1 + 0x208) = 0;
  FUN_1001c80c(param_1);
  FUN_1001c966(param_1);
  return;
}

