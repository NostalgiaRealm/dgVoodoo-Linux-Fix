/*
 * FUN_1002c704 at 1002c704
 * undefined __thiscall FUN_1002c704(void * this, int param_1, uint param_2, int param_3)
 * Address ranges: 1002c704-1002c764
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c704(void *this,int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*(int *)this + 0x150))();
  iVar1 = param_1 * 0x180;
  *(uint *)(iVar1 + 0x2d14 + (int)this) =
       ~-(uint)(*(char *)(*(int *)((int)this + 4) + 0x4f) != '\0') & param_2;
  *(uint *)(iVar1 + 0x2d18 + (int)this) =
       -(uint)(param_3 != 0) & 4 | *(uint *)(iVar1 + 0x2d18 + (int)this) & 0xfffffffb;
  FUN_1002c2e3(this,param_1);
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

