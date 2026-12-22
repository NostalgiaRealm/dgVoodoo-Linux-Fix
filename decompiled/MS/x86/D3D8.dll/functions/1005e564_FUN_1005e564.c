/*
 * FUN_1005e564 at 1005e564
 * undefined4 * __thiscall FUN_1005e564(void * this, undefined4 param_1)
 * Address ranges: 1005e564-1005e68a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005e564(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_10076b03(this,param_1);
  *(undefined ***)this = &PTR_FUN_100b3d28;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_100b3d24;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_100b3d18;
  *(undefined4 *)((int)this + 0x1cf20) = 0;
  *(undefined4 *)((int)this + 0x1cf24) = 0;
  *(undefined4 *)((int)this + 0x1cfd0) = 0;
  *(undefined4 *)((int)this + 0x1cfd4) = 0;
  *(undefined4 *)((int)this + 0x1cfd8) = 0;
  *(undefined4 *)((int)this + 0x1cfdc) = 0;
  *(undefined4 *)((int)this + 0x1cfe0) = 0;
  *(undefined4 *)((int)this + 0x1cfe4) = 0;
  uVar1 = FUN_100ae389(0x80);
  *(undefined4 *)((int)this + 0x1cfe8) = uVar1;
  *(undefined4 *)((int)this + 0x1cfec) = 8;
  *(undefined4 *)((int)this + 0x1cff0) = 0;
  *(undefined4 *)((int)this + 0x1cff4) = 0;
  *(undefined1 *)((int)this + 0x1cff8) = 0;
  *(undefined4 *)((int)this + 0x1d1fc) = 0;
  *(undefined4 *)((int)this + 0x1d200) = 0;
  uVar1 = FUN_100ae389(0x4000);
  *(undefined4 *)((int)this + 0x1d204) = uVar1;
  *(undefined4 *)((int)this + 0x1d208) = 0x100;
  *(undefined4 *)((int)this + 0x1d20c) = 0;
  *(undefined4 *)((int)this + 0x1d210) = 0;
  *(undefined4 *)((int)this + 0x1d214) = 0;
  *(undefined4 *)((int)this + 0x1d218) = 0;
  *(undefined4 *)((int)this + 0x1d21c) = 0;
  *(undefined4 *)((int)this + 0x1d220) = 0;
  FUN_100aedcc((int *)((int)this + 0x1cf28),0,0xa0);
  *(undefined4 *)((int)this + 0x1cfc8) = 0;
  *(undefined4 *)((int)this + 0x1cfcc) = 0;
  FUN_100aedcc((int *)((int)this + 0x1cffc),0,0x100);
  FUN_100aedcc((int *)((int)this + 0x1d0fc),0,0x100);
  FUN_100aedcc((int *)((int)this + 0x100c8),0,0xc180);
  return this;
}

