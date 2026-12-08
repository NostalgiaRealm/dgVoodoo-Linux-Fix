/*
 * FUN_100251c0 at 100251c0
 * undefined FUN_100251c0(void)
 * Address ranges: 100251c0-1002529b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100251c0(int param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x3180);
  FUN_1006a9b0(*piVar1,param_2,param_1);
  FUN_10024158(param_1,1);
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      FUN_10040918(*(undefined4 *)(param_1 + 0xc9fc + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  FUN_10046730(param_1 + 0x3780);
  FUN_1002a788(param_1 + 0x32b8);
  FUN_10022d30(param_1);
  FUN_10064a40(*piVar1,*(undefined4 *)(param_1 + 0x3184));
  (*(code *)PTR_FUN_1009d090)(*piVar1 + 0x4a0);
  return;
}

