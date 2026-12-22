/*
 * FUN_10090898 at 10090898
 * undefined __fastcall FUN_10090898(int param_1)
 * Address ranges: 10090898-100908ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10090898(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  
  iVar2 = 0;
  local_8 = 0;
  if (DAT_100e0a68 != 0) {
    do {
      if (iVar2 != 0) {
        return;
      }
      iVar1 = *(int *)(DAT_100e0a6c + local_8 * 4);
      if ((iVar1 != 0) && (uVar3 = 0, *(int *)(iVar1 + 0xb8) != 0)) {
        do {
          if (iVar2 != 0) break;
          iVar2 = FUN_10093c4e(*(void **)(*(int *)(iVar1 + 0xb4) + uVar3 * 4),param_1);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar1 + 0xb8));
      }
      local_8 = local_8 + 1;
    } while (local_8 < DAT_100e0a68);
  }
  return;
}

