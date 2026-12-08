/*
 * FUN_10024987 at 10024987
 * undefined __stdcall FUN_10024987(int param_1, undefined4 * param_2)
 * Address ranges: 10024987-10024a7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024987(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062560)[iVar1]) {
      iVar1 = 0;
      goto LAB_100249c3;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100649b8;
  goto LAB_10024a70;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100249c3:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062380)[iVar1]) {
      iVar1 = 0;
      goto LAB_100249ed;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006495c;
  goto LAB_10024a70;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_100249ed:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062390)[iVar1]) {
      iVar1 = 0;
      goto LAB_10024a10;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100648fc;
  goto LAB_10024a70;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10024a10:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_10024a33;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006488c;
  goto LAB_10024a70;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_10024a33:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_100623b0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10062440)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_100647f8;
      goto LAB_10024a70;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10064814;
LAB_10024a70:
  FUN_10060ef1(param_2);
  return;
}

