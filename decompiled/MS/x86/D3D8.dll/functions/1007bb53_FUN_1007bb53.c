/*
 * FUN_1007bb53 at 1007bb53
 * undefined4 __stdcall FUN_1007bb53(int param_1, RECT * param_2, RECT * param_3, HWND param_4, int param_5)
 * Address ranges: 1007bb53-1007bdd4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007bb53(int param_1,RECT *param_2,RECT *param_3,HWND param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int xRight;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined1 *this;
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
  
  if (*(char *)(param_1 + -0x57e0) == '\0') {
    return 0x8876086b;
  }
  this = (undefined1 *)**(undefined4 **)(param_1 + -0x4e10);
  if ((undefined1 *)**(undefined4 **)(param_1 + -0x4e10) == (undefined1 *)0x0) {
    this = &DAT_00000008;
  }
  if (param_5 != 0) {
    return 0x8876086c;
  }
  FUN_1000ef8b(&local_41);
  uVar7 = 0x88760868;
  if (*(char *)((int)*(void **)(this + 0x2c) + 0x58bd) != '\0') goto LAB_1007bdba;
  uVar7 = 0x8876086c;
  local_40 = 1;
  for (uVar5 = 1; uVar5 <= *(uint *)(this + 0x88); uVar5 = uVar5 + 1) {
    if ((*(uint *)(*(int *)(*(int *)(this + uVar5 * 4 + 0x30) + 4) + 0xb8) >> 0xb & 1) != 0)
    goto LAB_1007bdba;
  }
  FUN_10006941(*(void **)(this + 0x2c),*(int *)(this + 0x34));
  iVar2 = *(int *)(this + 0x80);
  if (iVar2 == 1) {
    if (this[0xb5] == '\0') goto LAB_1007bc7e;
LAB_1007bc0c:
    local_c = 1;
    iVar2 = *(int *)(this + 0x50);
    local_18 = 0;
    xRight = *(int *)(this + 0x4c);
    local_14 = 0;
    local_10 = 0;
    ptVar8 = &local_38;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      ptVar8->left = 0;
      ptVar8 = (tagRECT *)&ptVar8->top;
    }
    SetRect(&local_28,0,0,xRight,iVar2);
    if (param_2 != (RECT *)0x0) {
      IntersectRect(&local_28,&local_28,param_2);
    }
    if (this[0xb5] == '\0') {
      SetRect(&local_38,0,0,*(int *)(this + 0x4c),*(int *)(this + 0x50));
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
    (**(code **)**(undefined4 **)(this + 0x30))();
    (**(code **)**(undefined4 **)(this + 0x34))();
    (**(code **)(**(int **)(this + 0x44) + 0x84))
              (0,0,0,0,*(undefined4 *)(*(int *)(*(int *)(this + 0x30) + 4) + 0x50),
               *(undefined4 *)(*(int *)(*(int *)(this + 0x34) + 4) + 0x50),&local_38);
  }
  else {
    if (iVar2 != 2) {
      if ((iVar2 != 3) && (iVar2 != 4)) goto LAB_1007bdba;
      goto LAB_1007bc0c;
    }
LAB_1007bc7e:
    if (param_2 != (RECT *)0x0 || param_3 != (RECT *)0x0) goto LAB_1007bdba;
    piVar1 = (int *)(this + 0x30);
    (*(code *)**(undefined4 **)*piVar1)();
    uStack_3c = *(undefined4 *)(*(int *)(*piVar1 + 4) + 0x50);
    uVar5 = 1;
    while (uVar5 <= *(uint *)(this + 0x88)) {
      (*(code *)**(undefined4 **)piVar1[uVar5])();
      FUN_1000e761(*(void **)(this + local_40 * 4 + 0x2c),
                   *(undefined4 *)(*(int *)(piVar1[local_40] + 4) + 0x50));
      pvVar3 = *(void **)(this + 0x2c);
      if (*(int *)(this + local_40 * 4 + 0x2c) == *(int *)((int)pvVar3 + 0x18)) {
        FUN_1001593f(pvVar3,*(int *)((int)pvVar3 + 0x18),*(int **)((int)pvVar3 + 0x28),'\0');
      }
      uVar5 = local_40 + 1;
      local_40 = uVar5;
    }
    FUN_1000e761(*(void **)(this + uVar5 * 4 + 0x2c),uStack_3c);
    pvVar3 = *(void **)(this + 0x2c);
    if (*(int *)(this + local_40 * 4 + 0x2c) == *(int *)((int)pvVar3 + 0x18)) {
      FUN_1001593f(pvVar3,*(int *)((int)pvVar3 + 0x18),*(int **)((int)pvVar3 + 0x28),'\0');
    }
  }
  *(int *)(this + 0xd4) = *(int *)(this + 0xd4) + 1;
  QueryPerformanceCounter((LARGE_INTEGER *)(this + 0xc0));
  uVar7 = 0x80004005;
  cVar4 = FUN_1000fcb0(this,*(int *)(this + 0x30),extraout_ECX,extraout_ECX,param_2,param_3,
                       *(int *)(this + 0x84),param_4);
  if (cVar4 != '\0') {
    uVar7 = 0;
  }
LAB_1007bdba:
  FUN_1000efef();
  return uVar7;
}

