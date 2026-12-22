/*
 * FUN_10078555 at 10078555
 * undefined __thiscall FUN_10078555(void * this, undefined4 param_1)
 * Address ranges: 10078555-1007859a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10078555(void *this,undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar3;
  
  iVar2 = FUN_1007839f((int)this);
  iVar3 = extraout_ECX;
  if (((char)iVar2 == '\0') &&
     (((cVar1 = FUN_10078347(extraout_ECX), cVar1 == '\0' ||
       (iVar3 = extraout_ECX_00, *(int *)((int)this + 0x28) != 0)) &&
      (cVar1 = FUN_1003a029(*(int *)((int)this + 0x34)), iVar3 = extraout_ECX_01, cVar1 == '\0'))))
  {
    FUN_10078c5c(param_1);
    return;
  }
  FUN_10078b6c(this,iVar3,(char)param_1);
  return;
}

