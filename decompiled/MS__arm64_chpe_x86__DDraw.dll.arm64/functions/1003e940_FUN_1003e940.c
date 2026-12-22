/*
 * FUN_1003e940 at 1003e940
 * undefined FUN_1003e940(void)
 * Address ranges: 1003e940-1003e997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003e940(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x230;
  if ((&DAT_100cd342)[iVar1] == '\0') {
    uVar2 = 1;
  }
  else if ((*(int *)(&DAT_100cd2e8 + iVar1) !=
            *(int *)(&DAT_100cd2cc + *(int *)(param_1 + 0x11c) * 0x46)) ||
          (uVar2 = 1, *(int *)(&DAT_100cd2ec + iVar1) != *(int *)((int)&DAT_100cd2cc + iVar1 + 4)))
  {
    uVar2 = 0;
  }
  return uVar2;
}

