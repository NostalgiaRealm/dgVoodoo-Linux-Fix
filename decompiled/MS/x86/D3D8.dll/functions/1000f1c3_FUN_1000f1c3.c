/*
 * FUN_1000f1c3 at 1000f1c3
 * undefined __fastcall FUN_1000f1c3(int param_1)
 * Address ranges: 1000f1c3-1000f20d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000f1c3(int param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = DAT_100bc2b4;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  if (*(char *)(iVar1 + 0x7e6) != '\0') {
    uStack_8 = param_1;
    FUN_100038a1((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + 0x2c) + 0xb0c) >> 2) & 1);
    FUN_10006ccc(*(int *)(param_1 + 0x2c));
    FUN_100038ea((char *)((int)&uStack_8 + 3));
  }
  return;
}

