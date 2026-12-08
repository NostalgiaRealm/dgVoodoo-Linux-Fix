/*
 * FUN_1002ba80 at 1002ba80
 * undefined __thiscall FUN_1002ba80(void * this, int * param_1)
 * Address ranges: 1002ba80-1002baad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002ba80(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xdacc);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xdadc);
  }
  FUN_10041c40(this,(int)this + 0x90,(int)this + 0xd970,param_1,piVar1);
  return;
}

