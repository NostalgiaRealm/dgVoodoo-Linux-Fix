/*
 * FUN_1002100d at 1002100d
 * undefined __fastcall FUN_1002100d(int param_1)
 * Address ranges: 1002100d-1002105e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002100d(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x508);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100397a4(puVar1);
    FUN_100503f6(puVar1);
  }
  FUN_1001f04e(param_1);
  iVar3 = 0;
  iVar2 = 3;
  do {
    if (*(int *)(param_1 + 0x1f8 + iVar3) != 0) {
      FUN_10028833((void *)(param_1 + 0x140 + iVar3));
    }
    iVar3 = iVar3 + 0x120;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

