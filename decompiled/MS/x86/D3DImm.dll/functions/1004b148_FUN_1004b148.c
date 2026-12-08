/*
 * FUN_1004b148 at 1004b148
 * undefined __stdcall FUN_1004b148(int param_1, undefined4 * param_2)
 * Address ranges: 1004b148-1004b1eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b148(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004b17a;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060870;
  goto LAB_1004b1dd;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004b17a:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e1f0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004b19e;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006084c;
  goto LAB_1004b1dd;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004b19e:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e200)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e210)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_1006081c;
      goto LAB_1004b1dd;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060834;
LAB_1004b1dd:
  FUN_1005c92c(param_2);
  return;
}

