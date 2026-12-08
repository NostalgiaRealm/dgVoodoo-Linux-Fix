/*
 * FUN_1004b4d9 at 1004b4d9
 * undefined __stdcall FUN_1004b4d9(int param_1, undefined4 * param_2)
 * Address ranges: 1004b4d9-1004b558
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b4d9(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004b50b;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100608b4;
  goto LAB_1004b54a;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004b50b:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e1c0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e1d0)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_1006087c;
      goto LAB_1004b54a;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060894;
LAB_1004b54a:
  FUN_1005c92c(param_2);
  return;
}

