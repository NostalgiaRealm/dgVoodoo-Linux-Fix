/*
 * FUN_10007530 at 10007530
 * undefined FUN_10007530(void)
 * Address ranges: 10007530-100075af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10007530(int param_1,uint param_2)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x9b0) < param_2) {
    FUN_100075c0(param_1);
    iVar1 = (param_2 << 1 | 1) * 0x10;
    if ((param_2 & 0x7fffffff) >> 0x1b != 0) {
      iVar1 = -1;
    }
    iVar1 = FUN_100895c0(iVar1);
    *(int *)(param_1 + 0x9a8) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(param_1 + 0x9b0) = param_2;
      *(uint *)(param_1 + 0x9a4) = iVar1 + 0xfU & 0xfffffff0;
    }
  }
  return;
}

