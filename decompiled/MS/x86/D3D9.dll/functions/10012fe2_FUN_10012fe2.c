/*
 * FUN_10012fe2 at 10012fe2
 * undefined __fastcall FUN_10012fe2(int param_1)
 * Address ranges: 10012fe2-1001302c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10012fe2(int param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = DAT_100dfa74;
  *(undefined1 *)(param_1 + 0xd5) = 0;
  if (*(char *)(iVar1 + 0x7e6) != '\0') {
    uStack_8 = param_1;
    FUN_10003f34((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + 0x2c) + 0xdd0) >> 2) & 1);
    FUN_10007796(*(int *)(param_1 + 0x2c));
    FUN_10003f7d((char *)((int)&uStack_8 + 3));
  }
  return;
}

