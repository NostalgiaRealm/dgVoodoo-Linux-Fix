/*
 * FUN_10048d57 at 10048d57
 * undefined __stdcall FUN_10048d57(int param_1, undefined4 * param_2)
 * Address ranges: 10048d57-10048e25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048d57(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10048d93;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060554;
  goto LAB_10048e16;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10048d93:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e0f0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10048db6;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060530;
  goto LAB_10048e16;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10048db6:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e100)[iVar1]) {
      iVar1 = 0;
      goto LAB_10048dd9;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006050c;
  goto LAB_10048e16;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10048dd9:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e110)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e120)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_100604bc;
      goto LAB_10048e16;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100604dc;
LAB_10048e16:
  FUN_1005cb9c(param_2);
  return;
}

