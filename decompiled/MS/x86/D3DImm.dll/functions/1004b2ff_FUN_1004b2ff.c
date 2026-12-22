/*
 * FUN_1004b2ff at 1004b2ff
 * undefined __stdcall FUN_1004b2ff(int param_1, undefined4 * param_2)
 * Address ranges: 1004b2ff-1004b3a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b2ff(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e2a0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004b331;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060868;
  goto LAB_1004b394;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004b331:
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_1005e1f0)[iVar1]) {
      iVar1 = 0;
      goto LAB_1004b355;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_10060844;
  goto LAB_1004b394;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1004b355:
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
      *param_2 = &PTR_FUN_10060814;
      goto LAB_1004b394;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = &PTR_FUN_1006082c;
LAB_1004b394:
  FUN_1005cb9c(param_2);
  return;
}

