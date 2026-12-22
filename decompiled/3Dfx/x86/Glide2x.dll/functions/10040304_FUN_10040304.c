/*
 * FUN_10040304 at 10040304
 * int * __cdecl FUN_10040304(undefined4 param_1)
 * Address ranges: 10040304-1004037a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_10040304(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_1005005f(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_10044036(this,param_1,&PTR_s_DGD3D11ROOT_100593ac);
  *this = (int)&PTR_LAB_100548e8;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_10040162(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (this != (int *)0x0) {
    uVar2 = FUN_1004294a((int)this);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_100505a1((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

