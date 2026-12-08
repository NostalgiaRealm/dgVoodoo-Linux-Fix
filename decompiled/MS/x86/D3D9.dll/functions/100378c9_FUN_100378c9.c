/*
 * FUN_100378c9 at 100378c9
 * undefined __fastcall FUN_100378c9(int param_1)
 * Address ranges: 100378c9-10037917
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100378c9(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
      goto LAB_100378e9;
    }
    do {
      iVar1 = uVar2 * 0x40 + *(int *)(param_1 + 0xc);
LAB_100378e9:
      if (*(void **)(iVar1 + 0x38) != (void *)0x0) {
        FUN_100378a1(*(void **)(iVar1 + 0x38),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x10));
  }
  thunk_FUN_100d019c(*(LPVOID *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

