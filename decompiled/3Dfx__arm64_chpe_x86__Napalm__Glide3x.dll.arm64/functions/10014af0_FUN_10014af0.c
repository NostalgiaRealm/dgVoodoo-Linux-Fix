/*
 * FUN_10014af0 at 10014af0
 * undefined FUN_10014af0(void)
 * Address ranges: 10014af0-10014bcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014af0(int param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x3680);
  FUN_10073ce0(*piVar1,param_2,param_1);
  FUN_10014968(param_1,1);
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      FUN_10034198(*(undefined4 *)(param_1 + 0xd4f0 + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  switchD_10035318::caseD_100353c8(param_1 + 0x4090);
  FUN_1001b430(param_1 + 0x37b8);
  FUN_10013520(param_1);
  FUN_1006dd70(*piVar1,*(undefined4 *)(param_1 + 0x3684));
  (*(code *)PTR_FUN_100a8090)(*piVar1 + 0x4a0);
  return;
}

