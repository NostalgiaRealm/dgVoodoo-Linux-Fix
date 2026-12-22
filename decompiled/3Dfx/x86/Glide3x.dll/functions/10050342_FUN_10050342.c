/*
 * FUN_10050342 at 10050342
 * undefined __thiscall FUN_10050342(void * this, int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7, uint param_8, undefined4 * param_9, uint param_10)
 * Address ranges: 10050342-100505c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10050342(void *this,int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,uint param_8,undefined4 *param_9,uint param_10)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int local_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50 [6];
  undefined8 local_38;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_1004ff05(this,param_1);
  if (((param_2 != 0) && (param_3 != 0)) && (param_7 != (undefined4 *)0x0)) {
    iVar6 = *(int *)(param_1 + 8) * 0x1700;
    local_28 = param_3;
    local_30 = param_2;
    local_50[4] = 3;
    local_38 = 0;
    local_2c = 0;
    local_24 = 1;
    local_22 = 1;
    local_20 = 0x1b;
    local_1c = 1;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    uVar3 = FUN_1003f6dc(*(void **)(iVar6 + 0x1cd8 + (int)this),2);
    *(uint *)(param_1 + 0xd94) = uVar3;
    if (uVar3 != 0xffffffff) {
      puVar4 = FUN_100505cb(this,*(uint **)(param_1 + 8),local_50 + 4);
      *(uint **)(param_1 + 0xd8c) = puVar4;
      if (puVar4 != (uint *)0x0) {
        local_58 = 0;
        local_50[0] = 0;
        local_50[1] = 0;
        local_68 = 0x1c;
        local_64 = 4;
        local_60 = 0x1688;
        local_50[2] = 0;
        local_50[3] = 0;
        local_54 = 0xffffffff;
        FUN_1003f9e7(*(void **)(iVar6 + 0x1cd8 + (int)this),&local_84,*(uint *)(param_1 + 0xd94),0);
        (**(code **)(**(int **)((int)this + *(int *)(param_1 + 8) * 0x18 + 0x520) + 0x48))();
        local_84 = param_2;
        iStack_80 = param_3;
        uStack_7c = 1;
        bVar2 = FUN_1004239f(*(int **)(param_1 + 0xd8c),0,(void *)((int)this + iVar6 + 0x1b30),
                             (int *)&stack0xffffff70,param_7,param_8,0);
        if (bVar2) {
          *(undefined4 *)(param_1 + 0xc40) = param_4;
          *(undefined4 *)(param_1 + 0xc44) = param_5;
          *(undefined4 *)(param_1 + 0xc48) = param_6;
          if (param_9 == (undefined4 *)0x0) {
            return;
          }
          puVar4 = FUN_100505cb(this,*(uint **)(param_1 + 8),local_50);
          *(uint **)(param_1 + 0xd90) = puVar4;
          if (puVar4 != (uint *)0x0) {
            piVar5 = FUN_1003f9e7(*(void **)(iVar6 + 0x1cd8 + (int)this),(int *)&stack0xffffff6c,
                                  *(uint *)(param_1 + 0xd94),1);
            piVar1 = *(int **)((int)this + *(int *)(param_1 + 8) * 0x18 + 0x520);
            (**(code **)(*piVar1 + 0x48))
                      (piVar1,*(undefined4 *)(param_1 + 0xd90),auStack_78,*piVar5);
            bVar2 = FUN_1004239f(*(int **)(param_1 + 0xd90),0,(void *)((int)this + iVar6 + 0x1b30),
                                 (int *)&stack0xffffff60,param_9,param_10,0);
            if (bVar2) {
              return;
            }
            (**(code **)(**(int **)(param_1 + 0xd90) + 8))(*(int **)(param_1 + 0xd90));
            *(undefined4 *)(param_1 + 0xd90) = 0;
          }
        }
        (**(code **)(**(int **)(param_1 + 0xd8c) + 8))(*(int **)(param_1 + 0xd8c));
        *(undefined4 *)(param_1 + 0xd8c) = 0;
      }
      FUN_1003f819(*(void **)(iVar6 + 0x1cd8 + (int)this),*(uint *)(param_1 + 0xd94),2,(int *)0x0,0,
                   0);
      *(undefined4 *)(param_1 + 0xd94) = 0xffffffff;
    }
  }
  return;
}

