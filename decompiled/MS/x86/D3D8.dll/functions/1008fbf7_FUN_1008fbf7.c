/*
 * FUN_1008fbf7 at 1008fbf7
 * undefined __thiscall FUN_1008fbf7(void * this, undefined4 * param_1)
 * Address ranges: 1008fbf7-1008fc52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008fbf7(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)this;
  puVar3 = &DAT_100b4864;
  uVar2 = 3;
  uVar4 = 0;
  if (iVar1 == 3) {
    uVar4 = 5;
  }
  if (iVar1 == 1) {
    puVar3 = &DAT_100b4874;
  }
  else if ((iVar1 == 2) || (iVar1 == 3)) {
    puVar3 = &DAT_100b4870;
  }
  else {
    if (iVar1 != 4) goto LAB_1008fc3c;
    puVar3 = &DAT_100b4878;
  }
  uVar2 = 1;
LAB_1008fc3c:
  *param_1 = uVar4;
  param_1[1] = uVar2;
  param_1[2] = puVar3;
  *(bool *)(param_1 + 3) = iVar1 == 0;
  return;
}

