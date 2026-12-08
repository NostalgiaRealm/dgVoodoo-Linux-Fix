/*
 * FUN_180048948 at 180048948
 * undefined __cdecl FUN_180048948(undefined8 * param_1)
 * Address ranges: 180048948-180048a27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048948(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_180065020;
  param_1[0xd5] = &PTR_FUN_1800651d8;
  param_1[0xd6] = &PTR_LAB_1800650b0;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      plVar2 = *(longlong **)(param_1[0xd8] + uVar3 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0xd6);
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0xd9));
  }
  puVar4 = DAT_18006b880;
  if (DAT_18006b880 != (undefined8 *)0x0) {
    FUN_180045808(DAT_18006b880);
    FUN_18005fcd8(puVar4);
  }
  DAT_18006b880 = (undefined8 *)0x0;
  param_1[0x11a] = 0;
  FUN_1800510f0((longlong)param_1);
  lVar5 = 0x10;
  puVar4 = param_1 + 0x3720;
  do {
    puVar4 = puVar4 + -0x360;
    lVar5 = lVar5 + -1;
    FUN_180048830((longlong)puVar4);
  } while (lVar5 != 0);
  FUN_180059260(param_1 + 0xd6);
  FUN_180050c28(param_1);
  return;
}

