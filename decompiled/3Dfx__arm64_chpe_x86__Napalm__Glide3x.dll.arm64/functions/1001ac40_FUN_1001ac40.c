/*
 * FUN_1001ac40 at 1001ac40
 * undefined FUN_1001ac40(void)
 * Address ranges: 1001ac40-1001accf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ac40(int param_1)

{
  int *piVar1;
  ulonglong uVar2;
  
  FUN_1001a220(param_1,param_1);
  piVar1 = (int *)(param_1 + 4);
  FUN_100749a8(*(undefined4 *)(*piVar1 + 0x2b14),*(undefined4 *)(*piVar1 + 0x94),0);
  uVar2 = FUN_10074be0(*(undefined4 *)(*piVar1 + 0x2b14),*(undefined4 *)(param_1 + 8));
  if (((uVar2 & 1) == 0) && (*(char *)(*(int *)(*piVar1 + 4) + 0x20) == '\0')) {
    FUN_1001b678(param_1);
  }
  return;
}

