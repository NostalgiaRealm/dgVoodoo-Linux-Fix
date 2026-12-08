/*
 * FUN_10094a72 at 10094a72
 * undefined4 __stdcall FUN_10094a72(int param_1, uint param_2, int param_3)
 * Address ranges: 10094a72-10094ace
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10094a72(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  if (param_2 < *(uint *)(*(int *)(iVar1 + 0x50) + 0xf0)) {
    uVar2 = FUN_10092e83((void *)(iVar1 + -0x66b4),param_2,
                         (int *)(-(uint)(param_3 != 0) & param_3 - 0x5cU));
  }
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

