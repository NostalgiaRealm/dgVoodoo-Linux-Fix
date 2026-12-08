/*
 * FUN_1001fe90 at 1001fe90
 * undefined FUN_1001fe90(void)
 * Address ranges: 1001fe90-1001ff07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001fe90(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_1001fd10(param_1);
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_1003e380(param_1);
    if (((uVar4 & 1) == 0) || (*(char *)(param_1 + 0xd4) == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    iVar2 = (*(code *)PTR_FUN_1016d1bc)();
    iVar3 = FUN_1003e420(param_1);
    bVar1 = iVar2 != iVar3;
  }
  return bVar1;
}

