/*
 * FUN_1001a754 at 1001a754
 * undefined4 * __thiscall FUN_1001a754(void * this, int param_1)
 * Address ranges: 1001a754-1001a7f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001a754(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_1000eafe(this,param_1);
  *(int *)((int)this + 0x1e8) = param_1;
  *(undefined ***)this = &PTR_FUN_10055e6c;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined1 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  uVar1 = FUN_10052db3(0xc000);
  *(undefined4 *)((int)this + 0x228) = uVar1;
  *(undefined4 *)((int)this + 0x22c) = 0x400;
  *(undefined4 *)((int)this + 0x230) = 0;
  *(undefined4 **)((int)this + 0x234) = (undefined4 *)((int)this + 0x224);
  *(undefined4 *)((int)this + 0x238) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  FUN_100073ee((undefined4 *)((int)this + 0x330));
  *(undefined4 *)((int)this + 0x1b4) = 0xffffffff;
  FUN_10015c87((int)this);
  FUN_1001a7f8((int)this);
  return this;
}

