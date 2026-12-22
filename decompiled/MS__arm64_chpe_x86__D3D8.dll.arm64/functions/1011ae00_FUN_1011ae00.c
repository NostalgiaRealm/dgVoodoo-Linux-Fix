/*
 * FUN_1011ae00 at 1011ae00
 * undefined FUN_1011ae00(void)
 * Address ranges: 1011ae00-1011aeab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011ae00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x308) + -1;
  *(int *)(param_1 + 0x308) = iVar1;
  if ((iVar1 == 0) && (DAT_1015d388 != 0)) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      (*(code *)PTR_FUN_10154248)(*(undefined4 *)(param_1 + 0x30c),0x12,0,0);
      (*(code *)PTR_FUN_1015413c)(DAT_1015d388,0xffffffff);
    }
    (*(code *)PTR_FUN_10154048)(DAT_1015d388);
    DAT_1015d388 = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    (*(code *)PTR_FUN_1015406c)(param_1 + 0x318);
  }
  return;
}

