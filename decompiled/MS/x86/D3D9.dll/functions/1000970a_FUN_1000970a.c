/*
 * FUN_1000970a at 1000970a
 * undefined4 __thiscall FUN_1000970a(void * this, int * param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, uint param_7)
 * Address ranges: 1000970a-10009c50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1000970a(void *this,int *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
            uint param_7)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  void *extraout_ECX;
  void *this_00;
  int iVar6;
  void *extraout_ECX_00;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  int local_e8 [51];
  int local_1c;
  void *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_18 = this;
  FUN_10005ec3((int)this);
  piVar2 = param_1;
  bVar9 = *(int *)((int)this + 0x654) != 0;
  local_10 = CONCAT31(local_10._1_3_,bVar9);
  local_14 = *(int *)(&DAT_100d2728 + param_3 * 4);
  param_3 = CONCAT13(*(int *)((int)this + 0x650) != 0,(undefined3)param_3);
  bVar10 = *(int *)(*(int *)((int)this + 0x658c) + 0x38) == 0x66;
  local_8 = CONCAT31(local_8._1_3_,bVar10);
  iVar7 = *(int *)(&DAT_100d26f0 + local_14 * 8) * param_7;
  param_7 = *(uint *)((int)this + 0x6654) & *(uint *)(*param_1 + 0x10);
  iVar7 = iVar7 + *(int *)(&DAT_100d26f4 + local_14 * 8);
  local_1c = iVar7;
  if ((*(uint *)((int)this + 0x6660) & param_7) == param_7) {
    uVar8 = *(uint *)((int)this + 0x6664) & param_7;
    uVar5 = *(undefined4 *)(*(int *)((int)this + 0x658c) + 4);
    param_5 = CONCAT31(param_5._1_3_,*(undefined1 *)((int)this + 0x666c)) & 0xffffff01;
    FUN_10008b8d(this,uVar8,(char)param_5);
    (**(code **)(**(int **)((int)this + 0x14) + 0xbc))
              (local_14,*param_1,param_1[2],uVar5,param_2,param_6,local_1c,local_8,local_10);
    FUN_10008aca(this,param_7,'\x01');
    this_00 = extraout_ECX;
  }
  else {
    if ((*(uint *)((int)this + 0x6660) & param_7) == 0) {
      if (param_1[2] == 0) {
        if ((*(int *)(*param_1 + 4) == 0) || (!bVar9)) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        if (((bVar9) && (8 < *(uint *)((int)this + 0x31c))) &&
           (*(char *)((int)this + 0x669f) != '\0')) {
          param_1 = (int *)FUN_100109a8(this,*param_1);
          param_1 = (int *)FUN_10009c51((void *)((int)this + 0x30c),(uint *)&param_1);
          bVar9 = FUN_1001abbf(this,param_4 + param_5,param_1[3]);
          uVar5 = local_c;
          if (bVar9) {
            uVar8 = 0;
            if (param_3._3_1_ != '\0') {
              uVar8 = 2;
            }
            uVar4 = 0;
            if ((char)local_10 != '\0') {
              uVar4 = 4;
            }
            FUN_100d150c(local_e8,0,0xcc);
            FUN_10008a16(local_18,*piVar2,(int)local_e8);
            this = local_18;
            uVar1 = MXCSR;
            param_3 = 0x3fc0;
            MXCSR = 0x3fc0;
            FUN_1001b010(local_18,local_e8,*(int *)((int)local_18 + 0xd6c),(int)param_1,
                         uVar8 | uVar4 | 1,param_4,param_5,param_2 + param_4,'\0');
            uVar8 = 2;
            if ((char)local_8 != '\0') {
              uVar8 = 4;
            }
            (**(code **)(**(int **)((int)this + 0x14) + 0x20))
                      (local_14,param_1,*(undefined4 *)((int)this + 0xd6c),param_1[3],param_5,
                       uVar8 * param_6 + *(int *)(*(int *)((int)this + 0x658c) + 4),local_1c,0,
                       local_8,0);
            uVar5 = local_c;
            MXCSR = uVar1;
            param_5 = uVar1;
          }
        }
        else if ((param_7 == 1) && (*(int *)(*param_1 + 0xc) == *(int *)((int)this + 0x65d0))) {
          iVar6 = 2;
          if (bVar10) {
            iVar6 = 4;
          }
          (**(code **)(**(int **)((int)this + 0x14) + 0x20))
                    (local_14,*param_1,
                     *(int *)(*(int *)((int)this + 26000) + 4) + *(int *)((int)this + 0x6610),
                     *(undefined4 *)((int)this + 0x65d0),param_5,
                     iVar6 * param_6 + *(int *)(*(int *)((int)this + 0x658c) + 4),iVar7,param_2,
                     local_8,local_10);
          uVar5 = local_c;
        }
        else {
          FUN_1000896a(this,*param_1,param_7,0,(int)local_e8);
          iVar6 = 2;
          if ((char)local_8 != '\0') {
            iVar6 = 4;
          }
          (**(code **)(**(int **)((int)this + 0x14) + 0x28))
                    (local_14,piVar2[1],local_e8,param_5,
                     iVar6 * param_6 + *(int *)(*(int *)((int)this + 0x658c) + 4),iVar7,param_2,
                     local_8,local_10);
          uVar5 = local_c;
        }
      }
      else {
        FUN_1000896a(this,*param_1,param_7,0,(int)local_e8);
        if ((param_7 == 1) && (*(int *)(*piVar2 + 0xc) == *(int *)((int)this + 0x65d0))) {
          iVar6 = 2;
          if ((char)local_8 != '\0') {
            iVar6 = 4;
          }
          (**(code **)(**(int **)((int)this + 0x14) + 0xa4))
                    (local_14,*piVar2,piVar2[2],
                     *(int *)(*(int *)((int)this + 26000) + 4) + *(int *)((int)this + 0x6610),
                     *(undefined4 *)((int)this + 0x65d0),param_5,
                     iVar6 * param_6 + *(int *)(*(int *)((int)this + 0x658c) + 4),iVar7,param_2,
                     local_8);
          uVar5 = local_c;
        }
        else {
          iVar6 = 2;
          if ((char)local_8 != '\0') {
            iVar6 = 4;
          }
          (**(code **)(**(int **)((int)this + 0x14) + 0xac))
                    (local_14,piVar2[1],piVar2[2],local_e8,param_5,
                     iVar6 * param_6 + *(int *)(*(int *)((int)this + 0x658c) + 4),iVar7,param_2,
                     local_8);
          uVar5 = local_c;
        }
      }
      goto LAB_100097f6;
    }
    uVar5 = FUN_10008c04(this,~*(uint *)((int)this + 0x6660) & param_7,param_4 + param_2,param_5);
    if ((char)uVar5 == '\0') {
      uVar5 = 0x88760827;
      goto LAB_100097f6;
    }
    uVar8 = *(uint *)((int)this + 0x6664) & param_7;
    param_5 = CONCAT31(param_5._1_3_,*(undefined1 *)((int)this + 0x666c)) & 0xffffff01;
    FUN_10008b8d(this,uVar8,(char)param_5);
    (**(code **)(**(int **)((int)this + 0x14) + 0xbc))
              (local_14,*piVar2,piVar2[2],*(undefined4 *)(*(int *)((int)this + 0x658c) + 4),param_2,
               param_6,local_1c,*(int *)(*(int *)((int)this + 0x658c) + 0x38) == 0x66,local_10);
    FUN_10008aca(this,param_7,'\x01');
    this_00 = extraout_ECX_00;
  }
  FUN_10008b06(this_00,uVar8,(char)param_5);
  uVar5 = local_c;
LAB_100097f6:
  if ((*(char *)((int)this + 0xd8d) == '\0') &&
     (*(char *)(*(int *)((int)this + 0xc) + 0x75e) == '\0')) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  param_5 = CONCAT13(cVar3,(undefined3)param_5);
  if ((cVar3 != '\0') || (*(char *)((int)this + 0x2a1) != '\0')) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x14))();
    (**(code **)(**(int **)((int)this + 0x18) + 0x14))
              (*(undefined4 *)((int)this + 0x298),*(undefined4 *)((int)this + 0x29c));
    if ((param_5._3_1_ != '\0') &&
       ((**(code **)(**(int **)((int)this + 0x18) + 0x14))
                  (*(undefined4 *)((int)this + 0x298),*(undefined4 *)((int)this + 0x29c)),
       *(char *)(*(int *)((int)this + 0xc) + 0x75f) != '\0')) {
      DebugBreak();
    }
  }
  if (*(char *)((int)this + 0x2a2) == '\0') {
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))();
    if (*(int *)((int)this + 0x28) != 0) {
      (**(code **)(**(int **)((int)this + 0x28) + 0xc))();
    }
    *(undefined1 *)((int)this + 0x2a2) = 1;
  }
  if (*(char *)((int)this + 0x2a3) != '\0') {
    if (*(int *)((int)this + 0x498) != 0) {
      (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x18) + 4) + 0x50) + 0x20))
                (*(undefined4 *)((int)this + 0x298),*(undefined4 *)((int)this + 0x29c),1);
    }
    *(undefined1 *)((int)this + 0x2a3) = 0;
  }
  return uVar5;
}

