/*
 * FUN_1009dd67 at 1009dd67
 * undefined4 __stdcall FUN_1009dd67(int param_1, int param_2)
 * Address ranges: 1009dd67-1009ddc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009dd67(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2;
  uVar2 = 0x8876086c;
  if (param_2 != 0) {
    FUN_10003f34((void *)((int)&param_2 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + 0x120) + 0xdd0) >> 2) & 1);
    uVar2 = FUN_1000743e(*(void **)(param_1 + 0x120),-(uint)(param_1 != 0) & param_1 + 8U,
                         (undefined4 *)(iVar1 + -0x5c));
    FUN_10003f7d((char *)((int)&param_2 + 3));
  }
  return uVar2;
}

