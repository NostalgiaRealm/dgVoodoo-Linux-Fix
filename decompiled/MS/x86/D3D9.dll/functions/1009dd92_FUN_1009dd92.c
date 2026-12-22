/*
 * FUN_1009dd92 at 1009dd92
 * undefined4 __stdcall FUN_1009dd92(int param_1, int param_2)
 * Address ranges: 1009dd92-1009dded
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009dd92(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2;
  uVar2 = 0x8876086c;
  if (param_2 != 0) {
    FUN_10003eef((void *)((int)&param_2 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + 0x130) + 0xdd0) >> 2) & 1);
    uVar2 = FUN_1000738d(*(void **)(param_1 + 0x130),-(uint)(param_1 != 0) & param_1 + 8U,
                         (undefined4 *)(iVar1 + -0x5c));
    FUN_10003f38((char *)((int)&param_2 + 3));
  }
  return uVar2;
}

