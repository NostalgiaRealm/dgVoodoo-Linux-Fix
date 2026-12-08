/*
 * FUN_1002918c at 1002918c
 * undefined4 * __thiscall FUN_1002918c(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1002918c-100291f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1002918c(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_10061055((int *)((int)this + 0xc),0,0x38);
  puVar1 = (undefined4 *)((int)this + 0x44);
  *(undefined ***)this = &PTR_FUN_1006460c;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = param_2;
  *(undefined4 *)((int)this + 0x50) = param_3;
  *(undefined4 *)((int)this + 0x54) = param_4;
  FUN_1002358a((void *)((int)this + 4),&DAT_10062560,(int)puVar1);
  FUN_1002358a((void *)((int)this + 4),&DAT_10062570,(int)puVar1);
  return this;
}

