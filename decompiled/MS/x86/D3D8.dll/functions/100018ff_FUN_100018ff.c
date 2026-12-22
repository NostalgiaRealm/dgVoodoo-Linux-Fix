/*
 * FUN_100018ff at 100018ff
 * undefined4 * __thiscall FUN_100018ff(void * this, SIZE_T param_1)
 * Address ranges: 100018ff-1000192a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100018ff(void *this,SIZE_T param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(SIZE_T *)((int)this + 8) = param_1;
  uVar1 = FUN_100ae389(param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)this = uVar1;
  return this;
}

