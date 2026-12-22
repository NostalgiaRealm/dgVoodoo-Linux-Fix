/*
 * FUN_1005d210 at 1005d210
 * undefined FUN_1005d210(void)
 * Address ranges: 1005d210-1005d26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d210(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_1006b1d0(iVar1,(ulonglong)uVar2,param_1[2]);
  if ((uVar2 < 0x35) && ((0x10000000004080U >> ((ulonglong)uVar2 & 0x3f) & 1) != 0)) {
    *(undefined1 *)(iVar1 + 0xde60) = 1;
  }
  return;
}

