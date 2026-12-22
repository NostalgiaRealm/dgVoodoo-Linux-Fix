/*
 * FUN_100537e0 at 100537e0
 * undefined __thiscall FUN_100537e0(void * this, int * param_1, undefined4 param_2, uint param_3)
 * Address ranges: 100537e0-10053e0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100537e0(void *this,int *param_1,undefined4 param_2,uint param_3)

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
  uVar2 = *(uint *)(param_3 + 0x40c);
  piVar1 = (int *)(param_3 + 0x18);
  local_8 = uVar2 & 0xff9fffff | 0x100000;
  uVar4 = FUN_100a1397((int)piVar1,1,'\x01');
  puVar5 = (uint *)FUN_100a1397((int)piVar1,1,'\x01');
  local_14 = 0;
  if (uVar2 == 0) {
    local_8 = FUN_100a1397((int)piVar1,1,'\x01');
    param_1 = (int *)FUN_100a1397((int)piVar1,1,'\x01');
  }
  else {
    local_14 = FUN_100a1397((int)piVar1,1,'\x01');
    FUN_100a213e(piVar1,param_1,0x2a);
    FUN_100a213e(piVar1,param_1,0x29);
    param_1 = (int *)((uVar2 & 0xc0000) + 0x40000 | uVar2 & 0xff93ffff | 0x100000);
  }
  FUN_100a213e(piVar1,piVar3,0x36);
  if ((*(uint *)(param_3 + 0x404) & 0x3f00) == 0) {
    uVar6 = FUN_100a1397((int)piVar1,1,'\x01');
    *(uint *)(param_3 + 0x408) = uVar6;
    FUN_100a213e(piVar1,piVar3,0x56);
  }
  uVar6 = FUN_100a1397((int)piVar1,1,'\x01');
  uVar7 = *(uint *)(param_3 + 0x404) & 0x3f00;
  if (uVar2 == 0) {
    if (uVar7 != 0) {
      FUN_100a213e(piVar1,piVar3,0x36);
      goto LAB_10053a4d;
    }
  }
  else if (uVar7 == 0) {
    FUN_100a213e(piVar1,piVar3,0x23);
    FUN_100a213e(piVar1,piVar3,0x23);
    goto LAB_10053a4d;
  }
  FUN_100a213e(piVar1,piVar3,0x23);
LAB_10053a4d:
  FUN_100a213e(piVar1,piVar3,0x36);
  FUN_100a213e(piVar1,piVar3,0x30);
  FUN_100a1397((int)piVar1,1,'\0');
  FUN_100a213e(piVar1,piVar3,0x4f);
  FUN_100a213e(piVar1,piVar3,3);
  if (uVar2 == 0) {
    FUN_100a213e(piVar1,piVar3,0x36);
    FUN_100a213e(piVar1,piVar3,0x36);
  }
  uVar7 = FUN_100a1397((int)piVar1,1,'\x01');
  FUN_100a213e(piVar1,piVar3,0x2a);
  uVar8 = FUN_100a1397((int)piVar1,2,'\x01');
  FUN_100a213e(piVar1,piVar3,0x1e);
  FUN_100a213e(piVar1,piVar3,0x56);
  FUN_100a213e(piVar1,piVar3,0xe);
  FUN_100a213e(piVar1,piVar3,0x30);
  FUN_100a1397((int)piVar1,1,'\0');
  FUN_100a213e(piVar1,piVar3,0x4f);
  FUN_100a213e(piVar1,piVar3,3);
  FUN_10053e0b(this,piVar3,param_2,param_3,uVar8,uVar7,(uint)param_1,uVar4,puVar5);
  if (uVar2 != 0) {
    FUN_100a1397((int)piVar1,1,'\0');
    FUN_100a213e(piVar1,piVar3,0x1e);
    FUN_100a213e(piVar1,piVar3,0x50);
    FUN_100a213e(piVar1,piVar3,0x37);
    FUN_100a213e(piVar1,piVar3,0x40003);
  }
  FUN_100a213e(piVar1,piVar3,0x1e);
  FUN_100a213e(piVar1,piVar3,0x16);
  FUN_100a213e(piVar1,piVar3,0x1e);
  FUN_100a213e(piVar1,piVar3,0x76);
  FUN_100a213e(piVar1,piVar3,0x1e);
  if (uVar2 != 0) {
    FUN_100a213e(piVar1,piVar3,0x36);
    FUN_100a213e(piVar1,piVar3,0x36);
  }
  FUN_100a213e(piVar1,piVar3,0x16);
  if (uVar2 == 0) {
    FUN_100a1435((int)piVar1,local_8);
    FUN_100a1435((int)piVar1,(uint)param_1);
  }
  if (local_14 != 0) {
    FUN_100a1435((int)piVar1,local_14);
  }
  FUN_100a1435((int)piVar1,uVar6);
  FUN_100a1435((int)piVar1,uVar7);
  FUN_100a1435((int)piVar1,uVar8);
  FUN_100a1435((int)piVar1,(uint)puVar5);
  FUN_100a1435((int)piVar1,uVar4);
  if ((*(uint *)(param_3 + 0x408) & 0x3f00) == 0) {
    FUN_100a1435((int)piVar1,*(uint *)(param_3 + 0x408));
  }
  return;
}

