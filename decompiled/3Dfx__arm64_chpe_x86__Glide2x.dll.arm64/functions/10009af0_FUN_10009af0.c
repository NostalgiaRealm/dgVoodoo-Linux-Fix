/*
 * FUN_10009af0 at 10009af0
 * undefined FUN_10009af0(void)
 * Address ranges: 10009af0-10009b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10009af0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x308) + -1;
  *(int *)(param_1 + 0x308) = iVar1;
  if ((iVar1 == 0) && (DAT_100a87b8 != 0)) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      (*(code *)PTR_FUN_100a61c8)(*(undefined4 *)(param_1 + 0x30c),0x12,0,0);
      (*(code *)PTR_FUN_100a6100)(DAT_100a87b8,0xffffffff);
    }
    (*(code *)PTR_FUN_100a600c)(DAT_100a87b8);
    DAT_100a87b8 = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    (*(code *)PTR_FUN_100a6034)(param_1 + 0x318);
  }
  return;
}

