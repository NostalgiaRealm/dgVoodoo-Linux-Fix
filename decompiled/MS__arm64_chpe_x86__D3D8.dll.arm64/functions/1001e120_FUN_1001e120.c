/*
 * FUN_1001e120 at 1001e120
 * undefined FUN_1001e120(void)
 * Address ranges: 1001e120-1001e197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001e120(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_1001df20(param_1);
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_100366f0(param_1);
    if (((uVar4 & 1) == 0) || (*(char *)(param_1 + 0xe0) == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    iVar2 = (*(code *)PTR_FUN_101541c0)();
    iVar3 = FUN_10036790(param_1);
    bVar1 = iVar2 != iVar3;
  }
  return bVar1;
}

