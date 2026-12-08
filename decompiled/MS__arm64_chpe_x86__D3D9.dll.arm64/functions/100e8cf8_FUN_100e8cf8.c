/*
 * FUN_100e8cf8 at 100e8cf8
 * undefined FUN_100e8cf8(void)
 * Address ranges: 100e8cf8-100e8e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e8cf8(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x80);
  if (((*(uint *)(*piVar1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar3 == 0) {
      FUN_10007280(0);
    }
  }
  if ((*(int *)(param_1 + 0x8c) == 0) && (*(int *)(param_1 + 0x88) == 0)) {
    iVar3 = *piVar1;
    FUN_100d3570(iVar3,param_1);
    FUN_1000d410(iVar3,param_1);
  }
  else {
    FUN_100d3570(*piVar1,param_1);
  }
  FUN_1001d560(param_1);
  FUN_100e89c0(param_1);
  FUN_101326d0(param_1,0x90);
  if (bVar2) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return;
}

