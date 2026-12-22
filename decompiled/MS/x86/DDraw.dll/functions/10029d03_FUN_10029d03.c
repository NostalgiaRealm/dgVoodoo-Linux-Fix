/*
 * FUN_10029d03 at 10029d03
 * undefined __stdcall FUN_10029d03(int param_1, undefined4 * param_2)
 * Address ranges: 10029d03-10029dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029d03(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062570)[iVar1]) {
      iVar1 = 0;
      goto LAB_10029d3f;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10065268;
  goto LAB_10029dec;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10029d3f:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623d0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10029d69;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100651d8;
  goto LAB_10029dec;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10029d69:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623e0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10029d8c;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006513c;
  goto LAB_10029dec;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10029d8c:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623f0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10029daf;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006509c;
  goto LAB_10029dec;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10029daf:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062400)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062410)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_10064f24;
      goto LAB_10029dec;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10064fe8;
LAB_10029dec:
  FUN_10061061(param_2);
  return;
}

