/*
 * FUN_1006ce72 at 1006ce72
 * undefined __thiscall FUN_1006ce72(void * this, int * param_1, uint param_2)
 * Address ranges: 1006ce72-1006d8f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006ce72(void *this,int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  byte bVar15;
  uint local_28;
  undefined4 local_24;
  uint local_18;
  
  uVar4 = param_2;
  bVar15 = (byte)(*(uint *)(*(int *)(param_2 + 0x1a0) + 0x44) >> 0x15) & 1;
  uVar5 = (*(code *)**(undefined4 **)this)(param_1,param_2,0,0xf);
  uVar6 = FUN_1006c9fe(this,param_1,param_2,uVar5,bVar15);
  if (uVar5 != uVar6) {
    (**(code **)(*(int *)this + 4))(param_2,uVar5);
  }
  uVar9 = *(uint *)(param_2 + 0x19c);
  piVar13 = (int *)(param_2 + 0x18);
  local_18 = 0;
  if ((uVar9 & 0x8000) != 0) {
    uVar7 = (uint)((uVar9 & 0x800) != 0);
    iVar12 = uVar7 + 2;
    if ((uVar9 & 0x1000) == 0) {
      iVar12 = uVar7 + 1;
    }
    cVar10 = '\a';
    if ((uVar9 & 0x1000) == 0) {
      cVar10 = ((uVar9 & 0x800) != 0) * '\x02' + '\x01';
    }
    iVar11 = iVar12 + 1;
    cVar3 = '\x0f';
    if ((uVar9 & 0x2000) == 0) {
      iVar11 = iVar12;
      cVar3 = cVar10;
    }
    local_18 = FUN_100c3a43((int)piVar13,iVar11,'\x01');
    uVar8 = (*(code *)**(undefined4 **)this)(param_1,param_2,2,cVar3);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x24);
    FUN_100c47f1((int *)(param_2 + 0x18),param_1,0x25);
    FUN_100c47f1(piVar13,param_1,0x29);
    (**(code **)(*(int *)this + 4))(param_2,uVar8);
  }
  uVar9 = FUN_100c3a43((int)piVar13,4,'\x01');
  if ((*(uint *)(param_2 + 0x19c) & 0xf800) == 0) {
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
  }
  else {
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
  }
  uVar7 = *(uint *)(param_2 + 0x19c);
  bVar14 = (uVar7 & 0x800) != 0;
  local_28 = 0;
  param_2 = 0;
  bVar1 = bVar14 | 2;
  if ((uVar7 & 0x1000) == 0) {
    bVar1 = bVar14;
  }
  bVar2 = bVar1 | 4;
  if ((uVar7 & 0x2000) == 0) {
    bVar2 = bVar1;
  }
  if (bVar2 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = (*(code *)**(undefined4 **)this)(param_1,uVar4,1,bVar2);
  }
  piVar13 = (int *)(uVar4 + 0x18);
  if ((*(uint *)(uVar4 + 0x19c) & 0x800) != 0) {
    local_28 = FUN_100c3a43((int)piVar13,1,'\x01');
    param_2 = FUN_100c3a43((int)piVar13,4,'\x01');
    FUN_100c47f1(piVar13,param_1,0x38);
    FUN_100c47f1(piVar13,param_1,0);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x32);
  }
  if ((*(uint *)(uVar4 + 0x19c) & 0x1000) != 0) {
    FUN_100c47f1(piVar13,param_1,0);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x11);
    FUN_100c47f1(piVar13,param_1,0x32);
  }
  if ((*(uint *)(uVar4 + 0x19c) & 0x2000) != 0) {
    FUN_100c47f1((int *)(uVar4 + 0x18),param_1,0);
    FUN_100c47f1((int *)(uVar4 + 0x18),param_1,0x11);
    FUN_100c47f1((int *)(uVar4 + 0x18),param_1,0x11);
    FUN_100c47f1((int *)(uVar4 + 0x18),param_1,0x11);
    FUN_100c47f1((int *)(uVar4 + 0x18),param_1,0x11);
    FUN_100c47f1((int *)(uVar4 + 0x18),param_1,0x32);
  }
  piVar13 = (int *)(uVar4 + 0x18);
  if (uVar5 == uVar6) {
    (**(code **)(*(int *)this + 4))(uVar4,uVar5);
  }
  else {
    FUN_100c3ae1((int)piVar13,uVar6);
  }
  *(uint *)(uVar4 + 0x14c) = uVar9;
  FUN_100c3ae1((int)piVar13,param_2);
  if ((*(char *)(uVar4 + 0x1aa) != '\0') || (*(char *)(uVar4 + 0x1ac) != '\0')) {
    if ((*(byte *)(uVar4 + 0x19c) & 4) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_100704b5(this,param_1,uVar4);
    }
    uVar6 = FUN_1006cae6(this,param_1,uVar4,uVar5,bVar15);
    if (uVar6 != uVar5) {
      FUN_10070539(this,uVar4,8);
    }
    cVar10 = *(char *)(uVar4 + 0x1ac);
    uVar9 = FUN_100c3a43((int)piVar13,(cVar10 != '\0') + 3,'\x01');
    FUN_1006cc35(param_1,uVar4,uVar9,uVar6);
    if ((*(uint *)(uVar4 + 0x19c) & 0x800) != 0) {
      param_2 = FUN_100c3a43((int)piVar13,3,'\x01');
      FUN_100c47f1(piVar13,param_1,0x38);
      FUN_1006cc35(param_1,uVar4,param_2,uVar6);
      FUN_100c47f1(piVar13,param_1,0x32);
    }
    if ((*(uint *)(uVar4 + 0x19c) & 0x1000) != 0) {
      FUN_1006cc35(param_1,uVar4,param_2,uVar6);
      FUN_100c47f1(piVar13,param_1,0x32);
    }
    if ((*(uint *)(uVar4 + 0x19c) & 0x2000) != 0) {
      FUN_1006cc35(param_1,uVar4,param_2,uVar6);
      FUN_100c47f1(piVar13,param_1,0x32);
    }
    if (uVar6 == uVar5) {
      FUN_10070539(this,uVar4,8);
    }
    else {
      FUN_100c3ae1((int)piVar13,uVar6);
    }
    *(uint *)(uVar4 + 0x150) = uVar9;
    if (cVar10 != '\0') {
      FUN_100c47f1(piVar13,param_1,0x36);
    }
    FUN_100c3ae1((int)piVar13,param_2);
  }
  (**(code **)(*(int *)this + 4))(uVar4,local_24);
  FUN_100c3ae1((int)piVar13,local_18);
  FUN_100c3ae1((int)piVar13,local_28);
  if (((*(uint *)(*(int *)(uVar4 + 0x1a0) + 0x44) >> 0x17 & 1) != 0) &&
     (*(int *)(uVar4 + 0x150) != 0)) {
    FUN_1006cd54(param_1,uVar4);
  }
  return;
}

