/*
 * FUN_10021302 at 10021302
 * undefined __fastcall FUN_10021302(int param_1)
 * Address ranges: 10021302-10021337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10021302(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = param_1 + 0x140 + iVar2;
    if ((*(char *)(param_1 + 0x1c1 + iVar2) != '\0') && (*(int *)(iVar1 + 0x54) != 0)) {
      FUN_10021f2b(iVar1);
    }
    iVar2 = iVar2 + 0x120;
  } while (iVar2 != 0x360);
  return;
}

