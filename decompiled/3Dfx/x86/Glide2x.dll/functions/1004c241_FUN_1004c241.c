/*
 * FUN_1004c241 at 1004c241
 * undefined4 __thiscall FUN_1004c241(void * this, int * param_1)
 * Address ranges: 1004c241-1004c6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1004c241(void *this,int *param_1)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  void *this_00;
  int iVar7;
  undefined8 uVar8;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  int local_c [2];
  
  iVar7 = (int)param_1 * 0x1700 + 0x6c0 + (int)this;
  uVar3 = FUN_1003cb18(*(void **)(iVar7 + 0x1618),2);
  *(uint *)(iVar7 + 0x16d8) = uVar3;
  if (uVar3 != 0xffffffff) {
    uVar3 = FUN_1003cb18(*(void **)(iVar7 + 0x161c),2);
    *(uint *)(iVar7 + 0x16dc) = uVar3;
    if (uVar3 != 0xffffffff) {
      this_00 = (void *)((int)this + 0x520);
      piVar4 = FUN_1003c258(this_00,param_1,0x400,0,0);
      *(int **)(iVar7 + 0x16e8) = piVar4;
      if (piVar4 != (int *)0x0) {
        bVar2 = FUN_1003f3db(*(void **)(iVar7 + 0x1344),piVar4,(void *)(iVar7 + 0x1470),0,0x400,
                             (undefined4 *)&DAT_10052e28,'\0','\0');
        if (bVar2) {
          piVar4 = FUN_1003c258(this_00,param_1,84000,4,0);
          *(int **)(iVar7 + 0x16ec) = piVar4;
          if (piVar4 != (int *)0x0) {
            piVar4 = FUN_1003c258(this_00,param_1,0x20000,4,0);
            if (piVar4 != (int *)0x0) {
              piVar5 = FUN_1003c258(this_00,param_1,84000,0,0);
              *(int **)(iVar7 + 0x16f0) = piVar5;
              if (piVar5 != (int *)0x0) {
                piVar5 = FUN_1003c258(this_00,param_1,0x20000,0,0);
                *(int **)(iVar7 + 0x16f4) = piVar5;
                local_88[0] = 3;
                local_6c = 1;
                local_74 = 0;
                local_60 = 0;
                local_5c = 0;
                local_6a = 1;
                local_64 = 1;
                local_58 = 1;
                local_80 = 0;
                local_78 = 0xa0;
                local_70 = 200;
                local_68 = 0x1b;
                iVar6 = FUN_1003c301(this_00,(int)param_1,local_88);
                *(int *)(iVar7 + 0x16e0) = iVar6;
                if (iVar6 != 0) {
                  local_78 = 400;
                  local_74 = 0;
                  local_70 = 0x11c;
                  iVar6 = FUN_1003c301(this_00,(int)param_1,local_88);
                  *(int *)(iVar7 + 0x16e4) = iVar6;
                  if (iVar6 != 0) {
                    local_40 = 0;
                    local_38 = 0;
                    local_34 = 0;
                    local_50 = 0x1e;
                    local_4c = 4;
                    local_48 = 0x1688;
                    local_30 = 0;
                    local_3c = 0xffffffff;
                    piVar5 = FUN_1003ce23(*(void **)(iVar7 + 0x1618),local_c,
                                          *(uint *)(iVar7 + 0x16d8),0);
                    iVar6 = (int)param_1 * 0x18;
                    (**(code **)(**(int **)((int)this_00 + iVar6) + 0x48))
                              (*(int **)((int)this_00 + iVar6),*(undefined4 *)(iVar7 + 0x16e0),
                               &local_50,*piVar5);
                    local_50 = 0x1c;
                    piVar5 = FUN_1003ce23(*(void **)(iVar7 + 0x1618),local_c,
                                          *(int *)(iVar7 + 0x16d8) + 1,0);
                    (**(code **)(**(int **)((int)this_00 + iVar6) + 0x48))
                              (*(int **)((int)this_00 + iVar6),*(undefined4 *)(iVar7 + 0x16e4),
                               &local_50,*piVar5);
                    local_28 = 0x1c;
                    local_24 = 4;
                    local_20 = 0;
                    local_18 = 0;
                    piVar5 = FUN_1003ce23(*(void **)(iVar7 + 0x161c),local_c,
                                          *(uint *)(iVar7 + 0x16dc),0);
                    (**(code **)(**(int **)((int)this_00 + iVar6) + 0x50))
                              (*(int **)((int)this_00 + iVar6),*(undefined4 *)(iVar7 + 0x16e0),
                               &local_28,*piVar5);
                    piVar5 = FUN_1003ce23(*(void **)(iVar7 + 0x161c),local_c,
                                          *(int *)(iVar7 + 0x16dc) + 1,0);
                    (**(code **)(**(int **)((int)this_00 + iVar6) + 0x50))
                              (*(int **)((int)this_00 + iVar6),*(undefined4 *)(iVar7 + 0x16e4),
                               &local_28,*piVar5);
                    puVar1 = (uint *)(iVar7 + 0x80);
                    *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)(iVar7 + 0x10e0);
                    FUN_1003d994(*(void **)(iVar7 + 0x1344),*puVar1);
                    FUN_1003de81(*(int *)(iVar7 + 0x1344),*puVar1);
                    uVar3 = FUN_1004b839((void *)(iVar7 + 0x169c),puVar1);
                    FUN_1003d994(*(void **)(iVar7 + 0x1344),uVar3);
                    FUN_1003dec4(*(int *)(iVar7 + 0x1344),uVar3);
                    uVar8 = (**(code **)(*piVar4 + 0x2c))(piVar4);
                    FUN_1003e213(*(int *)(iVar7 + 0x1344),3,(int)uVar8,
                                 (int)((ulonglong)uVar8 >> 0x20));
                    uVar8 = (**(code **)(**(int **)(iVar7 + 0x16e8) + 0x2c))
                                      (*(int **)(iVar7 + 0x16e8));
                    FUN_1003e1bc(*(int *)(iVar7 + 0x1344),1,(int)uVar8,
                                 (int)((ulonglong)uVar8 >> 0x20));
                    FUN_1003d9be(*(void **)(iVar7 + 0x1344),(uint)piVar4,0,1,0x40);
                    FUN_1003d9be(*(void **)(iVar7 + 0x1344),*(uint *)(iVar7 + 0x16e8),0,1,0x40);
                    FUN_1003e9c8(*(int *)(iVar7 + 0x1344),0x80,0x100,1);
                    FUN_10045a53(iVar7,*(uint *)(iVar7 + 0x16f4),(uint)piVar4);
                    uVar3 = FUN_1003d785((void *)(*(int *)(iVar7 + 0x1344) + 4),'\0');
                    iVar7 = *(int *)(iVar7 + 0x1344);
                    if (*(int *)(iVar7 + 0x8e0) != 0) {
                      *(int **)(iVar7 + 0x760 + *(int *)(iVar7 + 0x914) * 4) = piVar4;
                      *(int *)(iVar7 + 0x914) = *(int *)(iVar7 + 0x914) + 1;
                    }
                    return CONCAT31((int3)(uVar3 >> 8),1);
                  }
                  (**(code **)(**(int **)(iVar7 + 0x16e0) + 8))(*(int **)(iVar7 + 0x16e0));
                  *(undefined4 *)(iVar7 + 0x16e0) = 0;
                }
                (**(code **)(**(int **)(iVar7 + 0x16f4) + 8))(*(int **)(iVar7 + 0x16f4));
                *(undefined4 *)(iVar7 + 0x16f4) = 0;
              }
              (**(code **)(**(int **)(iVar7 + 0x16f0) + 8))(*(int **)(iVar7 + 0x16f0));
              *(undefined4 *)(iVar7 + 0x16f0) = 0;
            }
            (**(code **)(**(int **)(iVar7 + 0x16ec) + 8))(*(int **)(iVar7 + 0x16ec));
            *(undefined4 *)(iVar7 + 0x16ec) = 0;
          }
        }
        (**(code **)(**(int **)(iVar7 + 0x16e8) + 8))(*(int **)(iVar7 + 0x16e8));
        *(undefined4 *)(iVar7 + 0x16e8) = 0;
      }
      FUN_1003cc55(*(void **)(iVar7 + 0x161c),*(uint *)(iVar7 + 0x16dc),2,(int *)0x0,0,0);
    }
    uVar3 = FUN_1003cc55(*(void **)(iVar7 + 0x1618),*(uint *)(iVar7 + 0x16d8),2,(int *)0x0,0,0);
  }
  return uVar3 & 0xffffff00;
}

