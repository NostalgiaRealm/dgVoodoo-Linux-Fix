/*
 * FUN_100d1000 at 100d1000
 * undefined FUN_100d1000(void)
 * Address ranges: 100d1000-100d1097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d1000(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar2 = FUN_100d18e0(param_1 + 4,local_20);
  if ((uVar2 & 1) != 0) {
    iVar1 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar1 == 0) {
      FUN_10007280(0);
    }
    param_1 = param_1 + -0x70;
    FUN_10001910(param_1);
    FUN_100d06c0(param_1);
    FUN_10006190(param_1);
    if (param_1 != 0) {
      FUN_100d03c0(param_1);
      FUN_101326d0(param_1,0xc0);
    }
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  return local_20[0];
}

