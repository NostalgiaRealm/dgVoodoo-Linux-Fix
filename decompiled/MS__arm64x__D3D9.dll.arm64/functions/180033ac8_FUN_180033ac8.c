/*
 * FUN_180033ac8 at 180033ac8
 * undefined FUN_180033ac8(void)
 * Address ranges: 180033ac8-180033d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180033ac8(longlong param_1,int param_2,undefined8 param_3,longlong param_4,int param_5,
                  uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  lVar9 = 0;
  do {
    plVar4 = *(longlong **)(param_1 + 0xf9b0 + lVar9 * 8);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 8))
                (plVar4,*(undefined4 *)(param_1 + 0xf9d8 + lVar9 * 4),
                 *(undefined4 *)(param_1 + 0xf9e8 + lVar9 * 4),0);
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 4);
  plVar4 = *(longlong **)(param_1 + 0xf9d0);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 8))
              (plVar4,*(undefined4 *)(param_1 + 0xf9f8),*(undefined4 *)(param_1 + 0xf9fc),0);
  }
  FUN_18002eae0(param_1,0,0,0);
  uVar2 = *(undefined4 *)(param_1 + 0x1028);
  uVar3 = *(undefined4 *)(param_1 + 0x106c);
  uVar10 = *(undefined8 *)(param_1 + 0xfd60);
  if (param_2 == 6) {
    if (2 < param_6) {
      param_6 = param_6 - 2;
      if (param_6 != 0) {
        iVar8 = 0;
        do {
          iVar7 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94);
          if (0x1000U - iVar7 < 0x10) {
            FUN_18002eae0(param_1,0,1,0);
            iVar7 = 0;
          }
          uVar1 = (0x1000U - iVar7) / 3;
          if (param_6 < (0x1000U - iVar7) / 3) {
            uVar1 = param_6;
          }
          if (param_4 == 0) {
            FUN_18002ecf0(param_1,4,param_3);
          }
          else {
            FUN_180032290(param_1,4,param_4 + -0x30,uVar10,*(undefined8 *)(param_1 + 0xf710),uVar3,
                          uVar2,0,uVar1 * 3,0,0);
          }
          uVar6 = 0;
          if (uVar1 != 0) {
            do {
              **(int **)(param_1 + 0x88) = uVar6 + iVar8 + param_5 + 1;
              iVar7 = uVar6 + iVar8 + param_5 + 2;
              uVar6 = uVar6 + 1;
              *(int *)(*(longlong *)(param_1 + 0x88) + 4) = iVar7;
              *(int *)(*(longlong *)(param_1 + 0x88) + 8) = param_5;
              *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
            } while (uVar6 < uVar1);
          }
          param_6 = param_6 - uVar1;
          iVar8 = uVar1 + iVar8;
          *(uint *)(param_1 + 0x94) = uVar1 * 3 + *(int *)(param_1 + 0x94);
        } while (param_6 != 0);
      }
      FUN_18002eae0(param_1,0,0,0);
    }
  }
  else {
    if (param_4 == 0) {
      FUN_18002ecf0(param_1,param_2,param_3);
    }
    else {
      FUN_180032290(param_1,param_2,param_4 + -0x30,uVar10,*(undefined8 *)(param_1 + 0xfd68),uVar3,
                    uVar2,0,0,0,*(undefined1 *)(param_4 + 0x1c));
    }
    uVar5 = FUN_18002b350(param_1);
    if ((uVar5 & 1) != 0) {
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
      (**(code **)(*plVar4 + 0x68))(plVar4,param_6,param_5);
    }
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + 0xf6d0) + 0x620);
  }
  return;
}

