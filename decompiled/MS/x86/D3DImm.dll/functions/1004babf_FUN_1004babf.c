/*
 * FUN_1004babf at 1004babf
 * undefined __stdcall FUN_1004babf(int param_1, undefined4 * param_2)
 * Address ranges: 1004babf-1004bb3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004babf(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004baf1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060904;
  goto LAB_1004bb30;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004baf1:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e260)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e270)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_100608c0;
      goto LAB_1004bb30;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100608e4;
LAB_1004bb30:
  FUN_1005c92c(param_2);
  return;
}

