/*
 * FUN_1004eead at 1004eead
 * int * __cdecl FUN_1004eead(undefined4 param_1)
 * Address ranges: 1004eead-1004ef23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_1004eead(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_1005cb85(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_10051445(this,param_1,&PTR_s_DGD3D11ROOT_10062c50);
  *this = (int)&PTR_LAB_10060b18;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_1004ed0b(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (this != (int *)0x0) {
    uVar2 = FUN_10051176((int)this);
    if ((char)uVar2 != '\0') {
      return this;
    }
    (**(code **)(*this + 0x40))(0);
    FUN_1005cbc7((LPVOID)this[-1]);
  }
  return (int *)0x0;
}

