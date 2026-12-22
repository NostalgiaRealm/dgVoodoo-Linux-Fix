/*
 * FUN_10020376 at 10020376
 * undefined __thiscall FUN_10020376(void * this, int param_1, uint param_2, int param_3)
 * Address ranges: 10020376-100203d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020376(void *this,int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*(int *)this + 0x198))();
  iVar1 = param_1 * 0x250;
  *(uint *)(iVar1 + 0x2f78 + (int)this) =
       ~-(uint)(*(char *)(*(int *)((int)this + 4) + 0x4f) != '\0') & param_2;
  *(uint *)(iVar1 + 0x2f7c + (int)this) =
       -(uint)(param_3 != 0) & 4 | *(uint *)(iVar1 + 0x2f7c + (int)this) & 0xfffffffb;
  FUN_1001fb53(this,param_1);
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

