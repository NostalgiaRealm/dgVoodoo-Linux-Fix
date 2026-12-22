/*
 * FUN_10027527 at 10027527
 * undefined __fastcall FUN_10027527(int param_1)
 * Address ranges: 10027527-10027588
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10027527(int param_1)

{
  undefined4 *puVar1;
  
  FUN_1002765e(param_1);
  FUN_100286ed(param_1 + 0x60);
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10039414(puVar1);
    FUN_10050076(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10039414(puVar1);
    FUN_10050076(puVar1);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_100274f7(param_1);
  FUN_10027589(param_1);
  return;
}

