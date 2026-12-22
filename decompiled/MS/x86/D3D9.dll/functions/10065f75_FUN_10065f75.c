/*
 * FUN_10065f75 at 10065f75
 * undefined __thiscall FUN_10065f75(void * this, int * param_1, int * param_2, uint param_3)
 * Address ranges: 10065f75-1006659f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10065f75(void *this,int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_14;
  uint local_8;
  
  piVar3 = param_1;
  uVar2 = *(uint *)(param_3 + 0x49c);
  piVar1 = (int *)(param_3 + 0x18);
  local_8 = uVar2 & 0xff9fffff | 0x100000;
  uVar4 = FUN_100c3a43((int)piVar1,1,'\x01');
  puVar5 = (uint *)FUN_100c3a43((int)piVar1,1,'\x01');
  local_14 = 0;
  if (uVar2 == 0) {
    local_8 = FUN_100c3a43((int)piVar1,1,'\x01');
    param_1 = (int *)FUN_100c3a43((int)piVar1,1,'\x01');
  }
  else {
    local_14 = FUN_100c3a43((int)piVar1,1,'\x01');
    FUN_100c47f1(piVar1,param_1,0x2a);
    FUN_100c47f1(piVar1,param_1,0x29);
    param_1 = (int *)((uVar2 & 0xc0000) + 0x40000 | uVar2 & 0xff93ffff | 0x100000);
  }
  FUN_100c47f1(piVar1,piVar3,0x36);
  if ((*(uint *)(param_3 + 0x494) & 0x3f00) == 0) {
    uVar6 = FUN_100c3a43((int)piVar1,1,'\x01');
    *(uint *)(param_3 + 0x498) = uVar6;
    FUN_100c47f1(piVar1,piVar3,0x56);
  }
  uVar6 = FUN_100c3a43((int)piVar1,1,'\x01');
  uVar7 = *(uint *)(param_3 + 0x494) & 0x3f00;
  if (uVar2 == 0) {
    if (uVar7 != 0) {
      FUN_100c47f1(piVar1,piVar3,0x36);
      goto LAB_100661e2;
    }
  }
  else if (uVar7 == 0) {
    FUN_100c47f1(piVar1,piVar3,0x23);
    FUN_100c47f1(piVar1,piVar3,0x23);
    goto LAB_100661e2;
  }
  FUN_100c47f1(piVar1,piVar3,0x23);
LAB_100661e2:
  FUN_100c47f1(piVar1,piVar3,0x36);
  FUN_100c47f1(piVar1,piVar3,0x30);
  FUN_100c3a43((int)piVar1,1,'\0');
  FUN_100c47f1(piVar1,piVar3,0x4f);
  FUN_100c47f1(piVar1,piVar3,3);
  if (uVar2 == 0) {
    FUN_100c47f1(piVar1,piVar3,0x36);
    FUN_100c47f1(piVar1,piVar3,0x36);
  }
  uVar7 = FUN_100c3a43((int)piVar1,1,'\x01');
  FUN_100c47f1(piVar1,piVar3,0x2a);
  uVar8 = FUN_100c3a43((int)piVar1,2,'\x01');
  FUN_100c47f1(piVar1,piVar3,0x1e);
  FUN_100c47f1(piVar1,piVar3,0x56);
  FUN_100c47f1(piVar1,piVar3,0xe);
  FUN_100c47f1(piVar1,piVar3,0x30);
  FUN_100c3a43((int)piVar1,1,'\0');
  FUN_100c47f1(piVar1,piVar3,0x4f);
  FUN_100c47f1(piVar1,piVar3,3);
  FUN_100665a0(this,piVar3,param_2,param_3,uVar8,uVar7,(uint)param_1,uVar4,puVar5);
  if (uVar2 != 0) {
    FUN_100c3a43((int)piVar1,1,'\0');
    FUN_100c47f1(piVar1,piVar3,0x1e);
    FUN_100c47f1(piVar1,piVar3,0x50);
    FUN_100c47f1(piVar1,piVar3,0x37);
    FUN_100c47f1(piVar1,piVar3,0x40003);
  }
  FUN_100c47f1(piVar1,piVar3,0x1e);
  FUN_100c47f1(piVar1,piVar3,0x16);
  FUN_100c47f1(piVar1,piVar3,0x1e);
  FUN_100c47f1(piVar1,piVar3,0x76);
  FUN_100c47f1(piVar1,piVar3,0x1e);
  if (uVar2 != 0) {
    FUN_100c47f1(piVar1,piVar3,0x36);
    FUN_100c47f1(piVar1,piVar3,0x36);
  }
  FUN_100c47f1(piVar1,piVar3,0x16);
  if (uVar2 == 0) {
    FUN_100c3ae1((int)piVar1,local_8);
    FUN_100c3ae1((int)piVar1,(uint)param_1);
  }
  if (local_14 != 0) {
    FUN_100c3ae1((int)piVar1,local_14);
  }
  FUN_100c3ae1((int)piVar1,uVar6);
  FUN_100c3ae1((int)piVar1,uVar7);
  FUN_100c3ae1((int)piVar1,uVar8);
  FUN_100c3ae1((int)piVar1,(uint)puVar5);
  FUN_100c3ae1((int)piVar1,uVar4);
  if ((*(uint *)(param_3 + 0x498) & 0x3f00) == 0) {
    FUN_100c3ae1((int)piVar1,*(uint *)(param_3 + 0x498));
  }
  return;
}

