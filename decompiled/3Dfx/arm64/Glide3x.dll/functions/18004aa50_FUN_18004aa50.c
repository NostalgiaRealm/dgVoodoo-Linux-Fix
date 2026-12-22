/*
 * FUN_18004aa50 at 18004aa50
 * undefined __cdecl FUN_18004aa50(undefined8 * param_1)
 * Address ranges: 18004aa50-18004ab2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004aa50(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_180068208;
  param_1[0xd5] = &PTR_FUN_1800683c0;
  param_1[0xd6] = &PTR_LAB_180068298;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar3 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0xd6);
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0xd9));
  }
  puVar4 = DAT_18006ea58;
  if (DAT_18006ea58 != (undefined8 *)0x0) {
    FUN_1800477b8(DAT_18006ea58);
    FUN_180063220(puVar4);
  }
  DAT_18006ea58 = (undefined8 *)0x0;
  param_1[0x11a] = 0;
  FUN_180053870((longlong)param_1);
  lVar5 = 0x10;
  puVar4 = param_1 + 0x3720;
  do {
    puVar4 = puVar4 + -0x360;
    lVar5 = lVar5 + -1;
    FUN_18004a938((longlong)puVar4);
  } while (lVar5 != 0);
  FUN_18005c5f8(param_1 + 0xd6);
  FUN_1800533b8(param_1);
  return;
}

