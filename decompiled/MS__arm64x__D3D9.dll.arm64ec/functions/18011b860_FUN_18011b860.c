/*
 * FUN_18011b860 at 18011b860
 * undefined FUN_18011b860(void)
 * Address ranges: 18011b860-18011b8c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011b860(longlong param_1,char *param_2)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  ulonglong uVar4;
  
  bVar3 = false;
  uVar4 = 0;
  do {
    if (bVar3) {
      return;
    }
    lVar2 = param_1 + uVar4 * 3;
    if (((*(char *)(lVar2 + 3) != *param_2) || (*(char *)(lVar2 + 4) != param_2[1])) ||
       (bVar3 = true, (*(byte *)(lVar2 + 5) & param_2[2]) == 0)) {
      bVar3 = false;
    }
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar1;
  } while (uVar1 < 3);
  return;
}

