/*
 * FUN_1800497b8 at 1800497b8
 * undefined __cdecl FUN_1800497b8(undefined8 * param_1)
 * Address ranges: 1800497b8-180049897
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800497b8(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_180066020;
  param_1[0xd5] = &PTR_FUN_1800661d8;
  param_1[0xd6] = &PTR_LAB_1800660b0;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar3 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0xd6);
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0xd9));
  }
  puVar4 = DAT_18006c8d8;
  if (DAT_18006c8d8 != (undefined8 *)0x0) {
    FUN_180046678(DAT_18006c8d8);
    FUN_180060b48(puVar4);
  }
  DAT_18006c8d8 = (undefined8 *)0x0;
  param_1[0x11a] = 0;
  FUN_180051f60((longlong)param_1);
  lVar5 = 0x10;
  puVar4 = param_1 + 0x3720;
  do {
    puVar4 = puVar4 + -0x360;
    lVar5 = lVar5 + -1;
    FUN_1800496a0((longlong)puVar4);
  } while (lVar5 != 0);
  FUN_18005a0d0(param_1 + 0xd6);
  FUN_180051a98(param_1);
  return;
}

