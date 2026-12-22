/*
 * FUN_10004501 at 10004501
 * int __thiscall FUN_10004501(void * this, int param_1, int * param_2, undefined4 param_3, int * param_4)
 * Address ranges: 10004501-10004534
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10004501(void *this,int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10003031(param_1,*(int *)((int)this + 0xdc8),*(HWND *)((int)this + 0xdcc),param_2,
                       param_4);
  iVar2 = 0;
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

