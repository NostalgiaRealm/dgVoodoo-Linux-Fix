/*
 * FUN_10068f90 at 10068f90
 * undefined FUN_10068f90(void)
 * Address ranges: 10068f90-1006905b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068f90(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + uVar2 * 4 + 0xfc38);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  if (*(int *)(param_1 + 0xfc78) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xfc78) + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0xf760) != 0) {
    FUN_1005c340(*(int *)(param_1 + 0xf760),1);
  }
  if (*(int *)(param_1 + 0xf758) != 0) {
    FUN_1005c340(*(int *)(param_1 + 0xf758),1);
  }
  if (*(int *)(param_1 + 0xf75c) != 0) {
    FUN_1005c340(*(int *)(param_1 + 0xf75c),1);
  }
  if (*(int *)(param_1 + 0xf6e8) != 0) {
    FUN_1005c340(*(int *)(param_1 + 0xf6e8),1);
  }
  if (*(int *)(param_1 + 0xf754) != 0) {
    FUN_1005c340(*(int *)(param_1 + 0xf754),1);
  }
  *(undefined4 *)(param_1 + 0xf760) = 0;
  *(undefined8 *)(param_1 + 0xf758) = 0;
  *(undefined4 *)(param_1 + 0xf6e8) = 0;
  *(undefined4 *)(param_1 + 0xf754) = 0;
  return;
}

