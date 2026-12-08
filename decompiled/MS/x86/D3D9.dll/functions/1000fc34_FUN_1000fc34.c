/*
 * FUN_1000fc34 at 1000fc34
 * undefined __fastcall FUN_1000fc34(int param_1)
 * Address ranges: 1000fc34-1000fc60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000fc34(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 4;
  iVar3 = param_1 + 0x124;
  do {
    puVar1 = (undefined4 *)(iVar3 + -0xc);
    iVar3 = iVar3 + -0x18;
    thunk_FUN_100d019c((LPVOID)*puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1000fcc3((undefined4 *)(param_1 + 0xb4));
  return;
}

