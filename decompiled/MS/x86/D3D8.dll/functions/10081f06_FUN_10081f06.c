/*
 * FUN_10081f06 at 10081f06
 * void * __thiscall FUN_10081f06(void * this, int param_1, int param_2, int param_3, undefined2 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * Address ranges: 10081f06-10081f9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void * __thiscall
FUN_10081f06(void *this,int param_1,int param_2,int param_3,undefined2 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  undefined4 *extraout_ECX;
  
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  iVar1 = (int)this + 0x78;
  if (this == (void *)0x0) {
    iVar1 = 0;
  }
  *(int *)((int)this + 0x84) = iVar1;
  FUN_100017e6(this,(int *)((int)this + 0x88),(LPRECT)((int)this + 200),param_1,param_2,param_3,
               param_4,3,param_5,param_6,param_7,param_8,param_9,param_10);
  *extraout_ECX = &PTR_FUN_100b4cf8;
  extraout_ECX[0x1c] = &PTR_LAB_100b0510;
  extraout_ECX[0x1e] = &PTR_FUN_100b4cac;
  FUN_100aedcc((int *)((int)this + 0x88),0,0x40);
  SetRect((LPRECT)((int)this + 200),0,0,param_2,param_3);
  return this;
}

