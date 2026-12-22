/*
 * FUN_1000b330 at 1000b330
 * undefined FUN_1000b330(void)
 * Address ranges: 1000b330-1000b3db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b330(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x308) + -1;
  *(int *)(param_1 + 0x308) = iVar1;
  if ((iVar1 == 0) && (DAT_100b4a68 != 0)) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      (*(code *)PTR_FUN_100b21cc)(*(undefined4 *)(param_1 + 0x30c),0x12,0,0);
      (*(code *)PTR_FUN_100b2100)(DAT_100b4a68,0xffffffff);
    }
    (*(code *)PTR_FUN_100b200c)(DAT_100b4a68);
    DAT_100b4a68 = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    (*(code *)PTR_FUN_100b2034)(param_1 + 0x318);
  }
  return;
}

