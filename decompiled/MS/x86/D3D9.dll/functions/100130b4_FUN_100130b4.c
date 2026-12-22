/*
 * FUN_100130b4 at 100130b4
 * undefined __fastcall FUN_100130b4(int param_1)
 * Address ranges: 100130b4-100130fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100130b4(int param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = DAT_100e0a74;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  if (*(char *)(iVar1 + 0x7e6) != '\0') {
    uStack_8 = param_1;
    FUN_10003eef((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + 0x2c) + 0xdd0) >> 2) & 1);
    FUN_100076e5(*(int *)(param_1 + 0x2c));
    FUN_10003f38((char *)((int)&uStack_8 + 3));
  }
  return;
}

