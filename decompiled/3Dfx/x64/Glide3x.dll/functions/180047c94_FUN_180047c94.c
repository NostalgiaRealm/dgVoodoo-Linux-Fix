/*
 * FUN_180047c94 at 180047c94
 * undefined __fastcall FUN_180047c94(undefined8 * param_1)
 * Address ranges: 180047c94-180047d6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047c94(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  *param_1 = &PTR_FUN_180066298;
  puVar1 = param_1 + 0xd6;
  param_1[0xd5] = &PTR_FUN_180066450;
  *puVar1 = &PTR_LAB_180066328;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar5 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,puVar1);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0xd9));
  }
  puVar3 = DAT_18006da68;
  if (DAT_18006da68 != (undefined8 *)0x0) {
    FUN_18004519c(DAT_18006da68);
    FUN_180060c00(puVar3);
  }
  DAT_18006da68 = (undefined8 *)0x0;
  param_1[0x11a] = 0;
  FUN_1800506c0((longlong)param_1);
  lVar6 = 0x10;
  puVar3 = param_1 + 0x3720;
  do {
    puVar3 = puVar3 + -0x360;
    FUN_180047b40((longlong)puVar3);
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  FUN_180059a04(puVar1);
  FUN_1800501f8(param_1);
  return;
}

