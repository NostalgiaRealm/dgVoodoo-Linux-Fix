/*
 * FUN_1002bd3d at 1002bd3d
 * undefined __thiscall FUN_1002bd3d(void * this, uint param_1, uint param_2, uint param_3, byte param_4)
 * Address ranges: 1002bd3d-1002bf66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_1002bd3d(void *this,uint param_1,uint param_2,uint param_3,byte param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  undefined4 uVar8;
  int local_30;
  int local_2c;
  float local_20 [3];
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_1002c253((int)this);
  FUN_1002b507((void *)((int)this + 0x32b8),'\0',2);
  FUN_10019658((int)this);
  FUN_10018d12(this);
  piVar1 = (int *)((int)this + 0x2a44);
  if ((*(int *)((int)this + 0x2a40) == 0) || (*piVar1 != 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  DAT_1005a534 = *(char *)((int)this + 0x2a9c);
  if ((bVar2) || ((*(uint *)((int)this + 0x2bec) & 0xff0000) == 0)) {
    DAT_1005a554 = '\x0f';
  }
  else {
    DAT_1005a554 = '\0';
  }
  _DAT_1005a49c = *(undefined4 *)((int)this + 0x2adc);
  _DAT_1005a4a8 = *(undefined4 *)((int)this + 0x2a40);
  _DAT_1005a4ac = *piVar1;
  FUN_100420fa(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),(int *)&DAT_1005a510,
               piVar1,*(int *)((int)this + 0x2a7c));
  FUN_10042169(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),(int *)&DAT_1005a4a8,
               (uint)param_4);
  FUN_100421d0(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),(uint *)&DAT_1005a480);
  local_2c = 0;
  local_30 = 0;
  iVar3 = FUN_1001cd54(*(int *)((int)this + 0x2964));
  iVar4 = FUN_1001cd54(*(int *)((int)this + 0x2968));
  uVar6 = -(uint)(iVar3 != -1) & (int)this + iVar3 * 0x104 + 0x33f4;
  if (uVar6 == 0) {
    iVar3 = 0;
    iVar5 = iVar3;
  }
  else {
    local_2c = *(int *)(uVar6 + 0x20);
    iVar3 = *(int *)(uVar6 + 0x28);
    local_30 = *(int *)(uVar6 + 0x24);
    iVar5 = *(int *)(uVar6 + 0x2c);
  }
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = (float)iVar3;
  if (iVar3 < 0) {
    local_20[2] = local_20[2] + 4.2949673e+09;
  }
  local_14 = (float)iVar5;
  if (iVar5 < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  local_10 = 0;
  local_c = 0x3f800000;
  FUN_10042243(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),local_20);
  uVar8 = 0x1002bef9;
  fVar7 = FUN_1001cf76((int)this,param_1,param_2,param_3);
  *(byte *)((int)this + 0x37a0) = *(byte *)((int)this + 0x37a0) | 1;
  FUN_10018837((int)this);
  FUN_1002bbe8((void *)((int)this + 0x32b8),uVar8,param_1,(float)fVar7,local_2c,local_30);
  FUN_1001d025(this,uVar6,-(uint)(iVar4 != -1) & (int)this + iVar4 * 0x104 + 0x33f4,DAT_1005a534,
               DAT_1005a554);
  FUN_1002b6ec((int *)((int)this + 0x32b8));
  FUN_10019708((int)this);
  *(undefined4 *)((int)this + 0x2bc0) = 0x1010101;
  return;
}

