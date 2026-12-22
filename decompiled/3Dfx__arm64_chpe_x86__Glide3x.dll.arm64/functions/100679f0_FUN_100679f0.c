/*
 * FUN_100679f0 at 100679f0
 * undefined FUN_100679f0(void)
 * Address ranges: 100679f0-10067a7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100679f0(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  if ((*(char *)(param_1 + 0x14e0) != '\0') &&
     (iVar1 = (*(code *)PTR_FUN_100aa058)(), *(int *)(param_1 + 0x14d4) != iVar1)) {
    FUN_1004cbd0(param_1 + 0x1378);
  }
  FUN_1006aaf0(*(int *)(param_1 + 0x14fc) + 4,0);
  iVar1 = *(int *)(param_1 + 0x14fc);
  FUN_100611c8(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

