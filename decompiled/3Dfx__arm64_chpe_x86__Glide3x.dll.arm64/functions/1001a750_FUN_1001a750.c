/*
 * FUN_1001a750 at 1001a750
 * undefined FUN_1001a750(void)
 * Address ranges: 1001a750-1001a7df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a750(int param_1)

{
  int *piVar1;
  ulonglong uVar2;
  
  FUN_10019d40(param_1,param_1);
  piVar1 = (int *)(param_1 + 4);
  FUN_1006f318(*(undefined4 *)(*piVar1 + 0x29d8),*(undefined4 *)(*piVar1 + 0x94),0);
  uVar2 = FUN_1006f550(*(undefined4 *)(*piVar1 + 0x29d8),*(undefined4 *)(param_1 + 8));
  if (((uVar2 & 1) == 0) && (*(char *)(*(int *)(*piVar1 + 4) + 0x20) == '\0')) {
    FUN_1001b0c0(param_1);
  }
  return;
}

