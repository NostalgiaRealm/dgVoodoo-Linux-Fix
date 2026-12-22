/*
 * FUN_100b3b5c at 100b3b5c
 * int * __cdecl FUN_100b3b5c(undefined4 param_1)
 * Address ranges: 100b3b5c-100b3bd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_100b3b5c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_100d0a95(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_100b9085(this,param_1,&PTR_s_DGD3D11ROOT_100df540);
  *this = (int)&PTR_LAB_100d9bd8;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_100b39ba(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (this != (int *)0x0) {
    uVar2 = FUN_100b7966((int)this);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_100d0b6d((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

