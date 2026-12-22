/*
 * FUN_10015021 at 10015021
 * undefined __fastcall FUN_10015021(int param_1)
 * Address ranges: 10015021-10015072
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10015021(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x9a0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003f328(puVar1);
    FUN_100560e6(puVar1);
  }
  FUN_10012e91(param_1);
  iVar3 = 0;
  iVar2 = 7;
  do {
    if (*(int *)(param_1 + 0x1f8 + iVar3) != 0) {
      FUN_1001d997((void *)(param_1 + 0x140 + iVar3));
    }
    iVar3 = iVar3 + 0x120;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

