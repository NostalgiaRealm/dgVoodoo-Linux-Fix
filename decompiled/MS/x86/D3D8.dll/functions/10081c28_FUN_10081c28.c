/*
 * FUN_10081c28 at 10081c28
 * undefined4 __stdcall FUN_10081c28(int param_1, RECT * param_2, RECT * param_3, HWND param_4, int param_5)
 * Address ranges: 10081c28-10081e95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10081c28(int param_1,RECT *param_2,RECT *param_3,HWND param_4,int param_5)

{
  int iVar1;
  int xRight;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  tagRECT *ptVar7;
  undefined1 local_41;
  uint local_40;
  undefined4 uStack_3c;
  tagRECT local_38;
  tagRECT local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if (param_5 != 0) {
    return 0x8876086c;
  }
  FUN_1000ef8b(&local_41);
  uVar6 = 0x88760868;
  if (*(char *)((int)*(void **)(param_1 + 0x34) + 0x58bd) != '\0') goto LAB_10081e82;
  uVar6 = 0x8876086c;
  local_40 = 1;
  for (uVar4 = 1; uVar4 <= *(uint *)(param_1 + 0x90); uVar4 = uVar4 + 1) {
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x38 + uVar4 * 4) + 4) + 0xb8) >> 0xb & 1) != 0)
    goto LAB_10081e82;
  }
  FUN_10006941(*(void **)(param_1 + 0x34),*(int *)(param_1 + 0x3c));
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0xbd) == '\0') goto LAB_10081d38;
LAB_10081cc6:
    local_c = 1;
    iVar1 = *(int *)(param_1 + 0x58);
    local_18 = 0;
    xRight = *(int *)(param_1 + 0x54);
    local_14 = 0;
    local_10 = 0;
    ptVar7 = &local_38;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      ptVar7->left = 0;
      ptVar7 = (tagRECT *)&ptVar7->top;
    }
    SetRect(&local_28,0,0,xRight,iVar1);
    if (param_2 != (RECT *)0x0) {
      IntersectRect(&local_28,&local_28,param_2);
    }
    if (*(char *)(param_1 + 0xbd) == '\0') {
      SetRect(&local_38,0,0,*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58));
      if (param_3 != (RECT *)0x0) {
        IntersectRect(&local_38,&local_38,param_3);
      }
      param_3 = (RECT *)0x0;
      param_2 = (RECT *)0x0;
    }
    else {
      local_38.left = local_28.left;
      local_38.top = local_28.top;
      local_38.right = local_28.right;
      local_38.bottom = local_28.bottom;
    }
    (**(code **)**(undefined4 **)(param_1 + 0x38))();
    (**(code **)**(undefined4 **)(param_1 + 0x3c))();
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x84))
              (0,0,0,0,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x50),
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 4) + 0x50),&local_38);
  }
  else {
    if (iVar1 != 2) {
      if ((iVar1 != 3) && (iVar1 != 4)) goto LAB_10081e82;
      goto LAB_10081cc6;
    }
LAB_10081d38:
    if (param_2 != (RECT *)0x0 || param_3 != (RECT *)0x0) goto LAB_10081e82;
    (**(code **)**(undefined4 **)(param_1 + 0x38))();
    uStack_3c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x50);
    uVar4 = 1;
    if (*(int *)(param_1 + 0x90) != 0) {
      do {
        (**(code **)**(undefined4 **)(param_1 + 0x38 + uVar4 * 4))();
        FUN_1000e761(*(void **)(param_1 + 0x34 + local_40 * 4),
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38 + local_40 * 4) + 4) + 0x50));
        pvVar2 = *(void **)(param_1 + 0x34);
        if (*(int *)(param_1 + 0x34 + local_40 * 4) == *(int *)((int)pvVar2 + 0x18)) {
          FUN_1001593f(pvVar2,*(int *)((int)pvVar2 + 0x18),*(int **)((int)pvVar2 + 0x28),'\0');
        }
        uVar4 = local_40 + 1;
        local_40 = uVar4;
      } while (uVar4 <= *(uint *)(param_1 + 0x90));
    }
    FUN_1000e761(*(void **)(param_1 + 0x34 + uVar4 * 4),uStack_3c);
    pvVar2 = *(void **)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x34 + local_40 * 4) == *(int *)((int)pvVar2 + 0x18)) {
      FUN_1001593f(pvVar2,*(int *)((int)pvVar2 + 0x18),*(int **)((int)pvVar2 + 0x28),'\0');
    }
  }
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 200));
  uVar6 = 0x80004005;
  cVar3 = FUN_1000fcb0((void *)(param_1 + 8),*(int *)(param_1 + 0x38),extraout_ECX,extraout_ECX,
                       param_2,param_3,*(int *)(param_1 + 0x8c),param_4);
  if (cVar3 != '\0') {
    uVar6 = 0;
  }
LAB_10081e82:
  FUN_1000efef();
  return uVar6;
}

