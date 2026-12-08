/*
 * FUN_10081608 at 10081608
 * undefined __fastcall FUN_10081608(int param_1)
 * Address ranges: 10081608-1008163e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10081608(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_10081273(*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x38 + uVar2 * 4);
    if (iVar1 != 0) {
      FUN_10081273(iVar1);
      *(undefined4 *)(param_1 + 0x38 + uVar2 * 4) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}

