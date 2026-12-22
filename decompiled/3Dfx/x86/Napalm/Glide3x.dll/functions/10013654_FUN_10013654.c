/*
 * FUN_10013654 at 10013654
 * undefined __thiscall FUN_10013654(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, char param_6)
 * Address ranges: 10013654-10013a8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10013654(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  char cVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  undefined8 uVar9;
  int iVar10;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_c;
  char local_5;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x138) + 0x3688);
  local_18 = iVar2;
  bVar4 = FUN_1000a547(*(int *)((int)this + 0x138));
  *(bool *)(*(int *)((int)this + 0x138) + 0x3734) = bVar4;
  cVar1 = *(char *)(param_1 + 0x7c);
  if ((((cVar1 == '\0') ||
       (iVar6 = *(int *)((int)this + 0x138),
       *(char *)(*(int *)(iVar6 + 0x3684) * 0x18 + 0x531 + *(int *)(iVar6 + 0x3680)) == '\0')) ||
      (*(char *)(param_1 + 0x48) == '\0')) || (*(int *)(param_1 + 0xd0) == -1)) {
    iVar6 = *(int *)((int)this + 0x138);
    local_5 = '\0';
    local_c = 0x924;
    if (cVar1 == '\0') {
      iVar10 = 8;
      goto LAB_100136e2;
    }
  }
  else {
    local_5 = '\x01';
    local_c = 0x97c;
  }
  iVar10 = 0xc;
LAB_100136e2:
  *(undefined4 *)(iVar6 + 0x2e64) = *(undefined4 *)(iVar10 + param_1);
  local_60 = 0;
  local_5c = 0;
  local_58 = (float)*(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < 0) {
    local_58 = local_58 + 4.2949673e+09;
  }
  local_54 = (float)*(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x24) < 0) {
    local_54 = local_54 + 4.2949673e+09;
  }
  local_50 = 0;
  local_4c = 0x3f800000;
  FUN_1004462d(*(uint *)(iVar2 + 0x1344),1,(int)&local_60);
  local_20 = *(undefined4 *)(param_1 + 0x20);
  local_1c = *(undefined4 *)(param_1 + 0x24);
  local_28 = 0;
  local_24 = 0;
  FUN_100445a2(*(int *)(iVar2 + 0x1344),1,(int)&local_28);
  fVar3 = (float)*(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2dc0) = fVar3;
  fVar3 = (float)*(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x24) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  *(float *)(*(int *)((int)this + 0x138) + 0x2dc4) = fVar3;
  uVar5 = FUN_1000b6a2((void *)(iVar2 + 0x1640),&DAT_10057900);
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36d8) = uVar5;
  uVar5 = FUN_1000b751((void *)(iVar2 + 0x1630),&DAT_1005786c);
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36e4) = uVar5;
  uVar5 = FUN_1000b590((void *)(iVar2 + 0x1660),(uint *)&DAT_100578a0);
  *(undefined4 *)(*(int *)((int)this + 0x138) + 0x36e0) = uVar5;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3736) = 1;
  if (*(uint *)(param_1 + 0xb8) != *(uint *)(param_1 + 0xbc)) {
    FUN_100438ca(*(void **)(iVar2 + 0x1344),*(uint *)(param_1 + 0xbc),0,0,0x1000);
    FUN_100438ca(*(void **)(iVar2 + 0x1344),*(uint *)(param_1 + 0xb8),0,0,0x2000);
    FUN_100446dc(*(int *)(iVar2 + 0x1344),*(undefined4 *)(param_1 + 0xbc),0,
                 *(undefined4 *)(param_1 + 0xb8),0,*(undefined4 *)(param_1 + 4));
  }
  local_14 = (float)*(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  fVar3 = (float)*(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_14 = local_14 / fVar3;
  iVar2 = *(int *)(param_1 + 0x24);
  fVar3 = (float)*(int *)(param_1 + 0x24);
  if (iVar2 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_10 = (float)*(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x2c) < 0) {
    local_10 = local_10 + 4.2949673e+09;
  }
  local_10 = local_10 / fVar3;
  local_48 = (float)param_2;
  if (param_2 < 0) {
    local_48 = local_48 + 4.2949673e+09;
  }
  local_44 = (float)param_3;
  if (param_3 < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_40 = (float)param_4;
  if (param_4 < 0) {
    local_40 = local_40 + 4.2949673e+09;
  }
  local_3c = (float)param_5;
  if (param_5 < 0) {
    local_3c = local_3c + 4.2949673e+09;
  }
  local_34 = local_44;
  if (*(int *)(param_1 + 0x60) == 1) {
    param_5 = iVar2 - param_5;
    local_34 = (float)(iVar2 - param_3);
    if (iVar2 - param_3 < 0) {
      local_34 = local_34 + 4.2949673e+09;
    }
  }
  local_38 = local_48 * local_14;
  local_34 = local_34 * local_10;
  local_30 = local_40 * local_14;
  local_2c = (float)param_5;
  if (param_5 < 0) {
    local_2c = local_2c + 4.2949673e+09;
  }
  local_2c = local_10 * local_2c;
  puVar8 = (uint *)(((cVar1 != '\0') - 1 & 0xffffffe0) + 0xfc + param_1);
  if (local_5 == '\0') {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(param_1 + 0xcc);
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_c = 0x920;
  }
  FUN_10012fb6(this,&local_48,&local_38,*(int *)(local_c + (int)this),*(uint *)(param_1 + 0xbc),
               piVar7,*puVar8,puVar8[1],0,puVar8[6],puVar8[6],*(undefined4 *)(param_1 + 0xd8),1,
               *(uint *)(param_1 + 0xc0),*(uint *)(param_1 + 0xd0),puVar8[4],puVar8[4] + 1,
               0xffffffff,1,0,0);
  if (param_6 != '\0') {
    FUN_100438ca(*(void **)(local_18 + 0x1344),*puVar8,0,0,0);
    uVar9 = FUN_100439fb(*(void **)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344));
    *(undefined8 *)(param_1 + 0xb0) = uVar9;
  }
  FUN_1000b15b(*(int *)((int)this + 0x138));
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2da9) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2da8) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2daa) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x2dab) = 1;
  *(undefined1 *)(*(int *)((int)this + 0x138) + 0x3651) = 1;
  return;
}

