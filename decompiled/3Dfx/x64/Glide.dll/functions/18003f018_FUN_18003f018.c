/*
 * FUN_18003f018 at 18003f018
 * ulonglong * __fastcall FUN_18003f018(ulonglong * param_1, ulonglong * param_2, ulonglong * param_3, ulonglong * param_4, undefined8 param_5, ulonglong param_6)
 * Address ranges: 18003f018-18003f1fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong *
FUN_18003f018(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
             undefined8 param_5,ulonglong param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  
  uVar8 = param_6;
  if (param_6 == 0) {
    uVar8 = *param_1;
  }
  uVar1 = *(uint *)(uVar8 + 0x37);
  uVar2 = *(uint *)(uVar8 + 0x3b);
  if ((uVar1 < 0xfffffff8) || (((uVar1 != uVar2 || (uVar1 == 0xfffffff9)) && (0xff < uVar2)))) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  *param_2 = 0;
  if (!bVar9) {
    return param_2;
  }
  param_6 = *param_3;
  bVar9 = false;
  *param_2 = *param_4;
  if (uVar1 == 0xfffffff8) {
    *param_2 = param_6;
  }
  else {
    uVar7 = (uint)(param_6 >> 0x20);
    if (uVar1 + 6 < 2) {
      bVar9 = uVar1 == 0xfffffffa;
      if ((0x9ff < (uint)param_6) && (0x59f < uVar7)) {
        param_6 = 0x5a000000a00;
      }
    }
    else if (uVar1 + 4 < 2) {
      bVar9 = uVar1 == 0xfffffffc;
      if ((0x77f < (uint)param_6) && (0x437 < uVar7)) {
        param_6 = 0x43800000780;
      }
    }
    else if (uVar1 == 0xfffffffe) {
      bVar9 = true;
    }
  }
  iVar3 = *(int *)(uVar8 + 0x1c);
  if ((iVar3 == 0) || (iVar3 == 1)) {
LAB_18003f12a:
    param_6 = FUN_18003ef78((uint *)param_2,&param_6,bVar9);
LAB_18003f137:
    *param_2 = param_6;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        if (((iVar3 == 4) || (iVar3 == 5)) || (iVar3 == 6)) {
          if (((uint)*param_2 < 0x501) && (*(uint *)((longlong)param_2 + 4) < 0x401)) {
            *(uint *)param_2 = (*(uint *)((longlong)param_2 + 4) << 2) / 3;
          }
        }
        else if ((iVar3 != 7) && (iVar3 != 8)) goto LAB_18003f13a;
      }
      goto LAB_18003f12a;
    }
    if (bVar9 == false) goto LAB_18003f137;
    uVar6 = (uint)param_6 / (uint)*param_2;
    uVar5 = param_6._4_4_ / *(uint *)((longlong)param_2 + 4);
    uVar7 = 1;
    if (uVar6 != 0) {
      uVar7 = uVar6;
    }
    uVar6 = 1;
    if (uVar5 != 0) {
      uVar6 = uVar5;
    }
    if (uVar7 < uVar6) {
      uVar6 = uVar7;
    }
    *(uint *)param_2 = (uint)*param_2 * uVar6;
    *(uint *)((longlong)param_2 + 4) = *(uint *)((longlong)param_2 + 4) * uVar6;
  }
LAB_18003f13a:
  if (uVar1 != 0xfffffff8) {
    if (uVar1 == 0xfffffff9) {
      iVar3 = (int)*param_4;
      iVar4 = *(int *)((longlong)param_4 + 4);
      goto LAB_18003f163;
    }
    if (5 < uVar1 + 6) {
      return param_2;
    }
  }
  if (0xfd < uVar2 - 2) {
    return param_2;
  }
  iVar3 = (int)*param_2;
  iVar4 = *(int *)((longlong)param_2 + 4);
LAB_18003f163:
  *(uint *)((longlong)param_2 + 4) = uVar2 * iVar4;
  *(uint *)param_2 = uVar2 * iVar3;
  return param_2;
}

