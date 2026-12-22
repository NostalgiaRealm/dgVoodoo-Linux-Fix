/*
 * FUN_1000fcad at 1000fcad
 * undefined __fastcall FUN_1000fcad(int param_1)
 * Address ranges: 1000fcad-1000fcd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000fcad(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 4;
  iVar2 = param_1 + 0x124;
  do {
    thunk_FUN_100d0aac(*(LPVOID *)(iVar2 + -0xc));
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + -0x18;
  } while (iVar1 != 0);
  FUN_1000fd3c((undefined4 *)(param_1 + 0xb4));
  return;
}

