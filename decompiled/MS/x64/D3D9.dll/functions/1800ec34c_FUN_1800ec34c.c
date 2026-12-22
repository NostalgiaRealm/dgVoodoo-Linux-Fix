/*
 * FUN_1800ec34c at 1800ec34c
 * undefined __fastcall FUN_1800ec34c(longlong * param_1, int param_2, longlong * param_3)
 * Address ranges: 1800ec34c-1800ec423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ec34c(longlong *param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  int local_res10 [6];
  uint auStack_88 [18];
  
  iVar6 = 0;
  iVar7 = 0;
  uVar5 = 0;
  if (*param_3 == 0) {
    iVar4 = 8;
    iVar3 = param_2;
  }
  else {
    local_res10[0] = param_2;
    do {
      lVar1 = FUN_1800fa268((char *)param_3[uVar5]);
      iVar4 = iVar6 + (int)lVar1;
      FUN_1800ebfb4(param_1,(undefined8 *)param_3[uVar5],(ulonglong)((int)lVar1 + 1));
      auStack_88[uVar5] = param_2 * 0x18 + 8U + iVar6;
      iVar6 = iVar4 + 1;
      uVar5 = (ulonglong)((int)uVar5 + 1);
    } while (param_3[uVar5] != 0);
    iVar4 = iVar4 + 9;
    iVar3 = local_res10[0];
    iVar7 = iVar6;
  }
  local_res10[0] = -0x54545455;
  FUN_1800ebfb4(param_1,(undefined8 *)local_res10,(ulonglong)(-iVar7 & 3U));
  lVar1 = *param_1;
  *(int *)(lVar1 + 8) = iVar3;
  *(uint *)(lVar1 + 4) = iVar4 + (-iVar7 & 3U | param_2 * 0x18);
  puVar2 = (uint *)(*param_1 + 0x10);
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = auStack_88[*puVar2];
    puVar2 = puVar2 + 6;
  }
  return;
}

