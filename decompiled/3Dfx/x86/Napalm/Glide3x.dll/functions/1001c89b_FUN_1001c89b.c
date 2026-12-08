/*
 * FUN_1001c89b at 1001c89b
 * undefined __fastcall FUN_1001c89b(int param_1)
 * Address ranges: 1001c89b-1001c90b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c89b(int param_1)

{
  undefined4 *puVar1;
  
  FUN_1001ca83(param_1);
  FUN_1001dc64(param_1 + 0x214);
  puVar1 = *(undefined4 **)(param_1 + 0x20c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003ec9f(puVar1);
    FUN_10055966(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003ec9f(puVar1);
    FUN_10055966(puVar1);
  }
  *(undefined4 *)(param_1 + 0x208) = 0;
  FUN_1001c852(param_1);
  FUN_1001c9b0(param_1);
  return;
}

