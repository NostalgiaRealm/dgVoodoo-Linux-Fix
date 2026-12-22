/*
 * FUN_1002c4f8 at 1002c4f8
 * undefined4 * __thiscall FUN_1002c4f8(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1002c4f8-1002c561
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1002c4f8(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined ***)this = &PTR_LAB_10053de8;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x3014) = 0;
  *(undefined1 *)((int)this + 0x3016) = 0;
  FUN_10050acf((int *)((int)this + 0x14),0,0x1000);
  FUN_10050acf((int *)((int)this + 0x1014),0,0x1000);
  FUN_10050acf((int *)((int)this + 0x2014),0,0x1000);
  return this;
}

