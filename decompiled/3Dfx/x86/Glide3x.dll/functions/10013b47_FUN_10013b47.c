/*
 * FUN_10013b47 at 10013b47
 * undefined __fastcall FUN_10013b47(int param_1)
 * Address ranges: 10013b47-10013b94
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10013b47(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x988);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003b87f(puVar1);
    FUN_10052556(puVar1);
  }
  FUN_10011afe(param_1);
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x1f8 + uVar2 * 0x120) != 0) {
      FUN_1001b82c((void *)(param_1 + 0x140 + uVar2 * 0x120));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  return;
}

