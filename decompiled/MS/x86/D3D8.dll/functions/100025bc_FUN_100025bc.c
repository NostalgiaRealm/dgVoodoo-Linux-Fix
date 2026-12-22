/*
 * FUN_100025bc at 100025bc
 * undefined4 __thiscall FUN_100025bc(void * this, int param_1)
 * Address ranges: 100025bc-10002604
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100025bc(void *this,int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (*(int *)(&DAT_100b92c8 + *(int *)((int)this + 8) * 0x134) == 1) {
    uVar2 = 1;
    iVar1 = 0;
    if (((param_1 == 1) || (param_1 == 3)) || (param_1 == 2)) goto LAB_100025ff;
  }
  else {
    iVar1 = *(int *)(&DAT_100b92c8 + *(int *)((int)this + 8) * 0x134) + -3;
    if (iVar1 != 0) goto LAB_100025ff;
    if ((param_1 == 3) || (param_1 == 2)) {
      uVar2 = 1;
      goto LAB_100025ff;
    }
  }
  uVar2 = 0;
LAB_100025ff:
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar2);
}

