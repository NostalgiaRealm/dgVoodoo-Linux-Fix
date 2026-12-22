/*
 * FUN_10020c74 at 10020c74
 * undefined __fastcall FUN_10020c74(int param_1)
 * Address ranges: 10020c74-10020cc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10020c74(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x508);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10039414(puVar1);
    FUN_10050076(puVar1);
  }
  FUN_1001ecb5(param_1);
  iVar3 = 0;
  iVar2 = 3;
  do {
    if (*(int *)(param_1 + 0x1f8 + iVar3) != 0) {
      FUN_1002849a((void *)(param_1 + 0x140 + iVar3));
    }
    iVar3 = iVar3 + 0x120;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

