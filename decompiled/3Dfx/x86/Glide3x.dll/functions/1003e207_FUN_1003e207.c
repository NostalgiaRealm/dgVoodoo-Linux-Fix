/*
 * FUN_1003e207 at 1003e207
 * int * __cdecl FUN_1003e207(undefined4 param_1, int * param_2)
 * Address ranges: 1003e207-1003e255
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_1003e207(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *this;
  uint uVar2;
  void *this_00;
  
  iVar1 = FUN_1005253f(0x17744);
  this_00 = (void *)(iVar1 + 0x43U & 0xffffffc0);
  *(int *)((int)this_00 + -4) = iVar1;
  this = FUN_1003df3c(this_00,param_1);
  if (this != (int *)0x0) {
    uVar2 = FUN_1003e256(this,param_2);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_10052a48((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

