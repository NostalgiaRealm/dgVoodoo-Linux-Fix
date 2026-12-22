/*
 * FUN_10006ba5 at 10006ba5
 * undefined4 * __thiscall FUN_10006ba5(void * this, undefined4 param_1)
 * Address ranges: 10006ba5-10006ccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10006ba5(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_1001efc6(this,param_1);
  *(undefined ***)this = &PTR_FUN_10063cdc;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_10063cd8;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_10063ccc;
  *(undefined4 *)((int)this + 0xcf20) = 0;
  *(undefined4 *)((int)this + 0xcf24) = 0;
  *(undefined4 *)((int)this + 0xcfd0) = 0;
  *(undefined4 *)((int)this + 0xcfd4) = 0;
  *(undefined4 *)((int)this + 0xcfd8) = 0;
  *(undefined4 *)((int)this + 0xcfdc) = 0;
  *(undefined4 *)((int)this + 0xcfe0) = 0;
  *(undefined4 *)((int)this + 0xcfe4) = 0;
  uVar1 = FUN_1006107e(0x80);
  *(undefined4 *)((int)this + 0xcfe8) = uVar1;
  *(undefined4 *)((int)this + 0xcfec) = 8;
  *(undefined4 *)((int)this + 0xcff0) = 0;
  *(undefined4 *)((int)this + 0xcff4) = 0;
  *(undefined1 *)((int)this + 0xcff8) = 0;
  *(undefined4 *)((int)this + 0xd1fc) = 0;
  *(undefined4 *)((int)this + 0xd200) = 0;
  uVar1 = FUN_1006107e(0x4000);
  *(undefined4 *)((int)this + 0xd204) = uVar1;
  *(undefined4 *)((int)this + 0xd208) = 0x100;
  *(undefined4 *)((int)this + 0xd20c) = 0;
  *(undefined4 *)((int)this + 0xd210) = 0;
  *(undefined4 *)((int)this + 0xd214) = 0;
  *(undefined4 *)((int)this + 0xd218) = 0;
  *(undefined4 *)((int)this + 0xd21c) = 0;
  *(undefined4 *)((int)this + 0xd220) = 0;
  FUN_10061abc((int *)((int)this + 0xcf28),0,0xa0);
  *(undefined4 *)((int)this + 0xcfc8) = 0;
  *(undefined4 *)((int)this + 0xcfcc) = 0;
  FUN_10061abc((int *)((int)this + 0xcffc),0,0x100);
  FUN_10061abc((int *)((int)this + 0xd0fc),0,0x100);
  FUN_10061abc((int *)((int)this + 200),0,0xc180);
  return this;
}

