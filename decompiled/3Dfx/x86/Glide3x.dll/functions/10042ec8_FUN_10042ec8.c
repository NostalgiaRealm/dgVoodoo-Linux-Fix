/*
 * FUN_10042ec8 at 10042ec8
 * int * __cdecl FUN_10042ec8(undefined4 param_1)
 * Address ranges: 10042ec8-10042f3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_10042ec8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_10052d7f(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_10046bfa(this,param_1,&PTR_s_DGD3D11ROOT_1005b464);
  *this = (int)&PTR_LAB_10057b30;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_10042d26(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (this != (int *)0x0) {
    uVar2 = FUN_1004550e((int)this);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_10053249((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

