/*
 * FUN_10067380 at 10067380
 * undefined FUN_10067380(void)
 * Address ranges: 10067380-100673db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10067380(int param_1,char param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x630) + -1;
  *(int *)(param_1 + 0x630) = iVar1;
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x62c) <= *(int *)(param_1 + 0x620) || param_2 != '\0')) {
    uVar2 = FUN_10066d90(param_1,0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

