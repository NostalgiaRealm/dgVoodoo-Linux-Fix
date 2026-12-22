/*
 * FUN_1009d7e0 at 1009d7e0
 * undefined4 * __thiscall FUN_1009d7e0(void * this, int param_1, int * param_2, undefined4 * param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6)
 * Address ranges: 1009d7e0-1009d87b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1009d7e0(void *this,int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
            undefined1 param_5,undefined1 param_6)

{
  void *this_00;
  void *this_01;
  char extraout_DL;
  
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(void **)((int)this + 0xfc) = this;
  FUN_100d150c((int *)((int)this + 0x100),0,0x30);
  FUN_10012eff((void *)((int)this + 8),param_1,param_2,param_3,param_4);
  *(undefined ***)this = &PTR_FUN_100d8600;
  *(undefined ***)((int)this + 8) = &PTR_FUN_100d85a4;
  *(undefined ***)((int)this + 0x30) = &PTR_FUN_100d60d4;
  *(int *)((int)this + 0x130) = param_1;
  *(undefined1 *)((int)this + 0x134) = param_5;
  *(undefined1 *)((int)this + 0x135) = param_6;
  FUN_100913ef((void *)((int)this + 0xf0),&DAT_100d2530);
  FUN_100913ef(this_00,(uint *)&DAT_100d2390);
  if (extraout_DL != '\0') {
    FUN_100913ef(this_01,(uint *)&DAT_100d2410);
  }
  return this;
}

