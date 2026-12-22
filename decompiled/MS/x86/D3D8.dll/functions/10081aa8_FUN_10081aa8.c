/*
 * FUN_10081aa8 at 10081aa8
 * undefined __fastcall FUN_10081aa8(int param_1)
 * Address ranges: 10081aa8-10081ae5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10081aa8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_10081710(*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar3 = 0;
  iVar2 = 4;
  do {
    iVar1 = *(int *)(iVar3 + 0x38 + param_1);
    if (iVar1 != 0) {
      FUN_10081710(iVar1);
      *(undefined4 *)(iVar3 + 0x38 + param_1) = 0;
    }
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

