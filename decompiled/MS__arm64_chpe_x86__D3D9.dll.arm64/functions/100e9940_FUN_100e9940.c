/*
 * FUN_100e9940 at 100e9940
 * undefined FUN_100e9940(void)
 * Address ranges: 100e9940-100e99bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e9940(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
  if (iVar1 == 0) {
    FUN_10007280(0);
  }
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = param_1 + 8;
  }
  FUN_1000d040(*(undefined4 *)(param_1 + 0x120),iVar1);
  FUN_100e99c0(param_1);
  FUN_100e96b0(param_1);
  FUN_101326d0(param_1,0x128);
  (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  return;
}

