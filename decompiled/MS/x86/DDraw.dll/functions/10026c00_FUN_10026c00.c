/*
 * FUN_10026c00 at 10026c00
 * int __thiscall FUN_10026c00(void * this, uint param_1, int param_2, int param_3, int param_4, uint param_5, char param_6)
 * Address ranges: 10026c00-10026fde
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10026c00(void *this,uint param_1,int param_2,int param_3,int param_4,uint param_5,char param_6)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  BOOL BVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  ushort in_FPUControlWord;
  undefined4 local_84;
  uint local_80 [6];
  uint local_68;
  uint local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c [4];
  int local_3c;
  int local_38;
  uint local_34 [4];
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  undefined1 local_5;
  
  FUN_10023800(&local_5);
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
  local_1c = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_1c = (uint)in_FPUControlWord;
    local_c = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  uVar6 = *(uint *)((int)this + 0x104) >> 6;
  local_10 = (int *)(uVar6 & 0xffffff01);
  if (param_6 == '\0') {
    param_5 = uVar6 & 1 ^ 1;
  }
  iVar11 = -0x7ff8ffa9;
  if ((param_5 != 1) && (param_5 != 0)) goto LAB_10026fb6;
  iVar11 = -0x7789fdb2;
  local_c = 0;
  if (param_3 == 8) {
    iVar10 = 8;
LAB_10026cb1:
    local_c = FUN_10031780(this,iVar10);
    bVar2 = true;
  }
  else {
    iVar10 = 0x10;
    if ((param_3 == 0x10) || (iVar10 = 0x20, param_3 == 0x20)) goto LAB_10026cb1;
    bVar2 = false;
  }
  if (bVar2) {
    if ((((param_5 == 1) || (param_1 != 0x140)) || ((param_2 != 200 && (param_2 != 0xf0)))) ||
       (param_3 != 8)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((!bVar2) || ((char)local_10 != '\0')) {
      piVar1 = (int *)((int)this + 0xfc);
      iVar11 = -0x7fffbffb;
      local_10 = piVar1;
      if (((*(uint *)((int)this + 0x104) >> 4 & 1) != 0) || (*piVar1 != 0)) {
        iVar11 = -0x7789fdb2;
        local_14 = FUN_10003080(*(int *)((int)this + 0x11c),param_1,param_2,param_4);
        if (local_14 != (int *)0x0) {
          local_4c[0] = param_1;
          local_4c[1] = param_2;
          local_4c[2] = local_14[2];
          local_4c[3] = local_14[3];
          local_3c = local_14[4];
          local_38 = param_3;
          if ((*(char *)(DAT_1006c210 + 0x7e5) != '\0') ||
             (bVar3 = true, *(char *)(DAT_1006c210 + 0x784) == '\0')) {
            bVar3 = false;
          }
          BVar7 = IsWindowVisible((HWND)*piVar1);
          if (BVar7 == 0) {
            ShowWindow((HWND)*piVar1,1);
          }
          puVar8 = FUN_100031e8(local_4c,*(int *)((int)this + 0x11c),local_80 + 1);
          puVar13 = local_34;
          for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar13 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar13 = puVar13 + 1;
          }
          if ((param_4 == 0) && (iVar11 = FUN_1000217f(), (char)iVar11 == '\0')) {
            iVar11 = *(int *)((int)this + 0x11c) * 0x230;
            local_34[2] = *(uint *)(&DAT_1006c41c + iVar11);
            local_34[3] = *(uint *)(&DAT_1006c420 + iVar11);
          }
          piVar1 = local_10;
          uVar4 = local_34[3];
          uVar6 = local_34[2];
          local_18 = local_14[4];
          (**(code **)(**(int **)((int)this + 0x118) + 0x70))(*local_10,local_24,local_20);
          FUN_10004450((int *)((int)this + 0x10));
          local_14 = (int *)CONCAT31(local_14._1_3_,*(char *)(DAT_1006c210 + 0x95a) != '\0' || bVar3
                                    );
          if (uVar4 == 0) {
            local_54 = 0;
          }
          else {
            local_54 = uVar6 / uVar4;
          }
          local_5c = uVar6;
          local_50 = param_3;
          local_64 = local_34[0];
          local_60 = local_34[1];
          local_58 = uVar4;
          cVar5 = (**(code **)(**(int **)((int)this + 0x118) + 0x74))(*piVar1,&local_64,local_14);
          if (cVar5 == '\0') {
            iVar11 = -0x7fffbffb;
          }
          else {
            *(uint *)(&DAT_1006a474 + *(int *)((int)this + 0x11c) * 0xa4) = param_1;
            *(int *)(&DAT_1006a470 + *(int *)((int)this + 0x11c) * 0xa4) = param_2;
            puVar9 = FUN_10024666(this,&local_84,local_c);
            local_68 = local_c;
            puVar12 = (undefined4 *)(&DAT_1006a4b0 + *(int *)((int)this + 0x11c) * 0xa4);
            for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar12 = puVar12 + 1;
            }
            *(int *)(&DAT_1006a480 + *(int *)((int)this + 0x11c) * 0xa4) = local_18;
            *(uint *)(&DAT_1006a46c + *(int *)((int)this + 0x11c) * 0xa4) =
                 *(uint *)(&DAT_1006a46c + *(int *)((int)this + 0x11c) * 0xa4) | 0x40000;
            if (bVar2) {
              *(uint *)(&DAT_1006a4d0 + *(int *)((int)this + 0x11c) * 0xa4) =
                   *(uint *)(&DAT_1006a4d0 + *(int *)((int)this + 0x11c) * 0xa4) | 0x200000;
            }
            puVar8 = local_4c;
            puVar13 = local_80;
            for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar13 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar13 = puVar13 + 1;
            }
            iVar10 = *(int *)((int)this + 0x11c) * 0x230;
            (&DAT_1006c4a2)[iVar10] = 1;
            puVar8 = local_80;
            puVar13 = (uint *)(&DAT_1006c42c + iVar10);
            for (iVar11 = 7; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar13 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar8 = local_34;
            puVar13 = (uint *)(&DAT_1006c448 + iVar10);
            for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar13 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar13 = puVar13 + 1;
            }
            FUN_10002fec(*(int *)((int)this + 0x11c),local_34[0],local_34[1]);
            FUN_100044be((void *)((int)this + 0x10),'\0');
            if ((*(char *)(DAT_1006c210 + 0x95a) != '\0') && (!bVar3)) {
              PostMessageW((HWND)*local_10,0x400,0x44454745,0);
            }
            iVar11 = 0;
          }
          FUN_10004486((int *)((int)this + 0x10));
          if (-1 < iVar11) {
            FUN_10026474((int)this);
          }
        }
      }
    }
  }
LAB_10026fb6:
  FUN_1002382e();
  return iVar11;
}

