/*
 * FUN_180033d98 at 180033d98
 * undefined FUN_180033d98(void)
 * Address ranges: 180033d98-1800341af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180033d98(longlong param_1,int param_2,undefined8 param_3,longlong param_4,longlong param_5
                  ,undefined4 param_6,uint param_7,uint param_8,char param_9)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong local_68 [3];
  
  lVar13 = 0;
  do {
    plVar4 = *(longlong **)(param_1 + 0xf9b0 + lVar13 * 8);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 8))
                (plVar4,*(undefined4 *)(param_1 + 0xf9d8 + lVar13 * 4),
                 *(undefined4 *)(param_1 + 0xf9e8 + lVar13 * 4),0);
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 4);
  plVar4 = *(longlong **)(param_1 + 0xf9d0);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 8))
              (plVar4,*(undefined4 *)(param_1 + 0xf9f8),*(undefined4 *)(param_1 + 0xf9fc),0);
  }
  FUN_18002eae0(param_1,0,0,0);
  uVar10 = *(undefined4 *)(param_1 + 0x1028);
  uVar1 = *(undefined4 *)(param_1 + 0x106c);
  uVar14 = *(undefined8 *)(param_1 + 0xfd60);
  if (param_2 == 6) {
    if (param_8 < 3) {
      return;
    }
    lVar2 = param_4;
    uVar12 = param_7;
    lVar13 = local_68[0];
    for (param_8 = param_8 - 2; local_68[0] = lVar2, param_8 != 0; param_8 = param_8 - uVar9) {
      iVar3 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90);
      if (0x1000U - iVar3 < 0x10) {
        FUN_18002eae0(param_1,0,1,0);
        iVar3 = 0;
      }
      uVar9 = (0x1000U - iVar3) / 3;
      if (param_8 < (0x1000U - iVar3) / 3) {
        uVar9 = param_8;
      }
      if (local_68[0] == 0) {
        FUN_18002ecf0(param_1,4,param_3);
      }
      else {
        FUN_180032290(param_1,4,local_68[0] + -0x30,uVar14,*(undefined8 *)(param_1 + 0xf710),uVar1,
                      uVar10,0,0,uVar9 * 3 != 0,0);
      }
      uVar8 = 0;
      if (uVar9 != 0) {
        do {
          uVar6 = uVar8 + uVar12 + 1;
          if (param_9 == '\0') {
            uVar6 = (uint)*(ushort *)(param_5 + (ulonglong)uVar6 * 2);
          }
          else {
            uVar6 = *(uint *)(param_5 + (ulonglong)uVar6 * 4);
          }
          uVar7 = uVar8 + uVar12 + 2;
          if (param_9 == '\0') {
            uVar11 = (uint)*(ushort *)(param_5 + (ulonglong)param_7 * 2);
            uVar7 = (uint)*(ushort *)(param_5 + (ulonglong)uVar7 * 2);
          }
          else {
            uVar11 = *(uint *)(param_5 + (ulonglong)param_7 * 4);
            uVar7 = *(uint *)(param_5 + (ulonglong)uVar7 * 4);
          }
          uVar8 = uVar8 + 1;
          **(uint **)(param_1 + 0x88) = uVar6;
          *(uint *)(*(longlong *)(param_1 + 0x88) + 4) = uVar7;
          *(uint *)(*(longlong *)(param_1 + 0x88) + 8) = uVar11;
          *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
        } while (uVar8 < uVar9);
      }
      uVar12 = uVar12 + uVar9;
      *(uint *)(param_1 + 0x94) = uVar9 * 3 + *(int *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x98) = param_6;
      lVar2 = local_68[0];
      lVar13 = local_68[0];
    }
    local_68[0] = lVar13;
    FUN_18002eae0(param_1,0,0,0);
    *(undefined4 *)(param_1 + 0x98) = 0;
    return;
  }
  if (*(longlong *)(param_1 + 0xfd78) == 0) {
    return;
  }
  if (param_4 == 0) {
    uVar12 = 1;
    FUN_18002ecf0(param_1,param_2,param_3);
  }
  else {
    FUN_180032290(param_1,param_2,param_4 + -0x30,uVar14,*(undefined8 *)(param_1 + 0xfd68),uVar1,
                  uVar10,0,0,0,*(undefined1 *)(param_4 + 0x1c));
    uVar12 = *(uint *)(param_4 + 0x38);
  }
  uVar5 = FUN_18002b350(param_1);
  if ((uVar5 & 1) == 0) goto LAB_18003417c;
  lVar13 = *(longlong *)(param_1 + 0xfd78);
  if (*(int *)(lVar13 + 0x30) == 1) {
    uVar8 = *(uint *)(lVar13 + 0x28);
    uVar9 = 1;
    if (*(char *)(lVar13 + 0x34) != '\0') {
      uVar9 = 2;
    }
    uVar6 = param_8 << (ulonglong)uVar9;
    if (uVar8 < uVar6) goto LAB_18003417c;
    uVar7 = *(int *)(lVar13 + 0x2c) + uVar6;
    if (uVar8 < uVar7) {
      *(undefined4 *)(lVar13 + 0x2c) = 0;
    }
    plVar4 = *(longlong **)(*(longlong *)(lVar13 + 0x18) + 8);
    uVar10 = 4;
    if (uVar7 <= uVar8) {
      uVar10 = 5;
    }
    iVar3 = (**(code **)(*plVar4 + 0x70))(plVar4,*(undefined8 *)(lVar13 + 0x20),0,uVar10,0,local_68)
    ;
    if (iVar3 < 0) goto LAB_18003417c;
    thunk_FUN_1800013f0(local_68[0] + (ulonglong)*(uint *)(lVar13 + 0x2c),
                        param_5 + (ulonglong)(param_7 << (ulonglong)uVar9),uVar6);
    plVar4 = *(longlong **)(*(longlong *)(lVar13 + 0x18) + 8);
    (**(code **)(*plVar4 + 0x78))(plVar4,*(undefined8 *)(lVar13 + 0x20),0);
    param_7 = *(uint *)(lVar13 + 0x2c) >> (ulonglong)uVar9;
    *(uint *)(lVar13 + 0x2c) = uVar6 + *(uint *)(lVar13 + 0x2c);
    plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    lVar13 = *plVar4;
  }
  else {
    plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    lVar13 = *plVar4;
  }
  if (uVar12 < 2) {
    (**(code **)(lVar13 + 0x60))(plVar4,param_8,param_7,param_6);
  }
  else {
    (**(code **)(lVar13 + 0xa0))(plVar4,param_8,uVar12,param_7,param_6,0);
  }
LAB_18003417c:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + 0xf6d0) + 0x620);
  return;
}

