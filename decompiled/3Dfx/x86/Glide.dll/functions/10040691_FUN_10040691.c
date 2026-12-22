/*
 * FUN_10040691 at 10040691
 * int * __cdecl FUN_10040691(undefined4 param_1)
 * Address ranges: 10040691-10040707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_10040691(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_100503df(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_100443c3(this,param_1,&PTR_s_DGD3D11ROOT_1005a3ac);
  *this = (int)&PTR_LAB_100558e8;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_100404ef(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (this != (int *)0x0) {
    uVar2 = FUN_10042cd7((int)this);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_10050921((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

