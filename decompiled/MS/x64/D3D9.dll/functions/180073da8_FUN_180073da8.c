/*
 * FUN_180073da8 at 180073da8
 * uint __fastcall FUN_180073da8(undefined8 param_1, uint param_2, uint param_3, undefined8 * param_4)
 * Address ranges: 180073da8-180073e57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180073da8(undefined8 param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = 0;
  iVar5 = 0;
  iVar6 = 0;
  *param_4 = 0;
  param_4[1] = 0;
  uVar1 = param_2;
  uVar4 = param_3;
  while (uVar4 != 0) {
    uVar3 = *(int *)(&DAT_180100da0 + (ulonglong)(uVar4 - 1) * 4) - iVar6;
    iVar6 = 0;
    if (uVar1 < uVar3) {
      uVar1 = uVar1 & 0xfffffffe;
      if (2 < uVar1) {
        iVar6 = uVar1 - 2;
        *(uint *)(param_4 + uVar2 * 2 + 1) = *(int *)(param_4 + uVar2 * 2 + 1) + uVar1;
      }
      uVar2 = (ulonglong)((int)uVar2 + 1);
      *(uint *)(param_4 + uVar2 * 2) = param_3 - uVar4;
      *(int *)((longlong)param_4 + uVar2 * 0x10 + 4) = iVar6;
      param_4[uVar2 * 2 + 1] = 0;
      uVar1 = param_2;
    }
    else {
      *(uint *)(param_4 + uVar2 * 2 + 1) = *(int *)(param_4 + uVar2 * 2 + 1) + uVar3;
      uVar1 = uVar1 - uVar3;
      uVar4 = uVar4 - 1;
    }
    iVar5 = (int)uVar2;
  }
  if (iVar5 != 5) {
    uVar2 = (ulonglong)(iVar5 + 1U);
    *(undefined4 *)(param_4 + uVar2 * 2) = 0xffffffff;
    *(undefined4 *)(param_4 + uVar2 * 2 + 1) = 0xffffffff;
    *(undefined4 *)((longlong)param_4 + uVar2 * 0x10 + 4) = 0xffffffff;
  }
  return iVar5 + 1U;
}

