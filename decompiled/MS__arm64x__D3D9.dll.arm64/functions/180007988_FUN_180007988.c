/*
 * FUN_180007988 at 180007988
 * undefined FUN_180007988(void)
 * Address ranges: 180007988-1800079fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007988(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))();
  if (*(char *)(param_1 + 0xe83) != '\0') {
    *(undefined2 *)(param_1 + 0x6819) = 1;
    uVar2 = (ulonglong)*(uint *)(param_1 + 0xea8);
    FUN_180024fb0(uVar1,uVar2,(&DAT_18024c950)[uVar2 * 0x98]);
    (&DAT_18024c424)[uVar2 * 0x28] = 0;
  }
  return;
}

