/*
 * FUN_10007660 at 10007660
 * undefined FUN_10007660(void)
 * Address ranges: 10007660-100076cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10007660(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)(param_1 + 0x9b4);
  if (*puVar1 < param_2) {
    FUN_10081e40(*(int *)(param_1 + 0x9ac));
    *puVar1 = 0;
    iVar2 = param_2 * 8;
    if (param_2 >> 0x1d != 0) {
      iVar2 = -1;
    }
    iVar2 = FUN_10081e20(iVar2);
    if (iVar2 == 0) {
      param_2 = 0;
    }
    *(int *)(param_1 + 0x9ac) = iVar2;
    *puVar1 = param_2;
  }
  return;
}

