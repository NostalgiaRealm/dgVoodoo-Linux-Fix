/*
 * FUN_100279c1 at 100279c1
 * undefined4 __thiscall FUN_100279c1(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * Address ranges: 100279c1-10027cf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100279c1(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_cc [2];
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined2 local_b0;
  undefined2 local_ae;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_94 [2];
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  undefined2 local_78;
  undefined2 local_76;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [6];
  
  iVar3 = param_3;
  local_84 = param_2;
  local_74 = param_4;
  local_8c = 0;
  local_88 = 0;
  local_80 = 0;
  local_6c = 0;
  local_68 = 0;
  local_94[0] = 3;
  local_7c = param_3;
  local_78 = 1;
  local_76 = 1;
  local_70 = 1;
  local_64 = 1;
  iVar4 = FUN_1003c301((void *)(*(int *)((int)this + 0xa4) + 0x520),*(int *)this,local_94);
  piVar2 = param_1;
  *param_1 = iVar4;
  uVar5 = 0;
  if (iVar4 != 0) {
    iVar4 = FUN_1003c301((void *)(*(int *)((int)this + 0xa4) + 0x520),*(int *)this,local_94);
    piVar2[1] = iVar4;
    if (iVar4 != 0) {
      uVar5 = FUN_1003cb18(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),2);
      piVar2[3] = uVar5;
      if (uVar5 != 0xffffffff) {
        uVar5 = FUN_1003cb18(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),2);
        piVar2[4] = uVar5;
        if (uVar5 != 0xffffffff) {
          piVar2[6] = param_5;
          local_5c[0] = param_5;
          local_40 = 0;
          local_5c[1] = 4;
          local_5c[2] = 0x1688;
          local_3c = 0;
          local_38 = 0;
          local_48 = 0xffffffff;
          local_4c = 0;
          local_44 = 0;
          FUN_1003ce23(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),&param_2,piVar2[3],0);
          FUN_1003ce23(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),&param_3,piVar2[3],1);
          piVar1 = *(int **)(*(int *)this * 0x18 + 0x520 + *(int *)((int)this + 0xa4));
          (**(code **)(*piVar1 + 0x48))(piVar1,*piVar2,local_5c,param_2);
          piVar1 = *(int **)(*(int *)this * 0x18 + 0x520 + *(int *)((int)this + 0xa4));
          (**(code **)(*piVar1 + 0x48))(piVar1,piVar2[1],local_5c,param_3);
          local_1c[0] = piVar2[6];
          local_1c[4] = 0;
          local_1c[5] = 0;
          local_1c[2] = 0;
          local_1c[3] = 0;
          local_1c[1] = 4;
          FUN_1003ce23(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),&param_4,piVar2[4],0);
          FUN_1003ce23(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),(int *)&param_1,piVar2[4],1);
          piVar1 = *(int **)(*(int *)this * 0x18 + 0x520 + *(int *)((int)this + 0xa4));
          (**(code **)(*piVar1 + 0x50))(piVar1,*piVar2,local_1c,param_4);
          piVar1 = *(int **)(*(int *)this * 0x18 + 0x520 + *(int *)((int)this + 0xa4));
          (**(code **)(*piVar1 + 0x50))(piVar1,piVar2[1],local_1c,param_1);
          local_30 = 4;
          uVar5 = param_6 + 0xffU & 0xffffff00;
          local_2c = 2;
          piVar2[7] = uVar5;
          local_bc = uVar5 * iVar3;
          local_24 = 0;
          local_20 = 0;
          local_cc[0] = 1;
          local_b4 = 1;
          local_b0 = 1;
          local_ae = 1;
          local_a8 = 1;
          local_a0 = 1;
          local_28 = 1;
          local_c4 = 0x10000;
          local_c0 = 0;
          local_b8 = 0;
          local_ac = 0;
          local_a4 = 0;
          local_9c = 0;
          uVar5 = FUN_1003c1c6((void *)(*(int *)((int)this + 0xa4) + 0x520),*(int *)this,&local_30,0
                               ,local_cc,0,local_bc,local_bc,piVar2 + 2);
          if ((char)uVar5 != '\0') {
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
          FUN_1003cc55(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),piVar2[4],2,(int *)0x0,0,0);
          piVar2[4] = -1;
        }
        FUN_1003cc55(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),piVar2[3],2,(int *)0x0,0,0);
        piVar2[3] = -1;
      }
      (**(code **)(*(int *)piVar2[1] + 8))((int *)piVar2[1]);
      piVar2[1] = 0;
    }
    uVar5 = (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
    *piVar2 = 0;
  }
  return uVar5 & 0xffffff00;
}

