/*
 * FUN_10063c90 at 10063c90
 * undefined FUN_10063c90(void)
 * Address ranges: 10063c90-10063d1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10063c90(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  if ((*(char *)(param_1 + 0x14e0) != '\0') &&
     (iVar1 = (*(code *)PTR_FUN_100a7058)(), *(int *)(param_1 + 0x14d4) != iVar1)) {
    FUN_1005c1a0(param_1 + 0x1378);
  }
  FUN_10066d90(*(int *)(param_1 + 0x14fc) + 4,0);
  iVar1 = *(int *)(param_1 + 0x14fc);
  FUN_1005d468(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

