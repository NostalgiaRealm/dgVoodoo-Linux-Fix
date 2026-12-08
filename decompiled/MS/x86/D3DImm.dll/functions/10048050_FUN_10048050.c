/*
 * FUN_10048050 at 10048050
 * undefined __stdcall FUN_10048050(int param_1, undefined4 * param_2)
 * Address ranges: 10048050-100480ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048050(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      do {
        if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e220)[iVar1]) {
          return;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      *param_2 = &PTR_FUN_100607e8;
      goto LAB_1004809d;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060810;
LAB_1004809d:
  FUN_1005c92c(param_2);
  return;
}

