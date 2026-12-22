/*
 * FUN_1001c8c2 at 1001c8c2
 * undefined4 * __thiscall FUN_1001c8c2(void * this, int param_1)
 * Address ranges: 1001c8c2-1001c965
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001c8c2(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_1000feca(this,param_1);
  *(int *)((int)this + 0x1e8) = param_1;
  *(undefined ***)this = &PTR_FUN_1005921c;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined1 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  uVar1 = FUN_10056103(0x18000);
  *(undefined4 *)((int)this + 0x228) = uVar1;
  *(undefined4 *)((int)this + 0x22c) = 0x400;
  *(undefined4 *)((int)this + 0x230) = 0;
  *(undefined4 **)((int)this + 0x234) = (undefined4 *)((int)this + 0x224);
  *(undefined4 *)((int)this + 0x238) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  FUN_10007978((undefined4 *)((int)this + 0x330));
  *(undefined4 *)((int)this + 0x1b4) = 0xffffffff;
  FUN_10018223((int)this);
  FUN_1001c966((int)this);
  return this;
}

