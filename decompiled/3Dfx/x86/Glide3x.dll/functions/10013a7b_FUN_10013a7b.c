/*
 * FUN_10013a7b at 10013a7b
 * undefined __fastcall FUN_10013a7b(int param_1)
 * Address ranges: 10013a7b-10013acc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10013a7b(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x988);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003bfd8(puVar1);
    FUN_10052d96(puVar1);
  }
  FUN_10011a4f(param_1);
  iVar3 = 0;
  iVar2 = 7;
  do {
    if (*(int *)(param_1 + 0x1f8 + iVar3) != 0) {
      FUN_1001b826((void *)(param_1 + 0x140 + iVar3));
    }
    iVar3 = iVar3 + 0x120;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

