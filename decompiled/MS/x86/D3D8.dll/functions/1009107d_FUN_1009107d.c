/*
 * FUN_1009107d at 1009107d
 * int * __cdecl FUN_1009107d(undefined4 param_1)
 * Address ranges: 1009107d-100910ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_1009107d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_100ad7d5(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_100960a6(this,param_1,&PTR_s_DGD3D11ROOT_100b8f90);
  *this = (int)&PTR_LAB_100b4d48;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_10090edb(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  uVar2 = FUN_10094a82((int)this);
  if ((char)uVar2 == '\0') {
    (**(code **)(*this + 0x40))(0);
    FUN_100ad825((LPVOID)this[-1]);
    this = (int *)0x0;
  }
  return this;
}

