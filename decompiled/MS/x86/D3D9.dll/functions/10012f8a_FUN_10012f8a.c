/*
 * FUN_10012f8a at 10012f8a
 * undefined __thiscall FUN_10012f8a(void * this, HWND param_1)
 * Address ranges: 10012f8a-10012fe1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10012f8a(void *this,HWND param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = DAT_100dfa74;
  *(undefined1 *)((int)this + 0xd5) = 1;
  uStack_8 = this;
  if (*(char *)(iVar1 + 0x7e6) != '\0') {
    FUN_10003f34((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)((int)this + 0x2c) + 0xdd0) >> 2) & 1);
    *(undefined1 *)(*(int *)((int)this + 0x2c) + 0x669e) = 1;
    FUN_10003f7d((char *)((int)&uStack_8 + 3));
  }
  ShowWindowAsync(param_1,1);
  return;
}

