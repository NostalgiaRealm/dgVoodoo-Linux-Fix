/*
 * FUN_10023b10 at 10023b10
 * undefined FUN_10023b10(void)
 * Address ranges: 10023b10-10023b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10023b10(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_10023910(param_1);
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_1003fd60(param_1);
    if (((uVar4 & 1) == 0) || (*(char *)(param_1 + 0xe0) == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    iVar2 = (*(code *)PTR_FUN_101911c0)();
    iVar3 = FUN_1003fe00(param_1);
    bVar1 = iVar2 != iVar3;
  }
  return bVar1;
}

