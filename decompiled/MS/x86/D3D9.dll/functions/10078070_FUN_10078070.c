/*
 * FUN_10078070 at 10078070
 * undefined __thiscall FUN_10078070(void * this, undefined4 param_1)
 * Address ranges: 10078070-100780b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10078070(void *this,undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar3;
  
  iVar2 = FUN_10077eb0((int)this);
  iVar3 = extraout_ECX;
  if (((char)iVar2 == '\0') &&
     (((cVar1 = FUN_10077e58(extraout_ECX), cVar1 == '\0' ||
       (iVar3 = extraout_ECX_00, *(int *)((int)this + 0x28) != 0)) &&
      (cVar1 = FUN_1003a5e3(*(int *)((int)this + 0x34)), iVar3 = extraout_ECX_01, cVar1 == '\0'))))
  {
    FUN_1007875d(param_1);
    return;
  }
  FUN_1007866d(this,iVar3,(char)param_1);
  return;
}

