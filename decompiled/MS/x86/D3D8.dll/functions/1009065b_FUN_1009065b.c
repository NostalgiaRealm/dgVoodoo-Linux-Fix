/*
 * FUN_1009065b at 1009065b
 * undefined __thiscall FUN_1009065b(void * this, undefined4 * param_1)
 * Address ranges: 1009065b-100906b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009065b(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)this;
  puVar3 = &DAT_100b5d04;
  uVar2 = 3;
  uVar4 = 0;
  if (iVar1 == 3) {
    uVar4 = 5;
  }
  if (iVar1 == 1) {
    puVar3 = &DAT_100b5d14;
  }
  else if ((iVar1 == 2) || (iVar1 == 3)) {
    puVar3 = &DAT_100b5d10;
  }
  else {
    if (iVar1 != 4) goto LAB_100906a0;
    puVar3 = &DAT_100b5d18;
  }
  uVar2 = 1;
LAB_100906a0:
  *param_1 = uVar4;
  param_1[1] = uVar2;
  param_1[2] = puVar3;
  *(bool *)(param_1 + 3) = iVar1 == 0;
  return;
}

