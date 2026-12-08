/*
 * FUN_1003db94 at 1003db94
 * undefined __stdcall FUN_1003db94(int param_1, undefined4 * param_2)
 * Address ranges: 1003db94-1003dc62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003db94(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1003dbd0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100607dc;
  goto LAB_1003dc53;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1003dbd0:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e180)[iVar1]) {
      iVar1 = 0;
      goto LAB_1003dbf3;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060784;
  goto LAB_1003dc53;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1003dbf3:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e190)[iVar1]) {
      iVar1 = 0;
      goto LAB_1003dc16;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060700;
  goto LAB_1003dc53;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1003dc16:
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
      *param_2 = &PTR_FUN_10060594;
      goto LAB_1003dc53;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060658;
LAB_1003dc53:
  FUN_1005c92c(param_2);
  return;
}

