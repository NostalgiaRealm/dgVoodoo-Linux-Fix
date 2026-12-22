/*
 * FUN_180010f78 at 180010f78
 * undefined FUN_180010f78(void)
 * Address ranges: 180010f78-180010fdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180010f78(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = 1;
  if (*(char *)(param_1 + 0xf9) == '\0') {
    if ((*(int *)(param_1 + 0xa8) != *(int *)(param_1 + 0x90)) ||
       (bVar2 = 1, *(int *)(param_1 + 0xac) != *(int *)(param_1 + 0x94))) {
      bVar2 = 0;
    }
    bVar1 = (**(code **)(**(longlong **)(param_1 + 0x100) + 0x50))();
    bVar1 = bVar1 & bVar2;
  }
  return bVar1;
}

