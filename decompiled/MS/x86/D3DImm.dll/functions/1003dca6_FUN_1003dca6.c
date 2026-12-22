/*
 * FUN_1003dca6 at 1003dca6
 * undefined __stdcall FUN_1003dca6(int param_1, undefined4 * param_2)
 * Address ranges: 1003dca6-1003dd74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dca6(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1003dce2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100607d4;
  goto LAB_1003dd65;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1003dce2:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e180)[iVar1]) {
      iVar1 = 0;
      goto LAB_1003dd05;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006077c;
  goto LAB_1003dd65;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1003dd05:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e190)[iVar1]) {
      iVar1 = 0;
      goto LAB_1003dd28;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100606f8;
  goto LAB_1003dd65;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1003dd28:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e1a0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e1b0)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_1006058c;
      goto LAB_1003dd65;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060650;
LAB_1003dd65:
  FUN_1005cb9c(param_2);
  return;
}

