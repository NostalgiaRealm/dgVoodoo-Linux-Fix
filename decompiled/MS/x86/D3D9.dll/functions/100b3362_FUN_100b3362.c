/*
 * FUN_100b3362 at 100b3362
 * int * __cdecl FUN_100b3362(undefined4 param_1)
 * Address ranges: 100b3362-100b33d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_100b3362(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_100d0185(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_100b87df(this,param_1,&PTR_s_DGD3D11ROOT_100de540);
  *this = (int)&PTR_LAB_100d9780;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_100b31c0(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  uVar2 = FUN_100b71bb((int)this);
  if ((char)uVar2 == '\0') {
    (**(code **)(*this + 0x40))(0);
    FUN_100d025d((LPVOID)this[-1]);
    this = (int *)0x0;
  }
  return this;
}

