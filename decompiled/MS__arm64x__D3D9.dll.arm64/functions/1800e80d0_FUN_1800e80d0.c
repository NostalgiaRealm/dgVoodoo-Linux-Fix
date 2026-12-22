/*
 * FUN_1800e80d0 at 1800e80d0
 * undefined FUN_1800e80d0(void)
 * Address ranges: 1800e80d0-1800e81af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e80d0(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_1802353f0;
  param_1[0xd5] = &PTR_FUN_1802355a8;
  param_1[0xd6] = &PTR_DAT_180235480;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar3 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0xd6);
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0xd9));
  }
  lVar5 = DAT_1802472f8;
  if (DAT_1802472f8 != 0) {
    FUN_1800ec7f8(DAT_1802472f8);
    FUN_1800ffb38(lVar5,0x58);
  }
  DAT_1802472f8 = 0;
  param_1[0x11a] = 0;
  FUN_1800dfcd0(param_1);
  lVar5 = 0x10;
  puVar4 = param_1 + 0x3720;
  do {
    puVar4 = puVar4 + -0x360;
    lVar5 = lVar5 + -1;
    FUN_1800e7fb8(puVar4);
  } while (lVar5 != 0);
  FUN_1800f7fb8(param_1 + 0xd6);
  FUN_1800dfae8(param_1);
  return;
}

