/*
 * FUN_1002a030 at 1002a030
 * undefined FUN_1002a030(void)
 * Address ranges: 1002a030-1002a0bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a030(int param_1)

{
  int *piVar1;
  ulonglong uVar2;
  
  FUN_10029698(param_1,param_1);
  piVar1 = (int *)(param_1 + 4);
  FUN_1006b678(*(undefined4 *)(*piVar1 + 0x295c),*(undefined4 *)(*piVar1 + 0x94),0);
  uVar2 = FUN_1006b8b0(*(undefined4 *)(*piVar1 + 0x295c),*(undefined4 *)(param_1 + 8));
  if (((uVar2 & 1) == 0) && (*(char *)(*(int *)(*piVar1 + 4) + 0x20) == '\0')) {
    FUN_1002a9c8(param_1);
  }
  return;
}

