/*
 * FUN_1002c999 at 1002c999
 * undefined4 __stdcall FUN_1002c999(undefined4 * param_1, int * param_2, int param_3, undefined4 param_4, undefined4 param_5, LONG * param_6, LONG * param_7, RECT * param_8, int param_9, undefined4 param_10, undefined1 param_11, int * param_12)
 * Address ranges: 1002c999-1002cb2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1002c999(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            LONG *param_6,LONG *param_7,RECT *param_8,int param_9,undefined4 param_10,
            undefined1 param_11,int *param_12)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  tagRECT *ptVar7;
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
  
  iVar6 = param_1[1];
  if (param_1[1] == -1) {
    iVar2 = (**(code **)(**(int **)(param_3 + 4) + 8))();
    iVar6 = 1;
    if (iVar2 != 0) {
      iVar6 = iVar2;
    }
  }
  iVar2 = param_1[2];
  if (param_1[2] == -1) {
    iVar3 = (**(code **)(**(int **)(param_3 + 4) + 0xc))();
    iVar2 = 1;
    if (iVar3 != 0) {
      iVar2 = iVar3;
    }
  }
  local_20 = *(undefined4 *)(param_3 + 4);
  local_1c = param_6;
  local_18 = param_7;
  local_14 = param_11;
  piVar4 = (int *)(**(code **)(*param_2 + 0x30))
                            (*param_1,iVar6,iVar2,param_1[3],param_1[4],param_1[5],param_1[6],
                             param_1[7],&local_20);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    cVar1 = (**(code **)(*piVar4 + 0x38))();
    if (cVar1 == '\0') {
      local_30 = 0;
      local_2c = 0;
      _local_28 = 0;
      local_24 = 1;
      ptVar7 = &local_50;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        ptVar7->left = 0;
        ptVar7 = (tagRECT *)&ptVar7->top;
      }
      if (param_6 == (LONG *)0x0) {
        iVar6 = 1;
        if (*(int *)(param_3 + 0x1c) != 0) {
          iVar6 = *(int *)(param_3 + 0x1c);
        }
        iVar2 = 1;
        if (*(int *)(param_3 + 0x18) != 0) {
          iVar2 = *(int *)(param_3 + 0x18);
        }
        SetRect(&local_40,0,0,iVar2,iVar6);
      }
      else {
        local_40.left = *param_6;
        local_40.top = param_6[1];
        local_40.right = param_6[2];
        local_40.bottom = param_6[3];
      }
      local_28 = (uint3)(byte)local_28;
      if (param_7 == (LONG *)0x0) {
        iVar6 = (**(code **)(*piVar4 + 0xc))();
        iVar2 = (**(code **)(*piVar4 + 8))();
        SetRect(&local_50,0,0,iVar2,iVar6);
      }
      else {
        local_50.left = *param_7;
        local_50.top = param_7[1];
        local_50.right = param_7[2];
        local_50.bottom = param_7[3];
      }
      (**(code **)(*param_2 + 0x84))(0,0,0,0,piVar4,*(undefined4 *)(param_3 + 4),&local_50);
    }
    if (param_12 != (int *)0x0) {
      GetCursorPos(&local_10);
      MapWindowPoints((HWND)0x0,(HWND)*param_1,&local_10,1);
      (**(code **)(*piVar4 + 0x30))
                ((*param_12 * local_10.x) / param_12[1],(param_12[2] * local_10.y) / param_12[3]);
    }
    uVar5 = FUN_1002c778(local_8,piVar4,param_3,param_8,param_9);
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar5;
}

