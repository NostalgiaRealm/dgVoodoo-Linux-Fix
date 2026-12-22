/*
 * FUN_100156b8 at 100156b8
 * undefined __fastcall FUN_100156b8(int param_1)
 * Address ranges: 100156b8-100156ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100156b8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = param_1 + 0x140 + iVar2;
    if ((*(char *)(param_1 + 0x1c1 + iVar2) != '\0') && (*(int *)(iVar1 + 0x54) != 0)) {
      FUN_1001635a(iVar1);
    }
    iVar2 = iVar2 + 0x120;
  } while (iVar2 != 0x7e0);
  return;
}

