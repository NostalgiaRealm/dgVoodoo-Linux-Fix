/*
 * FUN_10018720 at 10018720
 * undefined __thiscall FUN_10018720(void * this, int * param_1)
 * Address ranges: 10018720-1001874d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018720(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1e58);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x1e68);
  }
  FUN_100297f0(this,(int)this + 0x80,(int)this + 0x1d30,param_1,piVar1);
  return;
}

