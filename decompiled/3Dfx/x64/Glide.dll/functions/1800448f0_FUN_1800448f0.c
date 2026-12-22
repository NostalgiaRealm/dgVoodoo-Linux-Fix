/*
 * FUN_1800448f0 at 1800448f0
 * undefined __fastcall FUN_1800448f0(undefined8 * param_1)
 * Address ranges: 1800448f0-1800449c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800448f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  *param_1 = &PTR_FUN_180062f38;
  puVar1 = param_1 + 0xd6;
  param_1[0xd5] = &PTR_FUN_1800630f0;
  *puVar1 = &PTR_LAB_180062fc8;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar5 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,puVar1);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0xd9));
  }
  puVar3 = DAT_18006b890;
  if (DAT_18006b890 != (undefined8 *)0x0) {
    FUN_180041cb8(DAT_18006b890);
    FUN_18005c7e8(puVar3);
  }
  DAT_18006b890 = (undefined8 *)0x0;
  param_1[0x11a] = 0;
  FUN_18004d080((longlong)param_1);
  lVar6 = 0x10;
  puVar3 = param_1 + 0x3720;
  do {
    puVar3 = puVar3 + -0x360;
    FUN_18004479c((longlong)puVar3);
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  FUN_180056390(puVar1);
  FUN_18004cbb8(param_1);
  return;
}

