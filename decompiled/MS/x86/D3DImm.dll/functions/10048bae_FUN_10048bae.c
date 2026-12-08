/*
 * FUN_10048bae at 10048bae
 * undefined __stdcall FUN_10048bae(int param_1, undefined4 * param_2)
 * Address ranges: 10048bae-10048c7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048bae(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10048bea;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006055c;
  goto LAB_10048c6d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10048bea:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e0f0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10048c0d;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060538;
  goto LAB_10048c6d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10048c0d:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e100)[iVar1]) {
      iVar1 = 0;
      goto LAB_10048c30;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060514;
  goto LAB_10048c6d;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10048c30:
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
      *param_2 = &PTR_FUN_100604c4;
      goto LAB_10048c6d;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100604e4;
LAB_10048c6d:
  FUN_1005c92c(param_2);
  return;
}

