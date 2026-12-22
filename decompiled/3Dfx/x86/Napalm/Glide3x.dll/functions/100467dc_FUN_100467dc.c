/*
 * FUN_100467dc at 100467dc
 * undefined4 __thiscall FUN_100467dc(void * this, int * param_1, int * param_2, int param_3, int * param_4, int * param_5, float param_6, undefined4 * param_7)
 * Address ranges: 100467dc-10046d84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100467dc(void *this,int *param_1,int *param_2,int param_3,int *param_4,int *param_5,
            float param_6,undefined4 *param_7)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar6;
  int local_13c;
  float local_138;
  float local_110;
  float local_10c;
  int local_e4 [3];
  undefined4 *local_d8 [3];
  uint local_cc;
  float local_c8;
  int local_bc;
  uint *local_a0;
  int local_9c;
  int *local_98;
  int *local_94;
  float local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  float local_74;
  int *local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_5c;
  int local_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  uint local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_14;
  char local_13;
  float local_10;
  void *local_c;
  
  piVar1 = param_1;
  iVar6 = param_1[2] * 0x1510 + 0x510 + (int)this;
  local_c = this;
  (**(code **)(*param_4 + 0x28))(param_4,&local_110);
  (**(code **)(*(int *)piVar1[0x35a] + 0x28))((int *)piVar1[0x35a],&local_cc);
  puVar2 = FUN_10048a0a(local_44,piVar1,param_2,(uint)local_110,(uint)local_10c,local_cc,
                        (uint)local_c8,(int)param_6,local_bc);
  if (((local_44[0] == 0) && (local_14 == '\0')) && (local_13 == '\0')) {
    uVar3 = (uint)puVar2 & 0xffffff00;
  }
  else {
    if (param_3 != 0) {
      (**(code **)(**(int **)(iVar6 + 4) + 0xe4))(*(int **)(iVar6 + 4),param_4,0,param_3,0,param_6);
    }
    param_6 = (float)param_5;
    if ((piVar1[9] == 7) &&
       (uVar4 = FUN_10054636(this,(int *)piVar1[2],(float)param_5,local_110,local_10c),
       (char)uVar4 != '\0')) {
      param_6 = *(float *)(iVar6 + 0x14e4);
      param_4 = *(int **)(iVar6 + 0x14dc);
    }
    param_5 = piVar1 + 0x35b;
    if (local_14 != '\0') {
      local_54 = 0;
      iStack_50 = 0;
      iStack_4c = 0;
      uStack_48 = 0;
      (**(code **)(**(int **)(iVar6 + 4) + 200))(*(int **)(iVar6 + 4),*param_5,&local_54);
    }
    if (piVar1[9] != 7) {
      local_a0 = local_44;
      local_94 = param_4;
      local_90 = param_6;
      local_98 = piVar1;
      local_8c = 0;
      local_9c = iVar6;
      FUN_10048eff(this,local_44,(int)piVar1,&local_a0);
      param_6 = local_90;
      param_4 = local_94;
    }
    uVar4 = FUN_10048c0f((int *)local_44,local_cc,(LONG)local_c8);
    if ((char)uVar4 == '\0') {
      FUN_10047c7c(this,piVar1[2],(int *)&DAT_10057d48,extraout_ECX,-1);
      FUN_10047ceb(this,piVar1[2],(int *)&DAT_10057eac,0);
      FUN_10047d52(this,piVar1[2],(uint *)&DAT_10057e84);
      param_1 = (int *)0x10;
      param_3 = 0;
      FUN_10047f7d(this,piVar1[2],0,&param_1,(int *)(iVar6 + 0x480),(int *)&param_1,&param_3);
      FUN_10048006(this,piVar1[2],0,0);
      iVar5 = (**(code **)(**(int **)(iVar6 + 4) + 0x38))
                        (*(int **)(iVar6 + 4),*(undefined4 *)(iVar6 + 0x488),0,4,0,local_d8);
      if (-1 < iVar5) {
        FUN_10048d64(local_c,piVar1,extraout_ECX_00,extraout_ECX_00,local_cc,(uint)local_c8,*param_2
                     ,param_2[1],param_2[2],(float *)(iVar6 + 0x490));
        FUN_10056b30(local_d8[0],(float *)(iVar6 + 0x490),0x1040);
        (**(code **)(**(int **)(iVar6 + 4) + 0x3c))
                  (*(int **)(iVar6 + 4),*(undefined4 *)(iVar6 + 0x488),0);
        this = local_c;
      }
      FUN_10048062(this,piVar1[2],5,*(int *)(iVar6 + 0x474),*(int *)(iVar6 + 0x46c),
                   *(int *)(iVar6 + 0x3c0 + (uint)(byte)(&DAT_10057f48)[local_44[0]] * 4));
      (**(code **)(**(int **)(iVar6 + 4) + 0x40))(*(int **)(iVar6 + 4),2,1,iVar6 + 0x488);
      (**(code **)(**(int **)(iVar6 + 4) + 0x1c))(*(int **)(iVar6 + 4),2,1,iVar6 + 0x488);
      local_74 = 0.0;
      local_70 = (int *)0x0;
      local_64 = 0.0;
      local_60 = 1.0;
      local_6c = (float)((double)(int)local_cc + (double)(&DAT_1005b820)[-((int)local_cc >> 0x1f)]);
      local_68 = (float)((double)(int)local_c8 + (double)(&DAT_1005b820)[-((int)local_c8 >> 0x1f)]);
      FUN_10047dc5(this,piVar1[2],&local_74);
      local_54 = piVar1[0x35b];
      iStack_50 = 0;
      iStack_4c = 0;
      uStack_48 = 0;
      FUN_10048135(this,piVar1[2],4,(int)&local_54,0);
      local_10 = param_6;
      local_c = (void *)0x0;
      FUN_10047f07(this,piVar1[2],0,2,(int)&local_10);
      param_3 = 0;
      param_6 = 0.0;
      if (*(char *)((int)&DAT_10057f84 + local_44[0]) != '\0') {
        FUN_10047ec4(this,piVar1[2],1,extraout_ECX_01,(int *)(iVar6 + 0x47c));
        (**(code **)(*param_4 + 0x28))(param_4,&local_13c);
        param_3 = local_13c;
        param_6 = local_138;
      }
      param_4 = *(int **)(iVar6 + 0x484);
      if ((int *)0x400 < param_4 + 1) {
        param_4 = (int *)0x0;
      }
      *(int **)(iVar6 + 0x484) = param_4 + 1;
      iVar5 = (**(code **)(**(int **)(iVar6 + 4) + 0x38))
                        (*(int **)(iVar6 + 4),*(undefined4 *)(iVar6 + 0x480),0,
                         (param_4 != (int *)0x0) + '\x04',0,local_e4);
      if (-1 < iVar5) {
        FUN_10049151((int)piVar1,(int)local_44,(float *)((int)param_4 * 0x10 + local_e4[0]),param_3,
                     (int)param_6);
        (**(code **)(**(int **)(iVar6 + 4) + 0x3c))
                  (*(int **)(iVar6 + 4),*(undefined4 *)(iVar6 + 0x480),0);
      }
      (**(code **)(**(int **)(iVar6 + 4) + 0x34))(*(int **)(iVar6 + 4),4,param_4);
    }
    else {
      local_5c = local_34;
      local_58 = local_30;
      iStack_50 = local_2c;
      iStack_4c = local_28;
      local_54 = 0;
      uStack_48 = 1;
      (**(code **)(**(int **)(iVar6 + 4) + 0xb8))
                (*(int **)(iVar6 + 4),piVar1[0x35a],0,local_24,local_20,0,param_4,0,&local_5c);
    }
    local_10 = 0.0;
    local_c = (void *)0x0;
    uVar4 = FUN_10047f07(this,piVar1[2],0,2,(int)&local_10);
    if (param_7 != (undefined4 *)0x0) {
      iVar6 = (local_1c - local_24) * piVar1[6];
      iVar5 = (local_18 - local_20) * piVar1[7];
      local_6c = (float)((double)iVar6 + (double)(&DAT_1005b820)[-(iVar6 >> 0x1f)]) /
                 (float)(local_2c - local_34);
      local_88 = piVar1[0x35a];
      local_68 = (float)((double)iVar5 + (double)(&DAT_1005b820)[-(iVar5 >> 0x1f)]) /
                 (float)(local_28 - local_30);
      local_84 = *param_5;
      local_80 = local_3c;
      local_7c = local_38;
      local_78 = local_cc;
      local_74 = local_c8;
      local_70 = &local_24;
      local_64 = (float)local_24 - (float)local_34 * local_6c;
      local_60 = (float)local_20 - (float)local_30 * local_68;
      uVar4 = (**(code **)*param_7)(&local_88);
    }
    uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3;
}

