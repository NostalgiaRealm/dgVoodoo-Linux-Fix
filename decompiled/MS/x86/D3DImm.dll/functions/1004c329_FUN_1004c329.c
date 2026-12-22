/*
 * FUN_1004c329 at 1004c329
 * undefined __stdcall FUN_1004c329(int param_1, undefined4 * param_2)
 * Address ranges: 1004c329-1004c3cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c329(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004c35b;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060a04;
  goto LAB_1004c3be;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004c35b:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e230)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004c37f;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100609b0;
  goto LAB_1004c3be;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004c37f:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e240)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e250)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_10060908;
      goto LAB_1004c3be;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006095c;
LAB_1004c3be:
  FUN_1005cb9c(param_2);
  return;
}

