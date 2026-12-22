/*
 * FUN_1008280e at 1008280e
 * undefined4 __stdcall FUN_1008280e(int param_1)
 * Address ranges: 1008280e-10082857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008280e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  if (*(char *)(param_1 + -2) != '\0') {
    FUN_100038a1((void *)((int)&param_1 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + -0x38) + 0xb0c) >> 2) & 1);
    uVar2 = FUN_100114ea(iVar1 + -0x94);
    FUN_100038ea((char *)((int)&param_1 + 3));
  }
  return uVar2;
}

