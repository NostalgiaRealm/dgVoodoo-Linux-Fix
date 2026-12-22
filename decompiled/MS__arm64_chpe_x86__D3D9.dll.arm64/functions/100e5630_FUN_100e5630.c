/*
 * FUN_100e5630 at 100e5630
 * undefined FUN_100e5630(void)
 * Address ranges: 100e5630-100e56c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e5630(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar2 = FUN_100e5f30(param_1 + 4,local_20);
  if ((uVar2 & 1) != 0) {
    iVar1 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar1 == 0) {
      FUN_10007af0(0);
    }
    param_1 = param_1 + -0x70;
    FUN_10001990(param_1);
    FUN_100e4d30(param_1);
    FUN_100068d0(param_1);
    if (param_1 != 0) {
      FUN_100e4a40(param_1);
      FUN_10156200(param_1,0xc0);
    }
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  return local_20[0];
}

