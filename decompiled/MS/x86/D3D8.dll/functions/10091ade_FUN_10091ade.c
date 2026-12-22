/*
 * FUN_10091ade at 10091ade
 * int * __cdecl FUN_10091ade(undefined4 param_1)
 * Address ranges: 10091ade-10091b54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_10091ade(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_100ae355(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_10096bc1(this,param_1,&PTR_s_DGD3D11ROOT_100baf90);
  *this = (int)&PTR_LAB_100b61e8;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_1009193c(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (this != (int *)0x0) {
    uVar2 = FUN_100954a2((int)this);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_100ae3a5((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

