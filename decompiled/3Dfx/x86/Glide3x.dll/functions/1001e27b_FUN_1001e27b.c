/*
 * FUN_1001e27b at 1001e27b
 * undefined __fastcall FUN_1001e27b(int param_1)
 * Address ranges: 1001e27b-1001e2da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001e27b(int param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0x8cc) + 8))(*(int **)(param_1 + 0x8cc));
  FUN_1004472a(*(void **)(*(int *)(param_1 + 0x138) + 0x3300),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3304),*(int **)(param_1 + 0x8d0));
  FUN_1001ccb0(param_1);
  iVar2 = 0;
  iVar1 = 7;
  do {
    if (*(int *)(param_1 + 0x1e8 + iVar2) != 0) {
      FUN_100211f7((int *)(param_1 + 0x13c + iVar2));
    }
    iVar2 = iVar2 + 0x104;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

