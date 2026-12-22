/*
 * FUN_1800f6380 at 1800f6380
 * ulonglong * __fastcall FUN_1800f6380(longlong * param_1, ulonglong * param_2, ulonglong * param_3, ulonglong * param_4)
 * Address ranges: 1800f6380-1800f6558
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong *
FUN_1800f6380(longlong *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 local_res10;
  ulonglong uStack0000000000000030;
  
  lVar5 = *param_1;
  uVar1 = *(uint *)(lVar5 + 100);
  uVar2 = *(uint *)(lVar5 + 0x68);
  if ((uVar1 < 0xfffffff8) || (((uVar1 != uVar2 || (uVar1 == 0xfffffff9)) && (0xff < uVar2)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  *param_2 = 0;
  if (!bVar8) {
    return param_2;
  }
  uStack0000000000000030 = *param_3;
  bVar8 = false;
  *param_2 = *param_4;
  local_res10 = uStack0000000000000030;
  if (uVar1 == 0xfffffff8) {
    *param_2 = uStack0000000000000030;
  }
  else {
    uVar7 = (uint)(uStack0000000000000030 >> 0x20);
    if (uVar1 + 6 < 2) {
      bVar8 = uVar1 == 0xfffffffa;
      if ((0x9ff < (uint)uStack0000000000000030) && (0x59f < uVar7)) {
        local_res10 = 0x5a000000a00;
      }
    }
    else if (uVar1 + 4 < 2) {
      bVar8 = uVar1 == 0xfffffffc;
      if ((0x77f < (uint)uStack0000000000000030) && (0x437 < uVar7)) {
        local_res10 = 0x43800000780;
      }
    }
    else if (uVar1 == 0xfffffffe) {
      bVar8 = true;
    }
  }
  iVar3 = *(int *)(lVar5 + 0x1c);
  if ((iVar3 == 0) || (iVar3 == 1)) {
LAB_1800f6488:
    local_res10 = FUN_1800f62e0((uint *)param_2,&local_res10,bVar8);
LAB_1800f6495:
    *param_2 = local_res10;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        if (((iVar3 == 4) || (iVar3 == 5)) || (iVar3 == 6)) {
          if (((uint)*param_2 < 0x501) && (*(uint *)((longlong)param_2 + 4) < 0x401)) {
            *(uint *)param_2 = (*(uint *)((longlong)param_2 + 4) << 2) / 3;
          }
        }
        else if ((iVar3 != 7) && (iVar3 != 8)) goto LAB_1800f6498;
      }
      goto LAB_1800f6488;
    }
    if (bVar8 == false) goto LAB_1800f6495;
    uVar6 = (uint)local_res10 / (uint)*param_2;
    local_res10._4_4_ = local_res10._4_4_ / *(uint *)((longlong)param_2 + 4);
    uVar7 = 1;
    if (uVar6 != 0) {
      uVar7 = uVar6;
    }
    uVar6 = 1;
    if (local_res10._4_4_ != 0) {
      uVar6 = local_res10._4_4_;
    }
    if (uVar7 < uVar6) {
      uVar6 = uVar7;
    }
    *(uint *)param_2 = (uint)*param_2 * uVar6;
    *(uint *)((longlong)param_2 + 4) = *(uint *)((longlong)param_2 + 4) * uVar6;
  }
LAB_1800f6498:
  if (uVar1 != 0xfffffff8) {
    if (uVar1 == 0xfffffff9) {
      iVar3 = (int)*param_4;
      iVar4 = *(int *)((longlong)param_4 + 4);
      goto LAB_1800f64c1;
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
LAB_1800f64c1:
  *(uint *)((longlong)param_2 + 4) = uVar2 * iVar4;
  *(uint *)param_2 = uVar2 * iVar3;
  return param_2;
}

