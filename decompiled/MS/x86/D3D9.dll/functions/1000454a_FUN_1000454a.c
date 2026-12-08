/*
 * FUN_1000454a at 1000454a
 * int __thiscall FUN_1000454a(void * this, int * param_1, int * param_2, undefined4 param_3, int * param_4)
 * Address ranges: 1000454a-1000457d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1000454a(void *this,int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000306e(*(void **)((int)this + 0xd90),param_1,*(int *)((int)this + 0xdc8),
                       *(HWND *)((int)this + 0xdcc),param_2,param_4);
  iVar2 = 0;
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

