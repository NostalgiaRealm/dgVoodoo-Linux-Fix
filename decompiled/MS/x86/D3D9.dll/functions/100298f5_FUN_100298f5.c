/*
 * FUN_100298f5 at 100298f5
 * undefined __stdcall FUN_100298f5(int param_1)
 * Address ranges: 100298f5-1002993e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100298f5(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_100dfa7c;
  uVar3 = 0;
  uVar1 = *(uint *)(DAT_100dfa7c + 0xc);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)(DAT_100dfa7c + 8) + uVar3 * 4) == param_1) {
        if (uVar3 == 0xffffffff) {
          return;
        }
        uVar3 = uVar3 + 1;
        if (uVar3 < uVar1) {
          do {
            *(undefined4 *)(*(int *)(iVar2 + 8) + -4 + uVar3 * 4) =
                 *(undefined4 *)(*(int *)(iVar2 + 8) + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar2 + 0xc));
        }
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

