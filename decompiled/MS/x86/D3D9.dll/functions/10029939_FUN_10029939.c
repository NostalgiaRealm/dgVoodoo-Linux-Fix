/*
 * FUN_10029939 at 10029939
 * undefined __stdcall FUN_10029939(int param_1)
 * Address ranges: 10029939-1002997c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029939(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_100e0a7c;
  uVar2 = 0;
  if (*(int *)(DAT_100e0a7c + 0xc) != 0) {
    do {
      if (*(int *)(*(int *)(DAT_100e0a7c + 8) + uVar2 * 4) == param_1) {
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
    } while (uVar2 < *(uint *)(DAT_100e0a7c + 0xc));
  }
  return;
}

