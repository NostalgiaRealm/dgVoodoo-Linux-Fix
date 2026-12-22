/*
 * FUN_100278c0 at 100278c0
 * undefined __fastcall FUN_100278c0(int param_1)
 * Address ranges: 100278c0-10027921
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100278c0(int param_1)

{
  undefined4 *puVar1;
  
  FUN_100279f7(param_1);
  FUN_10028a86(param_1 + 0x60);
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100397a4(puVar1);
    FUN_100503f6(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100397a4(puVar1);
    FUN_100503f6(puVar1);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_10027890(param_1);
  FUN_10027922(param_1);
  return;
}

