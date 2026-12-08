/*
 * FUN_1001ab10 at 1001ab10
 * undefined FUN_1001ab10(void)
 * Address ranges: 1001ab10-1001ab87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001ab10(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_1001a990(param_1);
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_10034480(param_1);
    if (((uVar4 & 1) == 0) || (*(char *)(param_1 + 0xd4) == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    iVar2 = (*(code *)PTR_FUN_101341bc)();
    iVar3 = FUN_10034520(param_1);
    bVar1 = iVar2 != iVar3;
  }
  return bVar1;
}

