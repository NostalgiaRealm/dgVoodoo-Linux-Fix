/*
 * FUN_1003ebee at 1003ebee
 * int __thiscall FUN_1003ebee(void * this, int param_1, int * param_2)
 * Address ranges: 1003ebee-1003ec25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1003ebee(void *this,int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  iVar2 = -0x7ff8ffa9;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    param_2 = (int *)0x0;
    iVar2 = FUN_1004294b((void *)((int)this + 0x9dc),param_1,piVar1,(int *)&param_2);
  }
  return iVar2;
}

