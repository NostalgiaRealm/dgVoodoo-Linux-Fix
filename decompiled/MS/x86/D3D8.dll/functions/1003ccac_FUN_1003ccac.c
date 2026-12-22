/*
 * FUN_1003ccac at 1003ccac
 * undefined __cdecl FUN_1003ccac(int * param_1)
 * Address ranges: 1003ccac-1003ccf1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1003ccac(int *param_1)

{
  void *this;
  int *piVar1;
  int iVar2;
  int local_1c [6];
  
  this = (void *)*param_1;
  piVar1 = local_1c;
  for (iVar2 = 6; param_1 = param_1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = *param_1;
    piVar1 = piVar1 + 1;
  }
  piVar1 = *(int **)((int)this + 0xdbe4);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xdbf4);
  }
  FUN_10042610(this,(int)this + 0x90,(int)this + 0xd970,local_1c,piVar1);
  return;
}

