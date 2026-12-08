/*
 * FUN_1002072f at 1002072f
 * undefined __fastcall FUN_1002072f(int param_1)
 * Address ranges: 1002072f-1002077c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002072f(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x508);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10038d8c(puVar1);
    FUN_1004f8f6(puVar1);
  }
  FUN_1001e752(param_1);
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x1f8 + uVar2 * 0x120) != 0) {
      FUN_10027f47((void *)(param_1 + 0x140 + uVar2 * 0x120));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return;
}

