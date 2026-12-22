/*
 * FUN_100c1910 at 100c1910
 * undefined FUN_100c1910(void)
 * Address ranges: 100c1910-100c199f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c1910(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar2 = FUN_100c1ff0(param_1 + 4,local_20);
  if ((uVar2 & 1) != 0) {
    iVar1 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar1 == 0) {
      FUN_10006d80(0);
    }
    param_1 = param_1 + -0x70;
    FUN_10001950(param_1);
    FUN_10005e20(param_1);
    if (param_1 != 0) {
      FUN_100c15a0(param_1);
      FUN_1011e240(param_1,0x8c);
    }
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  return local_20[0];
}

