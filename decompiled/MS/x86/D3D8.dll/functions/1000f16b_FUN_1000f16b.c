/*
 * FUN_1000f16b at 1000f16b
 * undefined __thiscall FUN_1000f16b(void * this, HWND param_1)
 * Address ranges: 1000f16b-1000f1c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000f16b(void *this,HWND param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = DAT_100bc2b4;
  *(undefined1 *)((int)this + 0xe1) = 1;
  uStack_8 = this;
  if (*(char *)(iVar1 + 0x7e6) != '\0') {
    FUN_100038a1((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)((int)this + 0x2c) + 0xb0c) >> 2) & 1);
    *(undefined1 *)(*(int *)((int)this + 0x2c) + 0x58be) = 1;
    FUN_100038ea((char *)((int)&uStack_8 + 3));
  }
  ShowWindowAsync(param_1,1);
  return;
}

