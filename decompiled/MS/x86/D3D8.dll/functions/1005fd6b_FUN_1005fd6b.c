/*
 * FUN_1005fd6b at 1005fd6b
 * uint __thiscall FUN_1005fd6b(void * this, int param_1, int param_2, int param_3, int param_4, int * param_5, int * param_6, int param_7, int * param_8, RECT * param_9)
 * Address ranges: 1005fd6b-10060451
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1005fd6b(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,
            int param_7,int *param_8,RECT *param_9)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  LONG LVar4;
  LONG LVar5;
  LONG LVar6;
  int iVar7;
  BOOL BVar8;
  undefined4 extraout_EAX;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  int iVar13;
  undefined4 local_e4;
  tagRECT local_e0;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  RECT local_80;
  RECT local_70;
  char *local_60;
  int local_5c;
  undefined4 local_58;
  char *local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_3c;
  int local_38;
  undefined4 local_30;
  tagRECT local_2c;
  char *local_1c;
  void *local_18;
  int local_14;
  int local_10;
  char local_9;
  
  local_18 = this;
  FUN_10096d04(*(void **)((int)this + 0x1cf20),this,(int)this);
  local_30 = 1;
  local_1c = *(char **)(param_7 + 0x30);
  local_14 = *(int *)(param_7 + 0x34);
  local_2c.left = *(int *)(param_7 + 0x20);
  local_2c.top = *(int *)(param_7 + 0x24);
  local_2c.right = *(int *)(param_7 + 0x28);
  local_2c.bottom = *(int *)(param_7 + 0x2c);
  LVar4 = (**(code **)(*param_6 + 0x20))(param_3);
  LVar5 = (**(code **)(*param_6 + 0x24))(param_3);
  LVar6 = (**(code **)(*param_5 + 0x20))(param_1);
  local_70.bottom = (**(code **)(*param_5 + 0x24))(param_1);
  local_70.left = 0;
  local_70.top = 0;
  local_80.left = 0;
  local_80.top = 0;
  local_80.right = LVar4;
  local_80.bottom = LVar5;
  local_70.right = LVar6;
  if ((*(char *)(param_7 + 0x41) == '\0') && (*(char *)(param_7 + 0x40) == '\0')) {
    local_9 = '\0';
  }
  else {
    IntersectRect(&local_2c,&local_2c,&local_70);
    local_9 = '\x01';
  }
  iVar10 = local_14;
  pcVar2 = local_1c;
  OffsetRect(&local_2c,(int)local_1c - *(int *)(param_7 + 0x20),local_14 - *(int *)(param_7 + 0x24))
  ;
  if (local_9 != '\0') {
    IntersectRect(&local_2c,&local_2c,&local_80);
  }
  OffsetRect(&local_2c,*(int *)(param_7 + 0x20) - (int)pcVar2,*(int *)(param_7 + 0x24) - iVar10);
  pvVar11 = local_18;
  local_54 = pcVar2 + (local_2c.right - local_2c.left);
  local_60 = pcVar2;
  local_50 = (local_2c.bottom - local_2c.top) + iVar10;
  local_5c = iVar10;
  local_58 = 0;
  local_4c = 1;
  local_10 = param_5[0xb] * param_2 + param_1;
  if (((*(int *)(*(int *)((int)local_18 + 0x34) * 0x1510 + 0x520 + *(int *)((int)local_18 + 0x1cf20)
                ) == 0xa000) && (cVar3 = FUN_10030534(param_6[0xd]), cVar3 != '\0')) &&
     (cVar3 = (**(code **)(*param_5 + 0x54))(), cVar3 != '\0')) {
    (**(code **)(*param_6 + 4))(param_1,param_2,0);
    (**(code **)(*param_5 + 4))(param_1,param_2,0);
    pvVar11 = local_18;
    local_d0 = (float)local_2c.left;
    local_cc = (float)local_2c.top;
    local_a4 = param_4;
    local_c8 = (float)local_2c.right;
    local_c4 = (float)local_2c.bottom;
    iVar10 = (local_2c.bottom - local_2c.top) + local_14;
    local_c0 = (float)((double)(int)local_1c + (double)(&DAT_100b7190)[-((int)local_1c >> 0x1f)]);
    local_b0 = param_1;
    local_ac = param_2;
    local_bc = (float)((double)local_14 + (double)(&DAT_100b7190)[-(local_14 >> 0x1f)]);
    local_a8 = param_3;
    local_b8 = (float)((double)(int)(local_1c + (local_2c.right - local_2c.left)) +
                      (double)(&DAT_100b7190)
                              [-((int)(local_1c + (local_2c.right - local_2c.left)) >> 0x1f)]);
    local_b4 = (float)((double)iVar10 + (double)(&DAT_100b7190)[-(iVar10 >> 0x1f)]);
    local_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    local_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    cVar3 = FUN_1005f9f3(&local_d0,(int)param_5,(int)param_6);
    local_30 = CONCAT31(local_30._1_3_,cVar3);
    (**(code **)(*param_5 + 0xc))(local_10,param_8);
    goto LAB_10060436;
  }
  local_1c = (char *)(param_7 + 0x45);
  cVar3 = (**(code **)(*param_6 + 0x54))();
  if (cVar3 == '\0') {
    local_1c = (char *)(param_7 + 0x45);
  }
  else {
    (**(code **)(*param_6 + 4))(param_3,param_4,*(char *)(param_7 + 0x45) == '\0');
  }
  cVar3 = (**(code **)(*param_5 + 0x54))();
  if (cVar3 != '\0') {
    (**(code **)(*param_5 + 4))(param_1,param_2,0);
  }
  iVar10 = *(int *)(param_7 + 0xc);
  local_14 = param_6[0xb] * param_4 + param_3;
  if (iVar10 == 0) {
    BVar8 = IntersectRect(&local_e0,(RECT *)(param_6[0x18] + 0xc + local_14 * 0x1c),param_9);
    if (BVar8 != 0) {
      (**(code **)*param_6)(param_3,param_4);
    }
    (**(code **)*param_5)(param_1,param_2);
    pvVar11 = local_18;
    uVar1 = *(uint *)(&DAT_100b1158 + param_6[7] * 4);
    if (((uVar1 < 8) || (0x20 < param_9->right - param_9->left)) ||
       (0x20 < param_9->bottom - param_9->top)) {
      piVar12 = *(int **)(*(int *)((int)local_18 + 0x1cf24) + 4);
      if (*local_1c == '\0') {
        (**(code **)(*piVar12 + 0xb8))
                  (piVar12,param_5[0x1d],local_10,*param_8,param_8[1],0,*(undefined4 *)(param_7 + 4)
                   ,local_14,&local_60);
      }
      else {
        (**(code **)(*piVar12 + 0xbc))(piVar12,param_5[0x1d],*(undefined4 *)(param_7 + 4));
      }
    }
    else {
      piVar12 = *(int **)(*(int *)((int)local_18 + 0x1cf24) + 4);
      iVar10 = (**(code **)(*piVar12 + 0x38))
                         (piVar12,*(undefined4 *)(param_7 + 4),local_14,1,0,&local_3c);
      pvVar11 = local_18;
      if (-1 < iVar10) {
        piVar12 = *(int **)(*(int *)((int)local_18 + 0x1cf24) + 4);
        iVar10 = (**(code **)(*piVar12 + 0x38))
                           (piVar12,*(undefined4 *)(param_7 + 8),local_10,2,0,&local_48);
        pvVar11 = local_18;
        if (-1 < iVar10) {
          iVar10 = param_9->bottom - param_9->top;
          local_48 = param_8[1] * local_44 + local_48;
          local_3c = param_9->top * local_38 + local_3c;
          if (uVar1 == 0x10) {
            param_3 = 0;
            if (0 < iVar10) {
              do {
                param_6 = (int *)0x0;
                if (0 < param_9->right - param_9->left) {
                  do {
                    *(undefined2 *)(local_48 + (*param_8 + (int)param_6) * 2) =
                         *(undefined2 *)(local_3c + (param_9->left + (int)param_6) * 2);
                    param_6 = (int *)((int)param_6 + 1);
                  } while ((int)param_6 < param_9->right - param_9->left);
                }
                local_48 = local_48 + local_44;
                local_3c = local_3c + local_38;
                param_3 = param_3 + 1;
              } while (param_3 < param_9->bottom - param_9->top);
            }
          }
          else {
            param_6 = (int *)0x0;
            if (0 < iVar10) {
              do {
                if (uVar1 == 8) {
                  param_2 = 0;
                  if (0 < param_9->right - param_9->left) {
                    do {
                      *(undefined1 *)(local_48 + *param_8 + param_2) =
                           *(undefined1 *)(local_3c + param_9->left + param_2);
                      param_2 = param_2 + 1;
                    } while (param_2 < param_9->right - param_9->left);
                  }
                }
                else if (((uVar1 == 0x20) || (uVar1 == 0x18)) &&
                        (param_2 = 0, 0 < param_9->right - param_9->left)) {
                  do {
                    *(undefined4 *)(local_48 + (*param_8 + param_2) * 4) =
                         *(undefined4 *)(local_3c + (param_9->left + param_2) * 4);
                    param_2 = param_2 + 1;
                  } while (param_2 < param_9->right - param_9->left);
                }
                local_48 = local_48 + local_44;
                local_3c = local_3c + local_38;
                param_6 = (int *)((int)param_6 + 1);
              } while ((int)param_6 < param_9->bottom - param_9->top);
            }
          }
          piVar12 = *(int **)(*(int *)((int)local_18 + 0x1cf24) + 4);
          (**(code **)(*piVar12 + 0x3c))(piVar12,*(undefined4 *)(param_7 + 8),local_10);
        }
        piVar12 = *(int **)(*(int *)((int)pvVar11 + 0x1cf24) + 4);
        (**(code **)(*piVar12 + 0x3c))(piVar12,*(undefined4 *)(param_7 + 4),local_14);
      }
    }
    (**(code **)(*param_5 + 8))(local_10,param_8);
    goto LAB_10060436;
  }
  if (iVar10 == 1) {
    (**(code **)(*param_5 + 4))(param_1,param_2,0);
LAB_10060113:
    if (*local_1c == '\0') {
      iVar10 = *(int *)(param_7 + 4);
      piVar12 = *(int **)(*(int *)((int)pvVar11 + 0x1cf24) + 4);
      iVar13 = *(int *)(param_7 + 8);
      iVar7 = *piVar12;
LAB_100600e9:
      (**(code **)(iVar7 + 0xb8))
                (piVar12,iVar13,local_10,local_2c.left,local_2c.top,0,iVar10,local_14,&local_60);
    }
    else {
      if ((*(uint *)(param_7 + 0x18) < 2) || (*(int *)(param_7 + 0x1c) != 1)) {
        iVar10 = *(int *)(param_7 + 4);
        iVar13 = *(int *)(param_7 + 8);
        piVar12 = *(int **)(*(int *)((int)pvVar11 + 0x1cf24) + 4);
        iVar7 = *piVar12;
        goto LAB_100600ca;
      }
      if ((uint)param_5[7] < 0xe) {
        uVar9 = *(undefined4 *)((int)pvVar11 + 0x48);
      }
      else {
        iVar10 = FUN_10079852(param_5,&local_e4);
        uVar9 = *(undefined4 *)(iVar10 + 4);
      }
      piVar12 = *(int **)(*(int *)((int)pvVar11 + 0x1cf24) + 4);
      (**(code **)(*piVar12 + 0xe4))
                (piVar12,*(undefined4 *)(param_7 + 8),local_10,*(undefined4 *)(param_7 + 4),local_14
                 ,uVar9);
    }
  }
  else {
    if (iVar10 != 2) {
      if (iVar10 != 3) goto LAB_10060436;
      goto LAB_10060113;
    }
    iVar10 = param_6[0x1d];
    piVar12 = *(int **)(*(int *)((int)pvVar11 + 0x1cf24) + 4);
    if (*local_1c == '\0') {
      iVar7 = *piVar12;
      iVar13 = param_5[0x15];
      goto LAB_100600e9;
    }
    iVar7 = *piVar12;
    iVar13 = param_5[0x15];
LAB_100600ca:
    (**(code **)(iVar7 + 0xbc))(piVar12,iVar13,iVar10);
  }
  (**(code **)(*param_5 + 0xc))(local_10,param_8);
LAB_10060436:
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)pvVar11 + 0x1cf20) + 0x4a0));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),(undefined1)local_30);
}

