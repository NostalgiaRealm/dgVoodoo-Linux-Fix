/*
 * FUN_1006d190 at 1006d190
 * undefined FUN_1006d190(void)
 * Address ranges: 1006d190-1006d21b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006d190(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  if ((*(char *)(param_1 + 0x14e0) != '\0') &&
     (iVar1 = (*(code *)PTR_FUN_100b2058)(), *(int *)(param_1 + 0x14d4) != iVar1)) {
    FUN_10052390(param_1 + 0x1378);
  }
  FUN_10070290(*(int *)(param_1 + 0x14fc) + 4,0);
  iVar1 = *(int *)(param_1 + 0x14fc);
  FUN_10066978(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

