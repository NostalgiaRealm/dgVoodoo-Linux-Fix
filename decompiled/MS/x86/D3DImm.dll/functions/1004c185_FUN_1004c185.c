/*
 * FUN_1004c185 at 1004c185
 * undefined __stdcall FUN_1004c185(int param_1, undefined4 * param_2)
 * Address ranges: 1004c185-1004c228
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c185(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004c1b7;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060a0c;
  goto LAB_1004c21a;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004c1b7:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e230)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004c1db;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100609b8;
  goto LAB_1004c21a;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004c1db:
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
      *param_2 = &PTR_FUN_10060910;
      goto LAB_1004c21a;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060964;
LAB_1004c21a:
  FUN_1005c92c(param_2);
  return;
}

