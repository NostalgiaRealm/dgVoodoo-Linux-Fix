/*
 * FUN_1004ed13 at 1004ed13
 * int * __cdecl FUN_1004ed13(undefined4 param_1)
 * Address ranges: 1004ed13-1004ed85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __cdecl FUN_1004ed13(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *this;
  int *piVar3;
  
  iVar1 = FUN_1005c915(0x15654);
  this = (int *)(iVar1 + 0x43U & 0xffffffc0);
  this[-1] = iVar1;
  FUN_10051287(this,param_1,&PTR_s_DGD3D11ROOT_10062c50);
  *this = (int)&PTR_LAB_10060b20;
  piVar3 = this + 0x144;
  iVar1 = 0x10;
  do {
    FUN_1004eb71(piVar3);
    piVar3 = piVar3 + 0x544;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  uVar2 = FUN_10050fe5((int)this);
  if ((char)uVar2 == '\0') {
    (**(code **)(*this + 0x40))(0);
    FUN_1005c957((LPVOID)this[-1]);
    this = (int *)0x0;
  }
  return this;
}

