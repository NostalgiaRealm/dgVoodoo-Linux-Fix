/*
 * FUN_1000269d at 1000269d
 * undefined4 __thiscall FUN_1000269d(void * this, int param_1)
 * Address ranges: 1000269d-100026e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000269d(void *this,int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (*(int *)(&DAT_100dd300 + *(int *)((int)this + 8) * 400) == 1) {
    uVar2 = 1;
    iVar1 = 0;
    if (((param_1 == 1) || (param_1 == 3)) || (param_1 == 2)) goto LAB_100026e0;
  }
  else {
    iVar1 = *(int *)(&DAT_100dd300 + *(int *)((int)this + 8) * 400) + -3;
    if (iVar1 != 0) goto LAB_100026e0;
    if ((param_1 == 3) || (param_1 == 2)) {
      uVar2 = 1;
      goto LAB_100026e0;
    }
  }
  uVar2 = 0;
LAB_100026e0:
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar2);
}

