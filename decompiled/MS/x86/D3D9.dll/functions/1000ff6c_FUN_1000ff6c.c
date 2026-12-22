/*
 * FUN_1000ff6c at 1000ff6c
 * undefined4 * __thiscall FUN_1000ff6c(void * this, undefined4 * param_1)
 * Address ranges: 1000ff6c-1000ff9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000ff6c(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[1];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_1000ff0a((void *)((int)this + 0x10),param_1 + 4);
  return this;
}

