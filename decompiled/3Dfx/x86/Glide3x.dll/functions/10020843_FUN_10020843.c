/*
 * FUN_10020843 at 10020843
 * undefined __thiscall FUN_10020843(void * this, int param_1, uint param_2, int param_3)
 * Address ranges: 10020843-100208a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020843(void *this,int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*(int *)this + 0x170))();
  iVar1 = param_1 * 0x1a0;
  *(uint *)(iVar1 + 0x2db4 + (int)this) =
       ~-(uint)(*(char *)(*(int *)((int)this + 4) + 0x4f) != '\0') & param_2;
  *(uint *)(iVar1 + 0x2db8 + (int)this) =
       -(uint)(param_3 != 0) & 4 | *(uint *)(iVar1 + 0x2db8 + (int)this) & 0xfffffffb;
  FUN_1001ffdc(this,param_1);
  *(undefined1 *)((int)this + 0x32d0) = 1;
  return;
}

