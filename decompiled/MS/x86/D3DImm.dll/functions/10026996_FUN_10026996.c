/*
 * FUN_10026996 at 10026996
 * undefined __cdecl FUN_10026996(int * param_1)
 * Address ranges: 10026996-100269db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10026996(int *param_1)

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
  piVar1 = *(int **)((int)this + 0x1f6c);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x1f7c);
  }
  FUN_100297f0(this,(int)this + 0x80,(int)this + 0x1d30,local_1c,piVar1);
  return;
}

