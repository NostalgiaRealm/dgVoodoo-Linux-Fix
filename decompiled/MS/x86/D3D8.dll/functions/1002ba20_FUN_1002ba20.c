/*
 * FUN_1002ba20 at 1002ba20
 * undefined __thiscall FUN_1002ba20(void * this, uint param_1, uint param_2, int * param_3, int * param_4)
 * Address ranges: 1002ba20-1002bd73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002ba20(void *this,uint param_1,uint param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  int *local_2c [5];
  void *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  int *local_8;
  
  local_18 = this;
  FUN_1002a3c0(this,0,0,0);
  if ((*param_3 == 0) && (*param_4 == 0)) {
    *(undefined4 *)((int)this + 0xdad8) = 0;
    *(undefined4 *)((int)this + 0xdad4) = 0;
    *(undefined4 *)((int)this + 0xdad0) = 0;
    *(undefined4 *)((int)this + 0xdacc) = 0;
    *(undefined4 *)((int)this + 0xdb54) = 0;
    *(undefined4 *)((int)this + 0xdb50) = 0;
    *(undefined4 *)((int)this + 0xdb4c) = 0;
    *(undefined4 *)((int)this + 0xdb48) = 0;
    *(undefined4 *)((int)this + 0xdadc) = 0;
    *(undefined4 *)((int)this + 0xdb78) = 0;
    *(undefined4 *)((int)this + 0x5888) = 0;
    *(undefined4 *)((int)this + 0x588c) = 0;
    *(undefined1 *)((int)this + 0x5958) = 1;
    *(undefined4 *)((int)this + 0x560) = 1;
    *(undefined1 *)((int)this + 0xd97a) = 1;
    return;
  }
  uVar9 = 0;
  local_2c[0] = (int *)0x0;
  local_2c[1] = (int *)0x0;
  local_2c[2] = (int *)0x0;
  local_2c[3] = (int *)0x0;
  if (param_1 != 0) {
    do {
      local_c = 0;
      piVar11 = (int *)(param_3[uVar9 * 3] + -0x88);
      if (param_3[uVar9 * 3] == 0) {
        piVar11 = (int *)0x0;
      }
      local_2c[uVar9] = piVar11;
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_1);
  }
  uVar9 = 0;
  piVar11 = (int *)(*param_4 + -0x88);
  if (*param_4 == 0) {
    piVar11 = (int *)0x0;
  }
  local_2c[4] = piVar11;
  do {
    piVar2 = *(int **)((int)this + uVar9 * 4 + 0xdb08);
    if ((piVar2 != (int *)0x0) &&
       ((((*(int **)((int)this + 0xdacc) == piVar2 || (*(int **)((int)this + 0xdadc) == piVar2)) ||
         (local_2c[0] == piVar2)) || (piVar11 == piVar2)))) {
      *(undefined1 *)((int)this + 0xd979) = 1;
      pbVar5 = (byte *)((int)this + ((int)uVar9 >> 3) + 0xd970);
      *pbVar5 = *pbVar5 | '\x01' << (uVar9 & 7);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  if (param_1 != 0) {
    local_c = 0;
    uVar9 = 0;
    do {
      local_8 = (int *)((int)this + local_c + 0xdae0);
      local_10 = (undefined4 *)((int)this + local_c + 0xdacc);
      local_14 = (undefined4 *)((int)this + local_c + 0xdb48);
      if (local_2c[uVar9] == (int *)0x0) {
        *local_10 = 0;
        *local_14 = 0;
        *local_8 = 0;
        iVar8 = 0;
      }
      else {
        iVar8 = param_3[uVar9 * 3 + 2];
        iVar3 = local_2c[uVar9][0xb];
        iVar4 = param_3[uVar9 * 3 + 1];
        *local_10 = local_2c[uVar9];
        *local_14 = *(undefined4 *)(local_2c[uVar9][0x18] + (iVar4 + iVar8 * iVar3) * 0x1c);
        *local_8 = param_3[uVar9 * 3 + 1];
        iVar8 = param_3[uVar9 * 3 + 2];
        this = local_18;
      }
      *(int *)((int)this + uVar9 * 4 + 0xdaf0) = iVar8;
      uVar9 = uVar9 + 1;
      local_c = local_c + 4;
    } while (uVar9 < param_1);
  }
  if (*(int **)((int)this + 0xdacc) == (int *)0x0) {
    bVar12 = false;
  }
  else {
    cVar6 = (**(code **)(**(int **)((int)this + 0xdacc) + 0x40))();
    bVar12 = cVar6 != '\0';
  }
  cVar6 = *(char *)((int)this + 0x5950);
  *(bool *)((int)this + 0x5950) = bVar12;
  bVar7 = bVar12 != (bool)cVar6 | *(byte *)((int)this + 0xd97c);
  *(byte *)((int)this + 0xd97c) = bVar7;
  if (param_2 != *(uint *)((int)this + 0x560)) {
    if (*(uint *)((int)this + 0x560) < 2) {
      param_3 = (int *)0xffffffff;
    }
    else {
      param_3 = *(int **)((int)this + 0x55c);
    }
    if (param_2 < 2) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = *(uint *)((int)this + 0x55c);
    }
    *(uint *)((int)this + 0x560) = param_2;
    uVar10 = (1 << ((byte)param_2 & 0x1f)) - 1;
    *(byte *)((int)this + 0xd97c) = (uVar10 & (uint)param_3) != (uVar10 & uVar9) | bVar7;
  }
  if (piVar11 == (int *)0x0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = (**(code **)(*piVar11 + 0x44))();
  }
  cVar1 = *(char *)((int)this + 0x5892);
  *(char *)((int)this + 0x5892) = cVar6;
  *(byte *)((int)this + 0xd97b) = *(byte *)((int)this + 0xd97b) | cVar6 != cVar1;
  if (piVar11 == (int *)0x0) {
    *(undefined4 *)((int)this + 0xdadc) = 0;
    *(undefined4 *)((int)this + 0xdb78) = 0;
  }
  else {
    iVar8 = piVar11[0xb];
    iVar3 = param_4[2];
    iVar4 = param_4[1];
    *(int **)((int)this + 0xdadc) = piVar11;
    *(undefined4 *)((int)this + 0xdb78) =
         *(undefined4 *)(piVar11[0x18] + 4 + (iVar4 + iVar8 * iVar3) * 0x1c);
    *(int *)((int)this + 0xdb00) = param_4[1];
    *(int *)((int)this + 0xdb04) = param_4[2];
  }
  if (local_2c[0] != (int *)0x0) {
    piVar11 = local_2c[0];
  }
  FUN_10045710(this,piVar11);
  FUN_100458a0(this,piVar11);
  *(undefined1 *)((int)this + 0xd97a) = 1;
  return;
}

