/*
 * FUN_100400f7 at 100400f7
 * int * __cdecl FUN_100400f7(undefined4 param_1)
 * Address ranges: 100400f7-10040169
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_100400f7(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_1004fc5f(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_10043d2a(this,param_1,&PTR_s_DGD3D11ROOT_100593ac);
  *this = (int)&PTR_LAB_10054918;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_1003ff55(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  uVar2 = FUN_10042735((int)this);
  if ((char)uVar2 == '\0') {
    (**(code **)(*this + 0x40))(0);
    FUN_100501e0((LPVOID)this[-1]);
    this = (int *)0x0;
  }
  return this;
}

