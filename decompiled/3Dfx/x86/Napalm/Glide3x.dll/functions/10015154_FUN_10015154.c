/*
 * FUN_10015154 at 10015154
 * undefined __fastcall FUN_10015154(int param_1)
 * Address ranges: 10015154-100151a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10015154(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x9a0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003ec9f(puVar1);
    FUN_10055966(puVar1);
  }
  FUN_10012f65(param_1);
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x1f8 + uVar2 * 0x120) != 0) {
      FUN_1001d9f0((void *)(param_1 + 0x140 + uVar2 * 0x120));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  return;
}

