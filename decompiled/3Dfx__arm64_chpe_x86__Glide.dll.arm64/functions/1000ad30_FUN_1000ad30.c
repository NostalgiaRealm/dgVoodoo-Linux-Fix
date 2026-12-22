/*
 * FUN_1000ad30 at 1000ad30
 * undefined FUN_1000ad30(void)
 * Address ranges: 1000ad30-1000addb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000ad30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x308) + -1;
  *(int *)(param_1 + 0x308) = iVar1;
  if ((iVar1 == 0) && (DAT_100a97b8 != 0)) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      (*(code *)PTR_FUN_100a71c8)(*(undefined4 *)(param_1 + 0x30c),0x12,0,0);
      (*(code *)PTR_FUN_100a7100)(DAT_100a97b8,0xffffffff);
    }
    (*(code *)PTR_FUN_100a700c)(DAT_100a97b8);
    DAT_100a97b8 = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    (*(code *)PTR_FUN_100a7034)(param_1 + 0x318);
  }
  return;
}

