/*
 * FUN_1004384e at 1004384e
 * undefined4 __thiscall FUN_1004384e(void * this, int param_1, int param_2, int * param_3, uint param_4, int param_5, uint param_6, uint param_7, char param_8, char param_9, byte param_10, char param_11)
 * Address ranges: 1004384e-10043c59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004384e(void *this,int param_1,int param_2,int *param_3,uint param_4,int param_5,uint param_6,
            uint param_7,char param_8,char param_9,byte param_10,char param_11)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined3 in_stack_00000029;
  uint local_1e8 [4];
  int local_1d8;
  int local_1d4;
  undefined4 local_1cc;
  uint local_1c8;
  undefined1 local_1c4;
  undefined1 local_1c2;
  undefined1 local_1c1;
  char local_1c0;
  char local_1bf;
  int local_1b4;
  int local_c8 [49];
  
  if (param_7 < 7) {
    FUN_1003dfb1(this);
    bVar2 = FUN_1003e365((int)this);
    param_10 = param_10 & bVar2;
  }
  if ((((param_11 == '\0') || (param_7 < 3)) && (*(int *)((int)this + 0x2ac) == 0)) &&
     (*(int *)(param_2 + 4) == 0)) {
    local_1e8[0] = (uint)local_1e8[0]._1_3_ << 8;
  }
  else {
    local_1e8[0] = CONCAT31(local_1e8[0]._1_3_,1);
  }
  FUN_10006187(this,param_11,param_11,(char)local_1e8[0]);
  FUN_1003e46e(this,0);
  FUN_1003e571((int)this);
  FUN_1003e5c8((int)this);
  FUN_1003f774((int)this);
  bVar2 = FUN_10043009(this,param_2,param_10);
  if (bVar2) {
    if ((8 < *(uint *)((int)this + 0x17c)) &&
       (*(char *)(*(int *)((int)this + 0xa58) + 0x20) != '\0')) {
      local_1e8[0] = FUN_100092d0(this,param_2);
      local_1e8[0] = FUN_10045f42((void *)((int)this + 0x16c),local_1e8);
      bVar2 = FUN_10008f84(this,param_4,*(int *)(local_1e8[0] + 0xc));
      if (bVar2) {
        uVar5 = 0;
        if (param_8 != '\0') {
          uVar5 = 8;
        }
        uVar3 = 0;
        if (param_9 != '\0') {
          uVar3 = 2;
        }
        uVar4 = 0;
        if (param_10 != 0) {
          uVar4 = 4;
        }
        FUN_10042f7d(param_2,(int)param_3,(int)local_c8);
        uVar1 = MXCSR;
        local_1e8[1] = 0x3fc0;
        MXCSR = 0x3fc0;
        FUN_10009766(this,local_c8,*(int *)((int)this + 0x9b8),local_1e8[0],
                     uVar5 | uVar3 | uVar4 | 1,0,param_4,0,'\0',param_7 != 7);
        if (param_5 == 0) {
          (**(code **)(**(int **)((int)this + 0x14) + 0x1c))
                    (*(undefined4 *)(&DAT_1005f560 + param_1 * 4),local_1e8[0],
                     *(undefined4 *)((int)this + 0x9b8),*(undefined4 *)(local_1e8[0] + 0xc),param_4,
                     0);
          MXCSR = uVar1;
        }
        else {
          (**(code **)(**(int **)((int)this + 0x14) + 0x20))
                    (*(undefined4 *)(&DAT_1005f560 + param_1 * 4),local_1e8[0],
                     *(undefined4 *)((int)this + 0x9b8),*(undefined4 *)(local_1e8[0] + 0xc),param_4,
                     param_5,param_6,0,0,0);
          MXCSR = uVar1;
        }
      }
      goto LAB_10043b72;
    }
    FUN_1003e65e(this,param_7,*(char *)(*(int *)((int)this + 0xa58) + 0x21),param_2);
  }
  uVar1 = MXCSR;
  if ((param_8 != '\0') || (param_9 != '\0')) {
    MXCSR = 0x3fc0;
    FUN_1005cdfc((int *)(local_1e8 + 2),0,0x40);
    if (*(char *)(param_2 + 0x14) == -1) {
      local_1e8[2] = 0;
    }
    else {
      local_1e8[2] = *param_3 + (uint)*(byte *)(param_2 + 0x17) * 4;
    }
    local_1c4 = 2;
    local_1d4 = param_3[1];
    if (*(char *)(param_2 + 0x1c) == -1) {
      local_1d8 = 0;
    }
    else {
      local_1d8 = *param_3 + (uint)*(byte *)(param_2 + 0x1f) * 4;
    }
    local_1c1 = *(int *)(param_2 + 4) != 0;
    local_1cc = *(undefined4 *)(param_2 + 0xc);
    local_1c8 = (uint)*(byte *)(param_2 + 0x1d);
    local_1c2 = *(undefined1 *)(param_2 + 0x20);
    local_1b4 = (int)this + 0x1f0;
    local_1c0 = param_9;
    local_1bf = param_8;
    uVar5 = param_4;
    if (param_5 != 0) {
      uVar5 = param_6;
    }
    FUN_10011679(this,(int *)(local_1e8 + 2),param_5,uVar5);
  }
  MXCSR = uVar1;
  FUN_10042f2e(param_2,(int)param_3,(int)local_c8);
  if (param_5 == 0) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x2c))
              (*(undefined4 *)(&DAT_1005f560 + param_1 * 4),param_2,local_c8,param_4,_param_10);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x14) + 0x30))
              (*(undefined4 *)(&DAT_1005f560 + param_1 * 4),param_2,local_c8,param_4,param_5,param_6
               ,0,0);
  }
LAB_10043b72:
  if ((*(char *)((int)this + 0x9d9) == '\0') &&
     (*(char *)(*(int *)((int)this + 0xc) + 0x75e) == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar2) || (*(char *)((int)this + 0xfd) != '\0')) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x14))();
    (**(code **)(**(int **)((int)this + 0x18) + 0x14))
              (*(undefined4 *)((int)this + 0xf4),*(undefined4 *)((int)this + 0xf8));
    if ((bVar2) &&
       ((**(code **)(**(int **)((int)this + 0x18) + 0x14))
                  (*(undefined4 *)((int)this + 0xf4),*(undefined4 *)((int)this + 0xf8)),
       *(char *)(*(int *)((int)this + 0xc) + 0x75f) != '\0')) {
      DebugBreak();
    }
  }
  if (*(char *)((int)this + 0xfe) == '\0') {
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))();
    if (*(int *)((int)this + 0x28) != 0) {
      (**(code **)(**(int **)((int)this + 0x28) + 0xc))();
    }
    *(undefined1 *)((int)this + 0xfe) = 1;
  }
  if (*(char *)((int)this + 0xff) != '\0') {
    if (*(int *)((int)this + 0x2f8) != 0) {
      (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x18) + 4) + 0x50) + 0x20))
                (*(undefined4 *)((int)this + 0xf4),*(undefined4 *)((int)this + 0xf8),1);
    }
    *(undefined1 *)((int)this + 0xff) = 0;
  }
  return 0;
}

