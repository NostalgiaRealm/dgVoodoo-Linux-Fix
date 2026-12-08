/*
 * FUN_180006048 at 180006048
 * undefined FUN_180006048(void)
 * Address ranges: 180006048-1800060bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180006048(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))();
  if (*(char *)(param_1 + 0xe83) != '\0') {
    *(undefined2 *)(param_1 + 0x6819) = 1;
    uVar2 = (ulonglong)*(uint *)(param_1 + 0xea8);
    FUN_1800206f0(uVar1,uVar2,(&DAT_180253890)[uVar2 * 0x96]);
    (&DAT_180253364)[uVar2 * 0x28] = 0;
  }
  return;
}

