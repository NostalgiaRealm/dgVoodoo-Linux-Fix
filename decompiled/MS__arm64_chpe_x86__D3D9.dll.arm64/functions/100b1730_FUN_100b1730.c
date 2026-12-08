/*
 * FUN_100b1730 at 100b1730
 * undefined FUN_100b1730(void)
 * Address ranges: 100b1730-100b179b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b1730(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_100af2b8(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_100aceb8(param_1,0);
    iVar1 = param_1 + 0x48;
  }
  else {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_100af748(param_1);
    }
    iVar1 = param_1 + 0xe8;
    if (*(int *)(param_1 + 0xf4) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

