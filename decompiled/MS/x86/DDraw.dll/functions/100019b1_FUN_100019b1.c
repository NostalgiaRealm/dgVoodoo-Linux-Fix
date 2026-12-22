/*
 * FUN_100019b1 at 100019b1
 * undefined __stdcall FUN_100019b1(int param_1)
 * Address ranges: 100019b1-100019f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100019b1(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_1006c204;
  uVar2 = 0;
  if (*(int *)(DAT_1006c204 + 0xc) != 0) {
    do {
      if (*(int *)(*(int *)(DAT_1006c204 + 8) + uVar2 * 4) == param_1) {
        if (uVar2 == 0xffffffff) {
          return;
        }
        while (uVar2 = uVar2 + 1, uVar2 < *(uint *)(iVar1 + 0xc)) {
          *(undefined4 *)(*(int *)(iVar1 + 8) + -4 + uVar2 * 4) =
               *(undefined4 *)(*(int *)(iVar1 + 8) + uVar2 * 4);
        }
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(DAT_1006c204 + 0xc));
  }
  return;
}

