/*
 * FUN_1002420f at 1002420f
 * undefined __stdcall FUN_1002420f(int param_1, undefined4 * param_2)
 * Address ranges: 1002420f-10024307
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002420f(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062570)[iVar1]) {
      iVar1 = 0;
      goto LAB_1002424b;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10064f18;
  goto LAB_100242f8;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1002424b:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062390)[iVar1]) {
      iVar1 = 0;
      goto LAB_10024275;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10064ebc;
  goto LAB_100242f8;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10024275:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10024298;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10064e5c;
  goto LAB_100242f8;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10024298:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623b0)[iVar1]) {
      iVar1 = 0;
      goto LAB_100242bb;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10064dec;
  goto LAB_100242f8;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100242bb:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623c0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062450)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_10064d58;
      goto LAB_100242f8;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10064d74;
LAB_100242f8:
  FUN_10061061(param_2);
  return;
}

