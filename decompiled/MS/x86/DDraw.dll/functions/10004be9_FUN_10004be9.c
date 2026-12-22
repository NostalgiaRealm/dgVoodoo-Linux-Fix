/*
 * FUN_10004be9 at 10004be9
 * undefined4 __stdcall FUN_10004be9(undefined4 * param_1, int * param_2, int param_3, int param_4, int param_5, LONG * param_6, LONG * param_7, RECT * param_8, int param_9, undefined4 param_10, undefined4 param_11, int * param_12)
 * Address ranges: 10004be9-10004da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10004be9(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5,LONG *param_6,
            LONG *param_7,RECT *param_8,int param_9,undefined4 param_10,undefined4 param_11,
            int *param_12)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int xRight;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  tagRECT *ptVar9;
  tagRECT local_50;
  tagRECT local_40;
  undefined4 local_30;
  undefined4 local_2c;
  uint3 local_28;
  undefined1 uStack_25;
  undefined1 local_24;
  undefined4 local_20;
  LONG *local_1c;
  LONG *local_18;
  undefined1 local_14;
  tagPOINT local_10;
  void *local_8;
  
  bVar7 = (byte)param_4;
  uVar5 = param_1[1];
  if (param_1[1] == 0xffffffff) {
    uVar2 = (**(code **)(**(int **)(param_3 + 4) + 8))();
    uVar2 = uVar2 >> (bVar7 & 0x1f);
    uVar5 = 1;
    if (uVar2 != 0) {
      uVar5 = uVar2;
    }
  }
  uVar2 = param_1[2];
  if (param_1[2] == 0xffffffff) {
    uVar3 = (**(code **)(**(int **)(param_3 + 4) + 0xc))();
    uVar3 = uVar3 >> (bVar7 & 0x1f);
    uVar2 = 1;
    if (uVar3 != 0) {
      uVar2 = uVar3;
    }
  }
  if (param_4 == 0 && param_5 == 0) {
    local_20 = *(undefined4 *)(param_3 + 4);
  }
  else {
    local_20 = 0;
  }
  local_1c = param_6;
  local_18 = param_7;
  local_14 = 0;
  piVar4 = (int *)(**(code **)(*param_2 + 0x30))
                            (*param_1,uVar5,uVar2,param_1[3],param_1[4],param_1[5],param_1[6],
                             param_1[7],&local_20);
  if (piVar4 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    cVar1 = (**(code **)(*piVar4 + 0x38))();
    if (cVar1 == '\0') {
      local_24 = 1;
      local_30 = 0;
      local_2c = 0;
      _local_28 = 0;
      ptVar9 = &local_50;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        ptVar9->left = 0;
        ptVar9 = (tagRECT *)&ptVar9->top;
      }
      if (param_6 == (LONG *)0x0) {
        uVar2 = *(uint *)(param_3 + 0x1c) >> (bVar7 & 0x1f);
        uVar3 = *(uint *)(param_3 + 0x18) >> (bVar7 & 0x1f);
        uVar5 = 1;
        if (uVar2 != 0) {
          uVar5 = uVar2;
        }
        uVar2 = 1;
        if (uVar3 != 0) {
          uVar2 = uVar3;
        }
        SetRect(&local_40,0,0,uVar2,uVar5);
      }
      else {
        local_40.left = *param_6;
        local_40.top = param_6[1];
        local_40.right = param_6[2];
        local_40.bottom = param_6[3];
      }
      local_28 = (uint3)(byte)local_28;
      if (param_7 == (LONG *)0x0) {
        iVar8 = (**(code **)(*piVar4 + 0xc))();
        xRight = (**(code **)(*piVar4 + 8))();
        SetRect(&local_50,0,0,xRight,iVar8);
      }
      else {
        local_50.left = *param_7;
        local_50.top = param_7[1];
        local_50.right = param_7[2];
        local_50.bottom = param_7[3];
      }
      (**(code **)(*param_2 + 0x84))
                (0,0,param_4,param_5,piVar4,*(undefined4 *)(param_3 + 4),&local_50);
    }
    if (param_12 != (int *)0x0) {
      GetCursorPos(&local_10);
      MapWindowPoints((HWND)0x0,(HWND)*param_1,&local_10,1);
      (**(code **)(*piVar4 + 0x30))
                ((*param_12 * local_10.x) / param_12[1],(param_12[2] * local_10.y) / param_12[3]);
    }
    uVar6 = FUN_100049ff(local_8,piVar4,param_3,param_8,param_9);
    uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar6;
}

