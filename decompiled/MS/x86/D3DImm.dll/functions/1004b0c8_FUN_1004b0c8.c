/*
 * FUN_1004b0c8 at 1004b0c8
 * undefined4 * __thiscall FUN_1004b0c8(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1004b0c8-1004b14b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004b0c8(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  FUN_1005cdfc((int *)((int)this + 8),0,0x70);
  puVar1 = (undefined4 *)((int)this + 0x78);
  *(undefined4 *)((int)this + 0x7c) = param_2;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined1 *)((int)this + 0xd4) = 1;
  FUN_1005cdfc((int *)((int)this + 0x80),0,0x50);
  FUN_100429e5(this,&DAT_1005e2a0,0);
  FUN_100429e5(this,&DAT_1005e1f0,(int)puVar1);
  FUN_100429e5(this,&DAT_1005e200,(int)puVar1);
  FUN_100429e5(this,&DAT_1005e210,(int)puVar1);
  return this;
}

