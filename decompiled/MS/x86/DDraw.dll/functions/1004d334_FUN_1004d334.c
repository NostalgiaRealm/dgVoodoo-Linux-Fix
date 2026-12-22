/*
 * FUN_1004d334 at 1004d334
 * undefined __thiscall FUN_1004d334(void * this, int param_1, RECT * param_2)
 * Address ranges: 1004d334-1004d79d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004d334(void *this,int param_1,RECT *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_e4 [32];
  undefined4 local_c4;
  undefined1 local_ac [16];
  int local_9c;
  int local_94;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_20;
  int local_1c [2];
  float *local_14;
  undefined4 local_10;
  int local_8;
  
  piVar4 = *(int **)(param_1 + 0xd8c);
  if (piVar4 != (int *)0x0) {
    iVar5 = *(int *)(param_1 + 8) * 0x1700;
    local_8 = iVar5;
    (**(code **)(*piVar4 + 0x28))(piVar4,local_ac);
    piVar4 = (int *)(*(int *)(iVar5 + 0x1a04 + (int)this) + 0x634);
    *piVar4 = *piVar4 + 1;
    iVar6 = *(int *)(iVar5 + 0x1a04 + (int)this);
    uVar7 = *(undefined4 *)(iVar6 + 0x93c);
    *(undefined4 *)(iVar5 + 0x750 + (int)this) = *(undefined4 *)(iVar6 + 0x938);
    *(undefined4 *)(iVar5 + 0x754 + (int)this) = uVar7;
    cVar1 = FUN_1005233e(*(void **)(iVar5 + 0x1ce8 + (int)this),2,
                         *(uint *)(*(int *)(iVar5 + 0x1a00 + (int)this) + 0xc),
                         *(uint *)(iVar6 + 0x938),*(uint *)(iVar6 + 0x93c),(int *)&local_3c);
    if (cVar1 != '\0') {
      FUN_1004f79a((void *)(*(int *)(iVar5 + 0x6c8 + (int)this) + 0x38),local_1c,2,
                   *(int *)(*(int *)(iVar5 + 0x1a00 + (int)this) + 0xc),
                   *(undefined4 *)(iVar5 + 0x750 + (int)this),
                   *(undefined4 *)(iVar5 + 0x754 + (int)this));
      if (local_14 != (float *)0x0) {
        *(void **)(*(int *)(iVar5 + 0x1a04 + (int)this) + 0x948) = this;
        FUN_100483f1(param_1,param_2,local_9c,local_94,local_14,&local_4c);
        piVar4 = *(int **)(param_1 + 0xd70 + *(int *)(param_1 + 0xd68) * 4);
        (**(code **)(*piVar4 + 0x28))(piVar4,local_e4);
        FUN_1004c1a7(*(void **)(iVar5 + 0x1cdc + (int)this),&local_20,*(uint *)(param_1 + 0xd78),
                     *(int *)(param_1 + 0xd68));
        uVar7 = 0;
        iVar6 = *(int *)(param_1 + 8) * 0x18;
        piVar2 = FUN_1004c1a7(*(void **)(local_8 + 0x1cd8 + (int)this),(int *)&param_2,
                              *(uint *)(param_1 + 0xd94),0);
        (**(code **)(**(int **)(iVar6 + 0x520 + (int)this) + 0x60))
                  (*(undefined4 *)(iVar6 + 0x520 + (int)this),2,local_34,*piVar2,uVar7);
        iVar6 = local_8;
        *(undefined4 *)(local_8 + 0x708 + (int)this) = 1;
        *(undefined4 *)(local_8 + 0x70c + (int)this) = local_c4;
        uVar7 = FUN_10012e60((void *)(local_8 + 0x1cf0 + (int)this),(int *)&DAT_100632c8);
        *(undefined4 *)(iVar6 + 0x6f8 + (int)this) = uVar7;
        uVar7 = FUN_10012c9f((void *)(iVar6 + 0x1d20 + (int)this),(uint *)&DAT_100632fc);
        *(undefined4 *)(iVar6 + 0x6f4 + (int)this) = uVar7;
        *(undefined4 *)(iVar6 + 0x6d8 + (int)this) = *(undefined4 *)(iVar6 + 0x1850 + (int)this);
        *(undefined4 *)(iVar6 + 0x6d4 + (int)this) = *(undefined4 *)(iVar6 + 0x1860 + (int)this);
        *(undefined4 *)(iVar6 + 0x6fc + (int)this) = *(undefined4 *)(iVar6 + 0x1868 + (int)this);
        FUN_10052e16(*(void **)(iVar6 + 0x1a04 + (int)this),*(uint *)((int)this + iVar6 + 0x6d0));
        FUN_1005343c(*(int *)(iVar6 + 0x1a04 + (int)this),*(int *)(iVar6 + 0x6d0 + (int)this));
        FUN_100533d1(*(int *)(iVar6 + 0x1a04 + (int)this),1,&local_30);
        FUN_10053501(*(int *)(iVar6 + 0x1a04 + (int)this),5);
        local_14 = (float *)0x200;
        local_10 = 0x10;
        FUN_1005386c(*(int *)(iVar6 + 0x1a04 + (int)this),0,1,(int)local_1c);
        FUN_10053b07(*(int *)(iVar6 + 0x1a04 + (int)this),1,&local_20,0,(int *)0x0);
        local_5c = (int)local_4c;
        local_64 = 0;
        local_60 = 0x3f800000;
        local_6c = local_44;
        local_58 = (int)local_48;
        local_68 = local_40;
        local_54 = (int)(local_44 + local_4c);
        local_74 = local_4c;
        local_50 = (int)(local_40 + local_48);
        local_70 = local_48;
        FUN_10053d23(*(uint *)(iVar6 + 0x1a04 + (int)this),1,(int)&local_74);
        FUN_10053c98(*(int *)(iVar6 + 0x1a04 + (int)this),1,(int)&local_5c);
        FUN_10052e40(*(void **)(iVar6 + 0x1a04 + (int)this),(uint)piVar4,0,0,4);
        if (*(int *)(param_1 + 0xd90) == 0) {
          piVar4 = (int *)&DAT_10066cb0;
        }
        else {
          FUN_1005362b(*(int *)(iVar6 + 0x1a04 + (int)this),1,local_2c + local_3c,
                       local_38 + (uint)CARRY4(local_2c,local_3c));
          uVar7 = FUN_10012db1((void *)(iVar6 + 0x1d00 + (int)this),(int *)&DAT_10066a20);
          *(undefined4 *)(iVar6 + 0x6ec + (int)this) = uVar7;
          uVar3 = FUN_1004eb83((void *)(iVar6 + 0x1d40 + (int)this),
                               (uint *)(iVar6 + 0x6d0 + (int)this));
          FUN_10052e16(*(void **)(local_8 + 0x1a04 + (int)this),uVar3);
          iVar6 = local_8;
          FUN_100534c6(*(int *)(local_8 + 0x1a04 + (int)this),uVar3);
          FUN_10052e40(*(void **)(iVar6 + 0x1a04 + (int)this),*(uint *)(param_1 + 0xd90),0,0,0x80);
          FUN_10053f53(*(int *)(iVar6 + 0x1a04 + (int)this),4,1,0,0);
          piVar4 = (int *)&DAT_10066b68;
        }
        uVar7 = FUN_10012db1((void *)((int)this + iVar6 + 0x1d00),piVar4);
        *(undefined4 *)(iVar6 + 0x6ec + (int)this) = uVar7;
        uVar3 = FUN_1004eb83((void *)((int)this + iVar6 + 0x1d40),
                             (uint *)((int)this + iVar6 + 0x6d0));
        iVar6 = local_8;
        FUN_100534c6(*(int *)(local_8 + 0x1a04 + (int)this),uVar3);
        FUN_10052e16(*(void **)(iVar6 + 0x1a04 + (int)this),uVar3);
        FUN_1005362b(*(int *)(iVar6 + 0x1a04 + (int)this),1,local_3c,local_38);
        FUN_10052e40(*(void **)(iVar6 + 0x1a04 + (int)this),*(uint *)(param_1 + 0xd8c),0,0,0x80);
        FUN_10053f53(*(int *)(iVar6 + 0x1a04 + (int)this),4,1,0,0);
        FUN_1004f7e4(*(int *)(iVar6 + 0x6c8 + (int)this) + 0x38);
        FUN_10052dc1((void *)(*(int *)(iVar6 + 0x1a04 + (int)this) + 4),'\0');
      }
    }
  }
  return;
}

