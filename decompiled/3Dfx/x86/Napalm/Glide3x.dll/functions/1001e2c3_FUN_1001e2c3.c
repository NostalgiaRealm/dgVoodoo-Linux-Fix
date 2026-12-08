/*
 * FUN_1001e2c3 at 1001e2c3
 * undefined4 * __thiscall FUN_1001e2c3(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1001e2c3-1001e327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1001e2c3(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1001f89a(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x3018) = param_1;
  *(undefined ***)this = &PTR_FUN_10059244;
  *(undefined4 *)((int)this + 0x30a4) = 0;
  *(undefined4 *)((int)this + 0x30a8) = 0;
  *(undefined4 *)((int)this + 0x30ac) = 0;
  *(undefined4 *)((int)this + 0x30b0) = 0;
  FUN_100564d1((int *)((int)this + 0x301c),0,0x44);
  FUN_100564d1((int *)((int)this + 0x3060),0,0x44);
  return this;
}

