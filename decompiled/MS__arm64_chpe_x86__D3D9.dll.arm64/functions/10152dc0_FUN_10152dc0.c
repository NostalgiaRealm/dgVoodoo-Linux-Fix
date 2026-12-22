/*
 * FUN_10152dc0 at 10152dc0
 * undefined FUN_10152dc0(void)
 * Address ranges: 10152dc0-10152e6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10152dc0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x308) + -1;
  *(int *)(param_1 + 0x308) = iVar1;
  if ((iVar1 == 0) && (DAT_1019ad58 != 0)) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      (*(code *)PTR_FUN_10191248)(*(undefined4 *)(param_1 + 0x30c),0x12,0,0);
      (*(code *)PTR_FUN_1019113c)(DAT_1019ad58,0xffffffff);
    }
    (*(code *)PTR_FUN_1019104c)(DAT_1019ad58);
    DAT_1019ad58 = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    (*(code *)PTR_FUN_10191070)(param_1 + 0x318);
  }
  return;
}

