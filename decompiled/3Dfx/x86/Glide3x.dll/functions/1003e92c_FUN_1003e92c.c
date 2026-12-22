/*
 * FUN_1003e92c at 1003e92c
 * int * __cdecl FUN_1003e92c(undefined4 param_1, int * param_2)
 * Address ranges: 1003e92c-1003e97a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_1003e92c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *this;
  uint uVar2;
  void *this_00;
  
  iVar1 = FUN_10052d7f(0x17744);
  this_00 = (void *)(iVar1 + 0x43U & 0xffffffc0);
  *(int *)((int)this_00 + -4) = iVar1;
  this = FUN_1003e65b(this_00,param_1);
  if (this != (int *)0x0) {
    uVar2 = FUN_1003e97b(this,param_2);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_10053249((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

