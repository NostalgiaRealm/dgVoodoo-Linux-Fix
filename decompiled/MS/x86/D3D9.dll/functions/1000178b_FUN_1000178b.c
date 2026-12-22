/*
 * FUN_1000178b at 1000178b
 * undefined4 * __thiscall FUN_1000178b(void * this, SIZE_T param_1)
 * Address ranges: 1000178b-100017b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000178b(void *this,SIZE_T param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(SIZE_T *)((int)this + 8) = param_1;
  uVar1 = FUN_100d0ac9(param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)this = uVar1;
  return this;
}

