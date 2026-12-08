/*
 * FUN_100ea040 at 100ea040
 * undefined FUN_100ea040(void)
 * Address ranges: 100ea040-100ea097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ea040(int param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  int local_20 [4];
  
  local_20[0] = 0;
  iVar1 = *(int *)(param_1 + 0x120);
  uVar3 = FUN_100d18e0(param_1 + 0xe0,local_20);
  if ((uVar3 & 1) != 0) {
    FUN_100e9940(param_1);
  }
  iVar2 = local_20[0];
  if (local_20[0] == 0) {
    FUN_100d37d0(iVar1 + 0x66b4);
  }
  return iVar2;
}

