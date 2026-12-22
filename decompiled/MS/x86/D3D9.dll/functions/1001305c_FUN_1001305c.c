/*
 * FUN_1001305c at 1001305c
 * undefined __thiscall FUN_1001305c(void * this, HWND param_1)
 * Address ranges: 1001305c-100130b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001305c(void *this,HWND param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = DAT_100e0a74;
  *(undefined1 *)((int)this + 0xe1) = 1;
  uStack_8 = this;
  if (*(char *)(iVar1 + 0x7e6) != '\0') {
    FUN_10003eef((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)((int)this + 0x2c) + 0xdd0) >> 2) & 1);
    *(undefined1 *)(*(int *)((int)this + 0x2c) + 0x669e) = 1;
    FUN_10003f38((char *)((int)&uStack_8 + 3));
  }
  ShowWindowAsync(param_1,1);
  return;
}

