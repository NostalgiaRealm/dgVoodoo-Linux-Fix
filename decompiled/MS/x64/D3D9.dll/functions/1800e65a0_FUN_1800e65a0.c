/*
 * FUN_1800e65a0 at 1800e65a0
 * undefined __fastcall FUN_1800e65a0(undefined8 * param_1)
 * Address ranges: 1800e65a0-1800e6676
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e65a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  *param_1 = &PTR_FUN_180107c60;
  puVar1 = param_1 + 0xd6;
  param_1[0xd5] = &PTR_FUN_180107e18;
  *puVar1 = &PTR_LAB_180107cf0;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar5 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,puVar1);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0xd9));
  }
  puVar3 = DAT_1801133b8;
  if (DAT_1801133b8 != (undefined8 *)0x0) {
    FUN_1800ea24c(DAT_1801133b8);
    FUN_1800fc3d0(puVar3);
  }
  DAT_1801133b8 = (undefined8 *)0x0;
  param_1[0x11a] = 0;
  FUN_1800deaec((longlong)param_1);
  lVar6 = 0x10;
  puVar3 = param_1 + 0x3720;
  do {
    puVar3 = puVar3 + -0x360;
    FUN_1800e644c((longlong)puVar3);
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  FUN_1800f4eac(puVar1);
  FUN_1800de624(param_1);
  return;
}

