/*
 * FUN_1003baa4 at 1003baa4
 * int * __cdecl FUN_1003baa4(undefined4 param_1, int * param_2)
 * Address ranges: 1003baa4-1003baf2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_1003baa4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *this;
  uint uVar2;
  void *this_00;
  
  iVar1 = FUN_1004fc5f(0x17744);
  this_00 = (void *)(iVar1 + 0x43U & 0xffffffc0);
  *(int *)((int)this_00 + -4) = iVar1;
  this = FUN_1003b7d9(this_00,param_1);
  if (this != (int *)0x0) {
    uVar2 = FUN_1003baf3(this,param_2);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_100501e0((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

