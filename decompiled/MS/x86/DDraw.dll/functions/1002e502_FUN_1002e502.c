/*
 * FUN_1002e502 at 1002e502
 * undefined4 __thiscall FUN_1002e502(void * this, RECT * param_1, void * param_2, int * param_3, uint param_4, int param_5)
 * Address ranges: 1002e502-1002eac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1002e502(void *this,RECT *param_1,void *param_2,int *param_3,uint param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  int extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  HWND pHVar9;
  undefined4 *puVar10;
  float *pfVar11;
  void *this_00;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  tagRECT *ptVar21;
  undefined4 uVar22;
  undefined1 local_130 [48];
  LPVOID local_100;
  undefined4 local_e8;
  undefined1 uStack_e4;
  undefined1 local_e3;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined1 uStack_e0;
  RECT local_c8;
  undefined1 local_b8 [12];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84 [4];
  tagRECT local_74;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58;
  undefined1 local_54 [12];
  int local_48;
  tagRECT local_44;
  tagRECT local_34;
  int *local_24;
  void *local_20;
  int local_1c;
  HWND local_18;
  char local_11;
  
  local_1c = 0x80004005;
  local_20 = this;
  local_18 = FUN_10023fa8(*(void **)((int)this + 0xfc),'\x01');
  uVar2 = FUN_1002c20c(param_4,param_5);
  local_11 = (char)uVar2;
  puVar10 = &local_e8;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  if (((param_2 != (void *)0x0) || (local_11 != '\0')) && (local_1c = 0, extraout_EDX != 0)) {
    iVar8 = *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x230;
    local_c8.left = *(LONG *)(&DAT_1006c470 + iVar8);
    local_c8.top = *(LONG *)(&DAT_1006c474 + iVar8);
    local_c8.right = *(LONG *)(&DAT_1006c478 + iVar8);
    local_c8.bottom = *(LONG *)(&DAT_1006c47c + iVar8);
    local_44.left = param_1->left;
    local_44.top = param_1->top;
    local_44.right = param_1->right;
    local_44.bottom = param_1->bottom;
    IntersectRect(&local_44,&local_44,&local_c8);
    BVar3 = IsRectEmpty(&local_44);
    this_00 = local_20;
    if (BVar3 == 0) {
      local_1c = param_1->right - param_1->left;
      local_34.left =
           ((local_44.left - param_1->left) * (param_3[2] - *param_3)) / local_1c + *param_3;
      iVar8 = param_1->bottom - param_1->top;
      local_34.top = ((local_44.top - param_1->top) * (param_3[3] - param_3[1])) / iVar8 +
                     param_3[1];
      local_34.right =
           ((local_44.right - param_1->left) * (param_3[2] - *param_3)) / local_1c + *param_3;
      local_34.bottom =
           ((local_44.bottom - param_1->top) * (param_3[3] - param_3[1])) / iVar8 + param_3[1];
      OffsetRect(&local_44,-local_c8.left,-local_c8.top);
      this_00 = local_20;
      local_1c = FUN_1002dec2(local_20,&local_44.left,param_2,&local_34.left,param_4,param_5,
                              -local_c8.left,-local_c8.top,'\0','\x01',(undefined1 *)0x0);
    }
    pHVar9 = local_18;
    GetClientRect(local_18,(LPRECT)local_54);
    ClientToScreen(pHVar9,(LPPOINT)local_54);
    ClientToScreen(local_18,(LPPOINT)(local_54 + 8));
    IntersectRect(&local_44,(RECT *)local_54,param_1);
    BVar3 = IsRectEmpty(&local_44);
    pHVar9 = local_18;
    if (BVar3 == 0) {
      BVar3 = EqualRect(&local_44,(RECT *)local_54);
      if (((BVar3 == 0) ||
          ((*(int *)((int)this_00 + 0x104) != 0 &&
           (*(int *)(*(int *)((int)this_00 + 0x104) + 0x4c) == 0)))) ||
         (uVar2 = FUN_1002c286(param_4,(int)param_2), (char)uVar2 != '\0')) {
        FUN_10032f36(this_00,0,0,0);
      }
      else {
        iVar8 = *(int *)((int)this_00 + 0xfc);
        ptVar21 = &local_34;
        local_34.bottom = CONCAT31(local_34.bottom._1_3_,extraout_DL);
        iVar4 = *(int *)(iVar8 + 0x11c) * 0x230;
        uVar2 = *(undefined4 *)(&DAT_1006c454 + iVar4);
        uVar20 = *(undefined4 *)(&DAT_1006c450 + iVar4);
        uVar19 = *(undefined4 *)(iVar8 + 0x1c);
        uVar18 = *(undefined4 *)(iVar8 + 0x20);
        uVar5 = FUN_1005dcf8((int *)(*(int *)(*(int *)((int)this_00 + 4) + 0x4c) + 4));
        pHVar9 = local_18;
        local_24 = (int *)(**(code **)(*extraout_EDX_00 + 0x30))
                                    (local_18,local_54._8_4_ - local_54._0_4_,
                                     local_48 - local_54._4_4_,uVar5,uVar18,uVar19,uVar20,uVar2,
                                     ptVar21);
        if (local_24 != (int *)0x0) {
          if (local_11 == '\0') {
            FUN_1002c2b6(this_00,param_3,&param_1->left,extraout_ECX,(int)param_2,param_4,param_5,
                         &local_e8);
          }
          local_88 = *(int *)((int)this_00 + 4);
          FUN_1002bf66(local_130,param_3,&param_1->left,(int *)0x0,(LONG *)local_54,0,0,uStack_e4,
                       local_e3);
          while (cVar1 = FUN_1002c081(local_130,(RECT *)local_b8), cVar1 != '\0') {
            ScreenToClient(pHVar9,(LPPOINT)local_b8);
            ScreenToClient(pHVar9,(LPPOINT)(local_b8 + 8));
            fVar12 = (float)(int)local_b8._0_4_;
            fVar15 = (float)(int)local_b8._4_4_;
            fVar16 = (float)(int)local_b8._8_4_;
            fVar17 = (float)(int)local_ac;
            local_98 = fVar17;
            local_94 = fVar16;
            local_90 = fVar15;
            local_8c = fVar12;
            if (local_11 == '\0') {
              uVar2 = FUN_1002c3b6((int)param_2,(int)this_00);
              auVar13._4_4_ = -(uint)((float)(int)local_a0 == local_a0);
              auVar13._0_4_ = -(uint)((float)(int)local_9c == local_9c);
              auVar13._8_4_ = -(uint)((float)(int)local_a4 == local_a4);
              auVar13._12_4_ = -(uint)((float)(int)local_a8 == local_a8);
              iVar8 = movmskps(uVar2,auVar13);
              if ((iVar8 == 0xf) &&
                 (auVar14._4_4_ = -(uint)(local_a8 < local_a0),
                 auVar14._0_4_ = -(uint)(local_a4 < local_9c), auVar14._8_8_ = 0,
                 uVar2 = movmskps(0xf,auVar14), ((byte)uVar2 & 3) == 3)) {
                cVar1 = '\x01';
              }
              else {
                cVar1 = '\0';
              }
              local_64 = 0;
              local_60 = 0;
              local_5c = 0;
              pfVar11 = local_84;
              local_58 = cVar1;
              for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
                *pfVar11 = 0.0;
                pfVar11 = pfVar11 + 1;
              }
              if (cVar1 == '\0') {
                local_84[0] = local_8c;
                local_84[1] = local_90;
                local_84[2] = local_94;
                local_84[3] = local_98;
                local_74.left = (LONG)local_a8;
                local_74.top = (LONG)local_a4;
                local_74.right = (LONG)local_a0;
                local_74.bottom = (LONG)local_9c;
              }
              else {
                SetRect(&local_74,(int)local_a8,(int)local_a4,(int)local_a0,(int)local_9c);
                local_84[0] = (float)local_b8._0_4_;
                local_84[1] = (float)local_b8._4_4_;
                local_84[2] = (float)local_b8._8_4_;
                local_84[3] = local_ac;
                pHVar9 = local_18;
              }
              this_00 = local_20;
              local_64 = local_e8;
              local_60 = *(undefined4 *)((int)param_2 + 0x1d0);
              iVar8 = *(int *)((int)param_2 + 4);
              local_5c = (uint)CONCAT12(uStack_e1,CONCAT11(uStack_e2,uStack_e0));
              (**(code **)(**(int **)(*(int *)((int)local_20 + 4) + 0x4c) + 0x84))
                        (0,0,*(undefined4 *)(iVar8 + 0x6c),*(undefined4 *)(iVar8 + 0x70),local_24,
                         *(undefined4 *)(iVar8 + 0x50),local_84);
            }
            else {
              uVar6 = FUN_1002c23d(this_00,param_4,param_5);
              (**(code **)(**(int **)(*(int *)((int)this_00 + 4) + 0x4c) + 0x80))
                        (*(undefined4 *)(local_88 + 0x6c),*(undefined4 *)(local_88 + 0x70),local_24,
                         uVar6,fVar12,fVar15,fVar16,fVar17);
            }
          }
          FUN_100049ff((void *)(*(int *)((int)this_00 + 0xfc) + 0x10),local_24,
                       -(uint)(*(int *)((int)this_00 + 4) != 0) & *(int *)((int)this_00 + 4) + 0x4cU
                       ,(RECT *)0x0,0);
          thunk_FUN_10061061(local_100);
        }
      }
    }
    else {
      GetClientRect(local_18,&local_34);
      BVar3 = IsRectEmpty(&local_34);
      if (BVar3 == 0) {
        iVar8 = *(int *)((int)this_00 + 0xfc);
        uVar22 = 0;
        iVar4 = *(int *)(iVar8 + 0x11c) * 0x230;
        uVar2 = *(undefined4 *)(&DAT_1006c454 + iVar4);
        uVar20 = *(undefined4 *)(&DAT_1006c450 + iVar4);
        uVar19 = *(undefined4 *)(iVar8 + 0x1c);
        uVar18 = *(undefined4 *)(iVar8 + 0x20);
        uVar5 = FUN_1005dcf8((int *)(*(int *)(*(int *)((int)this_00 + 4) + 0x4c) + 4));
        piVar7 = (int *)(**(code **)(*extraout_EDX_01 + 0x30))
                                  (pHVar9,local_34.right - local_34.left,
                                   local_34.bottom - local_34.top,uVar5,uVar18,uVar19,uVar20,uVar2,
                                   uVar22);
        if (piVar7 != (int *)0x0) {
          FUN_100049b0((void *)(*(int *)((int)this_00 + 0xfc) + 0x10),(LPARAM)piVar7);
          (**(code **)(*piVar7 + 0x10))();
        }
      }
    }
  }
  return local_1c;
}

