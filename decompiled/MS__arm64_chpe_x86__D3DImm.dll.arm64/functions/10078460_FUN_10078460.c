/*
 * FUN_10078460 at 10078460
 * undefined FUN_10078460(void)
 * Address ranges: 10078460-100784eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10078460(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  if ((*(char *)(param_1 + 0x14e0) != '\0') &&
     (iVar1 = (*(code *)PTR_FUN_100a9024)(), *(int *)(param_1 + 0x14d4) != iVar1)) {
    FUN_10088f00(param_1 + 0x1378);
  }
  FUN_10076230(*(int *)(param_1 + 0x14fc) + 4,0);
  iVar1 = *(int *)(param_1 + 0x14fc);
  FUN_1007b1f0(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

