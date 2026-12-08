/*
 * FUN_1009b6a5 at 1009b6a5
 * undefined4 __stdcall FUN_1009b6a5(int param_1, uint param_2, int param_3)
 * Address ranges: 1009b6a5-1009b709
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b6a5(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_3;
  uVar2 = 0x8876086c;
  if ((param_3 != 0) && (param_2 < *(uint *)(param_1 + -0x591c))) {
    FUN_10003f34((void *)((int)&param_3 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    uVar2 = FUN_1000743e((void *)(param_1 + -0x66b4),
                         *(int *)(*(int *)(param_1 + -0x5920) + param_2 * 4),
                         (undefined4 *)(iVar1 + -0x5c));
    FUN_10003f7d((char *)((int)&param_3 + 3));
  }
  return uVar2;
}

