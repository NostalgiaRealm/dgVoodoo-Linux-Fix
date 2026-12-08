/*
 * FUN_1009783b at 1009783b
 * undefined4 __stdcall FUN_1009783b(int param_1, undefined4 param_2)
 * Address ranges: 1009783b-100978a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009783b(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  if (*(char *)(iVar1 + -0x62f0) == '\0') {
    FUN_100960d3(iVar1 + -0x66b4);
  }
  else {
    iVar1 = *(int *)(*(int *)(iVar1 + -0x6300) + *(int *)(iVar1 + -0x62f4) * 4);
    *(undefined4 *)(iVar1 + 0x4fb4) = param_2;
    *(undefined1 *)(iVar1 + 0xac21) = 1;
  }
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return 0;
}

