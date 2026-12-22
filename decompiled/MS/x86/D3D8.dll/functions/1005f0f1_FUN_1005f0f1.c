/*
 * FUN_1005f0f1 at 1005f0f1
 * undefined __thiscall FUN_1005f0f1(void * this, undefined4 * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1005f0f1-1005f473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1005f0f1(void *this,undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int local_f4 [5];
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_b0;
  uint local_ac;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  float local_2c [3];
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  if ((param_1[0x10] != 0) || (param_1[0x11] != 0)) {
    FUN_10093cf5(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),4,(int)&local_14,0);
  }
  if ((char)param_4 == '\0') {
    FUN_100aedcc(local_f4,0,0x40);
    local_e0 = param_1[0x10];
    local_dc = param_1[0x11];
    FUN_10093a91(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),0,0x10,(int)local_f4);
  }
  local_14 = param_1[0xd];
  uStack_10 = param_1[0xe];
  FUN_10093cf5(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),4,(int)&local_14,
               param_1[0x13]);
  FUN_10093c23(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),5,
               *(int *)((int)this + 0x1cfcc),*(int *)((int)this + 0x1cfc8),param_2,0);
  piVar1 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
  (**(code **)(*piVar1 + 0x40))(piVar1,0,1,(int)this + 0x1d200);
  piVar1 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,(int)this + 0x1d200);
  param_2 = 0x10;
  param_4 = 0;
  FUN_10093b07(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),extraout_ECX,1,
               (int)this + 0x1d1fc,(int)&param_2,(int)&param_4);
  FUN_10093bc7(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),0,0);
  piVar1 = (int *)param_1[0xc];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)param_1[0x12];
  }
  (**(code **)(*piVar1 + 0x28))(piVar1,&local_b0);
  local_b0 = local_b0 >> ((byte)param_1[8] & 0x1f);
  local_ac = local_ac >> ((byte)param_1[8] & 0x1f);
  uVar2 = 1;
  if (local_b0 != 0) {
    uVar2 = local_b0;
  }
  local_2c[0] = 0.0;
  local_2c[1] = 0.0;
  local_1c = 0;
  local_18 = 0x3f800000;
  uVar3 = 1;
  if (local_ac != 0) {
    uVar3 = local_ac;
  }
  local_2c[2] = (float)(int)uVar2;
  local_20 = (float)(int)uVar3;
  FUN_1009391e(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),local_2c);
  *(float *)((int)this + 0x1ce50) = (float)(int)uVar2;
  *(float *)((int)this + 0x1ce54) = (float)(int)uVar3;
  *(undefined4 *)((int)this + 0x1ceb0) = param_1[10];
  *(undefined4 *)((int)this + 0x1ceb4) = param_1[0xb];
  *(float *)((int)this + 0x1cf00) =
       (float)((double)(int)param_1[10] + (double)(&DAT_100b7190)[-((int)param_1[10] >> 0x1f)]);
  *(float *)((int)this + 0x1cf04) =
       (float)((double)(int)param_1[0xb] + (double)(&DAT_100b7190)[-((int)param_1[0xb] >> 0x1f)]);
  fVar4 = (float)param_1[6];
  if (fVar4 < (float)param_1[4] || fVar4 == (float)param_1[4]) {
    fVar4 = (float)param_1[4];
  }
  else {
    fVar4 = fVar4 - 0.495;
  }
  *(float *)((int)this + 0x1ceb8) = fVar4;
  fVar4 = (float)param_1[7];
  if (fVar4 < (float)param_1[5] || fVar4 == (float)param_1[5]) {
    fVar4 = (float)param_1[5];
  }
  else {
    fVar4 = fVar4 - 0.495;
  }
  *(float *)((int)this + 0x1cebc) = fVar4;
  piVar1 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
  (**(code **)(*piVar1 + 0xc0))
            (piVar1,*(undefined4 *)((int)this + 0x1d200),0,0,(float *)((int)this + 0x1ce50),0xd0,
             0xd0);
  local_80 = param_1[1];
  local_78 = param_1[5];
  local_84 = *param_1;
  local_7c = param_1[4];
  local_74 = param_1[2];
  local_6c = param_1[6];
  local_44[0] = *(int *)((int)this + 0x1cf10);
  local_60 = param_1[3];
  local_58 = param_1[7];
  if (local_44[0] == 0x100) {
    *(undefined4 *)((int)this + 0x1cf10) = 0;
    local_44[0] = 0;
  }
  local_44[0] = local_44[0] * 0x40;
  local_44[3] = local_44[0] + 0x40;
  local_44[1] = 0;
  local_34 = 1;
  local_30 = 1;
  local_44[2] = 0;
  piVar1 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
  local_70 = local_80;
  local_68 = local_78;
  local_64 = local_84;
  local_5c = local_7c;
  local_54 = local_74;
  local_50 = local_60;
  local_4c = local_6c;
  local_48 = local_58;
  (**(code **)(*piVar1 + 0xc0))
            (piVar1,*(undefined4 *)((int)this + 0x1d1fc),0,local_44,&local_84,0x40,0x40);
  piVar1 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
  (**(code **)(*piVar1 + 0x34))(piVar1,4,*(int *)((int)this + 0x1cf10) << 2);
  *(int *)((int)this + 0x1cf10) = *(int *)((int)this + 0x1cf10) + 1;
  return;
}

