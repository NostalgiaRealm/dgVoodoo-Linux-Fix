/*
 * FUN_10035570 at 10035570
 * undefined FUN_10035570(void)
 * Address ranges: 10035570-100355cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035570(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100aa058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_1004cbd0(*(int *)(param_1 + 0xa8) + 0x11c0);
  }
  return;
}

