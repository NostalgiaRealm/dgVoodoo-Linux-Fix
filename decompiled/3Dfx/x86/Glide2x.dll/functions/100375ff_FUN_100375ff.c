/*
 * FUN_100375ff at 100375ff
 * undefined __thiscall FUN_100375ff(void * this, undefined4 * param_1)
 * Address ranges: 100375ff-1003765a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100375ff(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)this;
  puVar3 = &DAT_10053f94;
  uVar2 = 3;
  uVar4 = 0;
  if (iVar1 == 3) {
    uVar4 = 5;
  }
  if (iVar1 == 1) {
    puVar3 = &DAT_10053fa4;
  }
  else if ((iVar1 == 2) || (iVar1 == 3)) {
    puVar3 = &DAT_10053fa0;
  }
  else {
    if (iVar1 != 4) goto LAB_10037644;
    puVar3 = &DAT_10053fa8;
  }
  uVar2 = 1;
LAB_10037644:
  *param_1 = uVar4;
  param_1[1] = uVar2;
  param_1[2] = puVar3;
  *(bool *)(param_1 + 3) = iVar1 == 0;
  return;
}

