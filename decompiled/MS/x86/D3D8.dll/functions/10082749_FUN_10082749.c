/*
 * FUN_10082749 at 10082749
 * undefined4 __stdcall FUN_10082749(int param_1, int param_2)
 * Address ranges: 10082749-10082785
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10082749(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038a1((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x38) + 0xb0c) >> 2) & 1);
  uVar2 = FUN_1000dafc((void *)(iVar1 + -0x44),param_2);
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar2;
}

