/*
 * FUN_10034000 at 10034000
 * undefined __thiscall FUN_10034000(void * this, int * param_1)
 * Address ranges: 10034000-1003402d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10034000(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xf830);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xf840);
  }
  FUN_1004fe10(this,(int)this + 0x90,(int)this + 0xf660,param_1,piVar1);
  return;
}

