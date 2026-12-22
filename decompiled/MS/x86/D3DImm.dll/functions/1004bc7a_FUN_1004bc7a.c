/*
 * FUN_1004bc7a at 1004bc7a
 * undefined __stdcall FUN_1004bc7a(int param_1, undefined4 * param_2)
 * Address ranges: 1004bc7a-1004bcf9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004bc7a(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004bcac;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100608fc;
  goto LAB_1004bceb;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004bcac:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e260)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e270)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_100608b8;
      goto LAB_1004bceb;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100608dc;
LAB_1004bceb:
  FUN_1005cb9c(param_2);
  return;
}

