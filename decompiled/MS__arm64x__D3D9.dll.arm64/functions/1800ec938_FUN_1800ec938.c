/*
 * FUN_1800ec938 at 1800ec938
 * undefined FUN_1800ec938(void)
 * Address ranges: 1800ec938-1800eca17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ec938(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_18023bcf0;
  param_1[0xd5] = &PTR_FUN_18023bea8;
  param_1[0xd6] = &PTR_DAT_18023bd80;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar3 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0xd6);
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0xd9));
  }
  lVar5 = DAT_18024e338;
  if (DAT_18024e338 != 0) {
    FUN_1800f11b8(DAT_18024e338);
    FUN_1801033d0(lVar5,0x58);
  }
  DAT_18024e338 = 0;
  param_1[0x11a] = 0;
  FUN_1800e42d0(param_1);
  lVar5 = 0x10;
  puVar4 = param_1 + 0x3720;
  do {
    puVar4 = puVar4 + -0x360;
    lVar5 = lVar5 + -1;
    FUN_1800ec820(puVar4);
  } while (lVar5 != 0);
  FUN_1800fc090(param_1 + 0xd6);
  FUN_1800e40d8(param_1);
  return;
}

