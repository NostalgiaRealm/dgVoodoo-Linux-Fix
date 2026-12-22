/*
 * FUN_1009daee at 1009daee
 * undefined4 __stdcall FUN_1009daee(int param_1, RECT * param_2, RECT * param_3, HWND param_4, int param_5, uint param_6)
 * Address ranges: 1009daee-1009dd91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1009daee(int param_1,RECT *param_2,RECT *param_3,HWND param_4,int param_5,uint param_6)

{
  int xRight;
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  undefined4 uVar7;
  tagRECT *ptVar8;
  undefined1 local_41;
  uint local_40;
  undefined4 uStack_3c;
  tagRECT local_38;
  tagRECT local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  uVar6 = 0x1ff;
  if (*(char *)(param_1 + 0x134) == '\0') {
    uVar6 = 3;
  }
  if ((param_6 & ~uVar6) != 0) {
    return 0x8876086c;
  }
  if (param_5 != 0) {
    return 0x8876086c;
  }
  FUN_10012e7c(&local_41);
  uVar7 = 0x88760868;
  if (*(char *)((int)*(void **)(param_1 + 0x34) + 0x669d) != '\0') goto LAB_1009dd7c;
  uVar7 = 0x8876086c;
  local_40 = 1;
  for (uVar6 = 1; uVar6 <= *(uint *)(param_1 + 0x90); uVar6 = uVar6 + 1) {
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x38 + uVar6 * 4) + 4) + 0xb8) >> 0xb & 1) != 0)
    goto LAB_1009dd7c;
  }
  FUN_10007348(*(void **)(param_1 + 0x34),*(int *)(param_1 + 0x3c));
  bVar1 = true;
  iVar4 = *(int *)(param_1 + 0x88);
  if (((param_6 & 0x104) == 0) || (iVar4 == 5)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (iVar4 == 1) {
    if (*(char *)(param_1 + 0xbd) == '\0') {
      if (param_2 != (RECT *)0x0 || param_3 != (RECT *)0x0) {
        bVar2 = false;
      }
    }
    else {
LAB_1009dbd2:
      bVar1 = false;
    }
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 == 3) goto LAB_1009dbd2;
      if (iVar4 != 5) goto LAB_1009dd7c;
    }
    if (param_2 != (RECT *)0x0 || param_3 != (RECT *)0x0) {
      bVar2 = false;
    }
  }
  if (bVar2) {
    if (bVar1) {
      (**(code **)**(undefined4 **)(param_1 + 0x38))();
      uStack_3c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x50);
      uVar6 = 1;
      if (*(int *)(param_1 + 0x90) != 0) {
        do {
          (**(code **)**(undefined4 **)(param_1 + 0x38 + uVar6 * 4))();
          uVar6 = local_40;
          FUN_10012607(*(void **)(param_1 + 0x34 + local_40 * 4),
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x38 + local_40 * 4) + 4) + 0x50)
                      );
          FUN_100071df(*(void **)(param_1 + 0x34),*(int *)(param_1 + 0x34 + uVar6 * 4));
          uVar6 = uVar6 + 1;
          local_40 = uVar6;
        } while (uVar6 <= *(uint *)(param_1 + 0x90));
      }
      FUN_10012607(*(void **)(param_1 + 0x34 + uVar6 * 4),uStack_3c);
      FUN_100071df(*(void **)(param_1 + 0x34),*(int *)(param_1 + 0x34 + local_40 * 4));
    }
    else {
      iVar4 = *(int *)(param_1 + 0x58);
      local_c = 1;
      xRight = *(int *)(param_1 + 0x54);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      ptVar8 = &local_38;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        ptVar8->left = 0;
        ptVar8 = (tagRECT *)&ptVar8->top;
      }
      SetRect(&local_28,0,0,xRight,iVar4);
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
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
    QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 200));
    uVar7 = 0x80004005;
    iVar4 = 0;
    if ((param_6 & 0x100) == 0) {
      iVar4 = *(int *)(param_1 + 0x8c);
    }
    cVar3 = FUN_10013c35((void *)(param_1 + 8),*(int *)(param_1 + 0x38),extraout_ECX,extraout_ECX,
                         param_2,param_3,iVar4,param_4);
    if (cVar3 != '\0') {
      uVar7 = 0;
    }
  }
LAB_1009dd7c:
  FUN_10012ee0();
  return uVar7;
}

