/*
 * FUN_10009580 at 10009580
 * undefined FUN_10009580(void)
 * Address ranges: 10009580-1000962b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10009580(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x308) + -1;
  *(int *)(param_1 + 0x308) = iVar1;
  if ((iVar1 == 0) && (DAT_100ac898 != 0)) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      (*(code *)PTR_FUN_100aa1cc)(*(undefined4 *)(param_1 + 0x30c),0x12,0,0);
      (*(code *)PTR_FUN_100aa100)(DAT_100ac898,0xffffffff);
    }
    (*(code *)PTR_FUN_100aa00c)(DAT_100ac898);
    DAT_100ac898 = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    (*(code *)PTR_FUN_100aa034)(param_1 + 0x318);
  }
  return;
}

