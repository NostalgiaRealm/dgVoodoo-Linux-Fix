/*
 * FUN_10014660 at 10014660
 * undefined FUN_10014660(void)
 * Address ranges: 10014660-1001473b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014660(int param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x3300);
  FUN_1006e650(*piVar1,param_2,param_1);
  FUN_100138d0(param_1,1);
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      FUN_100302b8(*(undefined4 *)(param_1 + 0xd140 + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  FUN_10036298(param_1 + 0x3d10);
  FUN_1001ae80(param_1 + 0x3438);
  FUN_10012470(param_1);
  FUN_100686e0(*piVar1,*(undefined4 *)(param_1 + 0x3304));
  (*(code *)PTR_FUN_100a0090)(*piVar1 + 0x4a0);
  return;
}

