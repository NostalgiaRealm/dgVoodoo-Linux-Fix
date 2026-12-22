/*
 * FUN_1004b691 at 1004b691
 * undefined __stdcall FUN_1004b691(int param_1, undefined4 * param_2)
 * Address ranges: 1004b691-1004b710
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b691(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004b6c3;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_100608ac;
  goto LAB_1004b702;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004b6c3:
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
      *param_2 = &PTR_FUN_10060874;
      goto LAB_1004b702;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006088c;
LAB_1004b702:
  FUN_1005cb9c(param_2);
  return;
}

