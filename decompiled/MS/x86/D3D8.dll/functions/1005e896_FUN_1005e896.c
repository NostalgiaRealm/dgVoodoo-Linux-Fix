/*
 * FUN_1005e896 at 1005e896
 * uint __thiscall FUN_1005e896(void * this, int param_1, int param_2, int * param_3)
 * Address ranges: 1005e896-1005ee1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1005e896(void *this,int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  void *this_00;
  char cVar3;
  undefined4 uVar4;
  BOOL BVar5;
  uint uVar6;
  undefined4 extraout_EAX;
  undefined3 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 extraout_ECX;
  int iVar10;
  tagRECT *ptVar11;
  int *local_110;
  int *local_10c;
  float local_104;
  int local_100;
  tagRECT tStack_f0;
  tagRECT tStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  LONG LStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined **ppuStack_8c;
  void *pvStack_88;
  int *piStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  LONG LStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int local_60;
  int iStack_5c;
  int iStack_50;
  undefined1 auStack_34 [16];
  int iStack_24;
  
  FUN_10096d04(*(void **)((int)this + 0x1cf20),this,(int)this);
  local_100 = 0;
  iVar10 = param_1 + -0x88;
  if (param_1 == 0) {
    iVar10 = 0;
  }
  piVar1 = (int *)(iVar10 + 0xbc);
  piVar2 = (int *)(iVar10 + 0xac);
  local_104 = *(float *)(&DAT_100b1b44 + *piVar1 * 4);
  local_10c = *(int **)(iVar10 + 0x54);
  local_110 = *(int **)(*piVar2 + 0xd80);
  if (*(int **)(iVar10 + 0xb0) == (int *)0x0) goto LAB_1005eb16;
  cVar3 = (**(code **)(**(int **)(iVar10 + 0xb0) + 0x54))();
  if (cVar3 != '\0') {
    this_00 = *(void **)(iVar10 + 0xb0);
    piVar9 = *(int **)((int)this_00 + 0x54);
    if (piVar9 == (int *)0x0) goto LAB_1005eb16;
    (**(code **)(*piVar9 + 0x28))(piVar9,auStack_34);
    uVar4 = FUN_10097e79(iStack_24);
    if ((char)uVar4 == '\0') goto LAB_1005eb16;
    local_100 = *(int *)((int)this_00 + 0x58);
    iVar8 = 0x54;
    if (*(int *)((int)this_00 + 0x1c) != 0x15) {
      iVar8 = 0x44;
    }
    local_104 = *(float *)(iVar8 + (int)this);
    local_110 = (int *)0x0;
    FUN_100656a9(this_00,0,0,0);
    if (*(int *)((int)this_00 + 0x58) == 0) {
      if (*(int *)((int)this_00 + 0xc0) == 0) {
        FUN_10064ef2(this_00);
      }
      local_110 = *(int **)((int)this_00 + 0xc0);
    }
    if (local_110 != (int *)0x0) {
      local_10c = *(int **)((int)this_00 + 0x54);
      goto LAB_1005eb16;
    }
    FUN_100972ef(*(void **)((int)this + 0x1cf20),*piVar2,1);
    local_110 = *(int **)(*piVar2 + 0xd80);
    local_10c = *(int **)(*piVar2 + 0xd70);
    if ((param_3[5] == 0) && (local_104 == *(float *)(&DAT_100b1b44 + *piVar1 * 4)))
    goto LAB_1005eb16;
  }
  local_100 = 0;
  if (*(int *)(*piVar2 + 0xd70) == 0) {
    FUN_100972ef(*(void **)((int)this + 0x1cf20),*piVar2,1);
  }
  if (*(int *)(*piVar2 + 0xd70) != 0) {
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = CONCAT31(uStack_c4._1_3_,1);
    ptVar11 = &tStack_f0;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      ptVar11->left = 0;
      ptVar11 = (tagRECT *)&ptVar11->top;
    }
    SetRect(&tStack_e0,0,0,*(int *)(*(int *)(iVar10 + 0xb0) + 0x14),
            *(int *)(*(int *)(iVar10 + 0xb0) + 0x18));
    SetRect(&tStack_f0,0,0,*(int *)(iVar10 + 0x14),*(int *)(iVar10 + 0x18));
    if (*(int *)(iVar10 + 0x54) != *(int *)(*piVar2 + 0xd70)) {
      FUN_10062810((void *)(iVar10 + 0x48),1,1);
      FUN_1006230a((void *)(iVar10 + 0x48),*(int **)(*piVar2 + 0xd70),*(int **)(*piVar2 + 0xd78));
    }
    FUN_100616f0(0,0,0,0,-(uint)(iVar10 != 0) & iVar10 + 0x88U,
                 -(uint)(*(int *)(iVar10 + 0xb0) != 0) & *(int *)(iVar10 + 0xb0) + 0x88U,
                 (float *)&tStack_f0);
  }
  local_10c = *(int **)(*piVar2 + 0xd70);
  local_110 = *(int **)(*piVar2 + 0xd80);
  local_104 = *(float *)(&DAT_100b1b44 + *piVar1 * 4);
LAB_1005eb16:
  FUN_100aedcc(&local_60,0,0x2c);
  if (local_10c != (int *)0x0) {
    (**(code **)(*local_10c + 0x28))(local_10c,&local_60);
  }
  iStack_94 = local_60;
  LStack_9c = 0;
  iStack_98 = 0;
  iStack_90 = iStack_5c;
  BVar5 = IsRectEmpty((RECT *)(param_3 + 1));
  if (BVar5 == 0) {
    LStack_9c = ((RECT *)(param_3 + 1))->left;
    iStack_98 = param_3[2];
    iStack_94 = param_3[3];
    iStack_90 = param_3[4];
  }
  if (param_3[5] != 0) {
    uVar6 = (uint)(local_10c == *(int **)(*piVar2 + 0xd70));
    FUN_100972ef(*(void **)((int)this + 0x1cf20),*piVar2,uVar6 + 1);
    if (*(int *)(*piVar2 + 0xd70 + uVar6 * 4) != 0) {
      piVar9 = (int *)(*param_3 + -0x6c);
      if (*param_3 == 0) {
        piVar9 = (int *)&DAT_0000001c;
      }
      FUN_10077d6a(this,*piVar9,iStack_50,param_3[6]);
      FUN_100937d5(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),(int *)&DAT_100b1978,
                   extraout_ECX,-1);
      FUN_10093844(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),(int *)&DAT_100b1b10,0
                  );
      FUN_100938ab(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),(uint *)&DAT_100b1ae8)
      ;
      tStack_f0.left = 0;
      uStack_c4 = 0;
      tStack_f0.top = 0;
      tStack_e0.left = 0;
      tStack_e0.top = 0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_cc = 0;
      tStack_f0.right =
           (LONG)(float)((double)local_60 + (double)(&DAT_100b7190)[-(local_60 >> 0x1f)]);
      uStack_c0 = *(undefined4 *)(*piVar2 + 0xd70 + uVar6 * 4);
      uStack_bc = *(undefined4 *)(*piVar2 + 0xd78 + uVar6 * 4);
      piStack_b4 = local_10c;
      piStack_b0 = local_110;
      uStack_b8 = 0;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      tStack_f0.bottom =
           (LONG)(float)((double)iStack_5c + (double)(&DAT_100b7190)[-(iStack_5c >> 0x1f)]);
      iVar10 = 0x1cfa4;
      if (param_3[5] == 4) {
        iVar10 = 0x1cfa8;
      }
      tStack_e0.right = tStack_f0.right;
      tStack_e0.bottom = tStack_f0.bottom;
      FUN_1005f0f1(this,&tStack_f0.left,*(int *)(iVar10 + (int)this),0,0);
    }
    local_10c = *(int **)(*piVar2 + 0xd70 + uVar6 * 4);
    local_110 = *(int **)(*piVar2 + 0xd80 + uVar6 * 4);
    local_104 = *(float *)(&DAT_100b1b44 + *piVar1 * 4);
  }
  iVar10 = *(int *)((int)this + 4);
  piStack_84 = param_3;
  ppuStack_8c = &PTR_FUN_100b3d20;
  iStack_80 = *(int *)(iVar10 + 0xc);
  uStack_7c = *(undefined4 *)(iVar10 + 0x10);
  uStack_78 = *(undefined4 *)(iVar10 + 0x14);
  LStack_74 = LStack_9c;
  iStack_70 = iStack_98;
  iStack_6c = iStack_94;
  iStack_68 = iStack_90;
  uStack_64 = *(undefined4 *)(&DAT_100b329c + *(int *)(iVar10 + 0xca) * 4);
  pvStack_88 = this;
  uVar6 = FUN_10092eef(*(void **)((int)this + 0x1cf20),(int *)*piVar2,local_10c,local_110,local_100,
                       local_104,param_2,&iStack_80,&ppuStack_8c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x1cf20) + 0x4a0));
  uVar7 = (undefined3)((uint)extraout_EAX >> 8);
  if ((char)uVar6 != '\0') {
    uVar4 = FUN_10097ca8(*(void **)((int)this + 0x1cf20),*piVar2);
    uVar7 = (undefined3)((uint)uVar4 >> 8);
  }
  return CONCAT31(uVar7,(char)uVar6);
}

