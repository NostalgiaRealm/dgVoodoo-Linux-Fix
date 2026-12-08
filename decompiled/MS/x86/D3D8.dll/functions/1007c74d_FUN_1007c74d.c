/*
 * FUN_1007c74d at 1007c74d
 * undefined4 __stdcall FUN_1007c74d(int param_1, int param_2)
 * Address ranges: 1007c74d-1007c7b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c74d(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  if (*(char *)(iVar1 + -0x56c0) == '\0') {
    FUN_1000623a((void *)(iVar1 + -0x58e0),param_2);
  }
  else {
    iVar1 = *(int *)(*(int *)(iVar1 + -0x56d0) + *(int *)(iVar1 + -0x56c4) * 4);
    *(int *)(iVar1 + 0x9330) = param_2;
    *(undefined1 *)(iVar1 + 0x93a3) = 1;
  }
  FUN_10003924((char *)((int)&param_1 + 3));
  return 0;
}

