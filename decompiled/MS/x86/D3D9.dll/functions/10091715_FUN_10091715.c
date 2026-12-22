/*
 * FUN_10091715 at 10091715
 * undefined4 * __thiscall FUN_10091715(void * this, int param_1, int param_2, int param_3, undefined2 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * Address ranges: 10091715-100917cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_10091715(void *this,int param_1,int param_2,int param_3,undefined2 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)this + 0x78;
  *(undefined4 *)((int)this + 0x7c) = 0;
  if (this == (void *)0x0) {
    iVar1 = 0;
  }
  *(undefined4 *)((int)this + 0x80) = 0;
  *(int *)((int)this + 0x84) = iVar1;
  FUN_10001676(this,(int *)((int)this + 0x88),(int)this + 0x208,param_1,param_2,param_3,param_4,5,
               param_5,param_6,param_7,param_8,param_9,param_10);
  *(undefined ***)this = &PTR_FUN_100d7fbc;
  *(undefined ***)((int)this + 0x70) = &PTR_LAB_100d2570;
  *(undefined ***)((int)this + 0x78) = &PTR_FUN_100d7f64;
  *(undefined4 *)((int)this + 0x268) = 2;
  FUN_100d150c((int *)((int)this + 0x88),0,0x180);
  iVar2 = 0;
  iVar1 = 6;
  do {
    SetRect((LPRECT)((int)this + iVar2 + 0x208),0,0,param_2,param_3);
    iVar2 = iVar2 + 0x10;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return this;
}

