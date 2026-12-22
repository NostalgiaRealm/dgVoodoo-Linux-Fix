/*
 * FUN_1004ab88 at 1004ab88
 * undefined4 __thiscall FUN_1004ab88(void * this, int param_1, int * param_2)
 * Address ranges: 1004ab88-1004abdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004ab88(void *this,int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  while (*(int *)(param_1 + iVar2 * 4) == (&DAT_1005e2a0)[iVar2]) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) goto LAB_1004abc4;
  }
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != (&DAT_1005e1e0)[iVar2]) {
      return 0x80004002;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
LAB_1004abc4:
  uVar1 = 0x8007000e;
  *param_2 = (int)this;
  if (this != (void *)0x0) {
    uVar1 = 0;
  }
  return uVar1;
}

