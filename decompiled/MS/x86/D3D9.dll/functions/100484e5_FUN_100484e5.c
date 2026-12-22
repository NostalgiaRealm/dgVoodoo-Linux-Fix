/*
 * FUN_100484e5 at 100484e5
 * undefined __cdecl FUN_100484e5(int * param_1)
 * Address ranges: 100484e5-1004852a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100484e5(int *param_1)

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
  piVar1 = *(int **)((int)this + 0xfa80);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xfa90);
  }
  FUN_1004fe10(this,(int)this + 0x90,(int)this + 0xf660,local_1c,piVar1);
  return;
}

