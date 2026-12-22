/*
 * FUN_100207cd at 100207cd
 * undefined __thiscall FUN_100207cd(void * this, int param_1, uint param_2, int param_3)
 * Address ranges: 100207cd-1002082d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100207cd(void *this,int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*(int *)this + 0x170))();
  iVar1 = param_1 * 0x1a0;
  *(uint *)(iVar1 + 0x2db4 + (int)this) =
       ~-(uint)(*(char *)(*(int *)((int)this + 4) + 0x4f) != '\0') & param_2;
  *(uint *)(iVar1 + 0x2db8 + (int)this) =
       -(uint)(param_3 != 0) & 4 | *(uint *)(iVar1 + 0x2db8 + (int)this) & 0xfffffffb;
  FUN_1001ff72(this,param_1);
  *(undefined1 *)((int)this + 0x32d0) = 1;
  return;
}

