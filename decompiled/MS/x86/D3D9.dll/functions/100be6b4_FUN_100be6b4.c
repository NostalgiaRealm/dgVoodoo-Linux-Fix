/*
 * FUN_100be6b4 at 100be6b4
 * int * __cdecl FUN_100be6b4(undefined4 param_1, int * param_2)
 * Address ranges: 100be6b4-100be702
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_100be6b4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *this;
  uint uVar2;
  void *this_00;
  
  iVar1 = FUN_100d0a95(0x17744);
  this_00 = (void *)(iVar1 + 0x43U & 0xffffffc0);
  *(int *)((int)this_00 + -4) = iVar1;
  this = FUN_100be3e3(this_00,param_1);
  if (this != (int *)0x0) {
    uVar2 = FUN_100be703(this,param_2);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_100d0b6d((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

