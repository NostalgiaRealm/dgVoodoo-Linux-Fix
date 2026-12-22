/*
 * FUN_100481eb at 100481eb
 * undefined __stdcall FUN_100481eb(int param_1, undefined4 * param_2)
 * Address ranges: 100481eb-10048246
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100481eb(int param_1,undefined4 *param_2)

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
      *param_2 = &PTR_FUN_100607e0;
      goto LAB_10048238;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060808;
LAB_10048238:
  FUN_1005cb9c(param_2);
  return;
}

