/*
 * FUN_10022f4e at 10022f4e
 * undefined __thiscall FUN_10022f4e(void * this, int param_1, byte param_2)
 * Address ranges: 10022f4e-10022f81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10022f4e(void *this,int param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 4);
  (**(code **)(*piVar1 + 0x3c))
            (piVar1,*(undefined4 *)((int)this + (uint)param_2 * 4 + param_1 * 0x104 + 0x238),0);
  return;
}

