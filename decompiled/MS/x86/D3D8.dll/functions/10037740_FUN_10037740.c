/*
 * FUN_10037740 at 10037740
 * undefined __thiscall FUN_10037740(void * this, uint param_1, uint param_2, int * param_3, int * param_4)
 * Address ranges: 10037740-10037d9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10037740(void *this,uint param_1,uint param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar14;
  bool bVar15;
  int iStack_4c;
  uint local_44;
  undefined4 *puStack_40;
  undefined4 *local_3c;
  int *local_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  char cStack_27;
  undefined1 auStack_26 [4];
  undefined1 uStack_22;
  uint auStack_20 [2];
  int *local_18 [5];
  
  FUN_100372c0(this,0,0,0);
  if ((*param_3 == 0) && (*param_4 == 0)) {
    uVar14 = 0;
    do {
      piVar13 = *(int **)((int)this + uVar14 * 4 + 0xdbe4);
      if (piVar13 != (int *)0x0) {
        cVar9 = (char)*(undefined4 *)((int)this + uVar14 * 4 + 0xdbf8) +
                (char)*(undefined4 *)((int)this + uVar14 * 4 + 0xdc08) * (char)piVar13[0xb];
        uVar11 = (**(code **)(*piVar13 + 0x84))();
        FUN_100324c0(this,uVar11,cVar9);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    piVar13 = *(int **)((int)this + 0xdbf4);
    if (piVar13 != (int *)0x0) {
      cVar9 = (char)*(undefined4 *)((int)this + 0xdc18) +
              (char)piVar13[0xb] * (char)*(undefined4 *)((int)this + 0xdc1c);
      uVar14 = (**(code **)(*piVar13 + 0x84))();
      FUN_10032630(this,uVar14,cVar9);
      cVar9 = (**(code **)(**(int **)((int)this + 0xdbf4) + 0x44))();
      if (cVar9 != '\0') {
        piVar13 = *(int **)((int)this + 0xdbf4);
        cVar9 = (char)*(undefined4 *)((int)this + 0xdc18) +
                ((char)*(undefined4 *)((int)this + 0xdc1c) + (char)piVar13[9]) * (char)piVar13[0xb];
        uVar14 = (**(code **)(*piVar13 + 0x84))();
        FUN_10032630(this,uVar14,cVar9);
      }
    }
    uVar5 = *(undefined4 *)((int)this + 0xda64);
    *(undefined4 *)((int)this + 0xdbf0) = 0;
    *(undefined4 *)((int)this + 0xdbec) = 0;
    *(undefined4 *)((int)this + 0xdbe8) = 0;
    *(undefined4 *)((int)this + 0xdbe4) = 0;
    *(undefined4 *)((int)this + 0xdbcc) = uVar5;
    *(undefined4 *)((int)this + 0xdbd0) = uVar5;
    *(undefined4 *)((int)this + 0xdbd4) = uVar5;
    *(undefined4 *)((int)this + 0xdbd8) = uVar5;
    *(undefined4 *)((int)this + 0xdab8) = 0;
    *(undefined4 *)((int)this + 0xdab4) = 0;
    *(undefined4 *)((int)this + 0xdab0) = 0;
    *(undefined4 *)((int)this + 0xdaac) = 0;
    *(undefined4 *)((int)this + 0xdbf4) = 0;
    *(undefined4 *)((int)this + 0xdbdc) = uVar5;
    *(undefined4 *)((int)this + 0xdacc) = 0;
    *(undefined4 *)((int)this + 0x5888) = 0;
    *(undefined4 *)((int)this + 0x588c) = 0;
    *(undefined1 *)((int)this + 0x5958) = 1;
    *(undefined4 *)((int)this + 0x560) = 1;
    *(undefined1 *)((int)this + 0xde55) = 0;
    *(undefined1 *)((int)this + 0xd97a) = 1;
    return;
  }
  uVar14 = 0;
  local_18[0] = (int *)0x0;
  local_18[1] = (int *)0x0;
  local_18[2] = (int *)0x0;
  local_18[3] = (int *)0x0;
  if (param_1 != 0) {
    do {
      piVar13 = (int *)(param_3[uVar14 * 3] + -0xc0);
      if (param_3[uVar14 * 3] == 0) {
        piVar13 = (int *)0x0;
      }
      local_18[uVar14] = piVar13;
      uVar14 = uVar14 + 1;
    } while (uVar14 < param_1);
  }
  local_38 = (int *)(*param_4 + -0xc0);
  if (*param_4 == 0) {
    local_38 = (int *)0x0;
  }
  local_44 = 0;
  if (param_1 != 0) {
    do {
      uVar14 = local_44;
      piVar13 = *(int **)((int)this + local_44 * 4 + 0xdbe4);
      puVar1 = (undefined4 *)((int)this + local_44 * 4 + 0xdc08);
      puVar2 = (undefined4 *)((int)this + local_44 * 4 + 0xdbf8);
      local_3c = puVar2;
      if (piVar13 != (int *)0x0) {
        cVar9 = (char)*puVar2 + (char)*puVar1 * (char)piVar13[0xb];
        uVar11 = (**(code **)(*piVar13 + 0x84))();
        FUN_100324c0(this,uVar11,cVar9);
      }
      piStack_2c = local_18[uVar14];
      if (piStack_2c == (int *)0x0) {
        *puVar1 = 0;
        *(undefined4 *)((int)this + uVar14 * 4 + 0xdbe4) = 0;
        *(undefined4 *)((int)this + uVar14 * 4 + 0xdaac) = 0;
        *puVar2 = 0;
        *(undefined4 *)((int)this + uVar14 * 4 + 0xdbcc) = *(undefined4 *)((int)this + 0xda64);
        bVar10 = *(byte *)((int)this + 0xde55) & ~(byte)(1 << (uVar14 & 0x1f));
        piStack_2c = (int *)0x0;
      }
      else {
        piStack_30 = param_3 + uVar14 * 3 + 2;
        piStack_34 = param_3 + uVar14 * 3 + 1;
        iVar6 = *piStack_30;
        iVar7 = piStack_2c[0xb];
        iVar8 = *piStack_34;
        *(int **)((int)this + uVar14 * 4 + 0xdbe4) = piStack_2c;
        uVar14 = (**(code **)(*piStack_2c + 0x94))(iVar8 + iVar6 * iVar7);
        iVar6 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x161c);
        piVar13 = *(int **)(*(int *)(iVar6 + 0x34) + (uVar14 >> 0x10) * 8);
        (**(code **)(*piVar13 + 0x24))(piVar13,&local_44);
        iStack_4c = iStack_4c + (uVar14 & 0xffff) * *(int *)(iVar6 + 0x18);
        *(int *)((int)this + unaff_EBX * 4 + 0xdbcc) = iStack_4c;
        *(undefined4 *)((int)this + unaff_EBX * 4 + 0xdaac) =
             *(undefined4 *)(*(int *)(auStack_26 + unaff_EBX * 4 + 2) + 0x7c);
        *puVar1 = *puStack_40;
        *unaff_ESI = *local_3c;
        cVar9 = (char)*local_3c * (char)local_38[0xb] + (char)*puStack_40;
        piStack_2c = (int *)(**(code **)(*local_38 + 0x84))();
        piStack_30 = (int *)((int)piStack_2c >> 0x1f);
        auStack_20[0] = (uint)piStack_2c;
        uVar14 = FUN_10039470((void *)((int)this + 0xdb38),(uint)piStack_2c,(uint)piStack_30);
        if ((((uVar14 == *(uint *)((int)this + 0xdb40)) ||
             (puVar3 = (uint *)(*(int *)((int)this + 0xdb3c) + uVar14 * 0x18),
             (int *)*puVar3 != piStack_2c)) || ((int *)puVar3[1] != piStack_30)) ||
           (puVar3 + 3 == (uint *)0x0)) {
          uStack_28 = 0;
          auStack_26 = (undefined1  [4])0x0;
          cStack_27 = cVar9 + '\x01';
          uStack_22 = 1;
          FUN_10039280((void *)((int)this + 0xdb38),auStack_20,(uint *)&uStack_28);
        }
        else {
          uVar14 = 0;
          do {
            if (*(char *)((int)puVar3 + uVar14 + 0xd) == '\0') {
              *(char *)((int)(puVar3 + 3) + uVar14 + 1) = cVar9 + '\x01';
              *(undefined1 *)((int)puVar3 + 0x12) = 1;
              goto LAB_10037ace;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < 4);
          *(undefined1 *)((int)puVar3 + 0x12) = 1;
        }
LAB_10037ace:
        bVar10 = *(byte *)((int)this + 0xde55) | (byte)(1 << (local_44 & 0x1f));
        *(undefined1 *)((int)this + 0xde5b) = 1;
        uVar14 = local_44;
      }
      local_44 = uVar14 + 1;
      *(byte *)((int)this + 0xde55) = bVar10;
    } while (local_44 < param_1);
  }
  piVar13 = local_38;
  if (*(int **)((int)this + 0xdbe4) == (int *)0x0) {
    bVar15 = false;
  }
  else {
    cVar9 = (**(code **)(**(int **)((int)this + 0xdbe4) + 0x40))();
    bVar15 = cVar9 != '\0';
  }
  cVar9 = *(char *)((int)this + 0x5950);
  *(bool *)((int)this + 0x5950) = bVar15;
  bVar10 = bVar15 != (bool)cVar9 | *(byte *)((int)this + 0xd97c);
  *(byte *)((int)this + 0xd97c) = bVar10;
  if (param_2 != *(uint *)((int)this + 0x560)) {
    if (*(uint *)((int)this + 0x560) < 2) {
      puStack_40 = (undefined4 *)0xffffffff;
    }
    else {
      puStack_40 = *(undefined4 **)((int)this + 0x55c);
    }
    if (param_2 < 2) {
      local_3c = (undefined4 *)0xffffffff;
    }
    else {
      local_3c = *(undefined4 **)((int)this + 0x55c);
    }
    *(uint *)((int)this + 0x560) = param_2;
    uVar14 = (1 << ((byte)param_2 & 0x1f)) - 1;
    *(byte *)((int)this + 0xd97c) =
         (uVar14 & (uint)puStack_40) != (uVar14 & (uint)local_3c) | bVar10;
  }
  if (piVar13 == (int *)0x0) {
    cVar9 = '\0';
  }
  else {
    cVar9 = (**(code **)(*piVar13 + 0x44))();
  }
  cVar4 = *(char *)((int)this + 0x5892);
  *(char *)((int)this + 0x5892) = cVar9;
  piVar12 = *(int **)((int)this + 0xdbf4);
  *(byte *)((int)this + 0xd97b) = *(byte *)((int)this + 0xd97b) | cVar9 != cVar4;
  if (piVar12 != (int *)0x0) {
    cVar9 = (char)*(undefined4 *)((int)this + 0xdc18) +
            (char)piVar12[0xb] * (char)*(undefined4 *)((int)this + 0xdc1c);
    uVar14 = (**(code **)(*piVar12 + 0x84))();
    FUN_10032630(this,uVar14,cVar9);
    cVar9 = (**(code **)(**(int **)((int)this + 0xdbf4) + 0x44))();
    if (cVar9 != '\0') {
      piVar12 = *(int **)((int)this + 0xdbf4);
      cVar9 = (char)*(undefined4 *)((int)this + 0xdc18) +
              ((char)*(undefined4 *)((int)this + 0xdc1c) + (char)piVar12[9]) * (char)piVar12[0xb];
      uVar14 = (**(code **)(*piVar12 + 0x84))();
      FUN_10032630(this,uVar14,cVar9);
    }
  }
  if (piVar13 == (int *)0x0) {
    *(undefined4 *)((int)this + 0xdbdc) = *(undefined4 *)((int)this + 0xda64);
    *(undefined4 *)((int)this + 0xdacc) = 0;
    *(byte *)((int)this + 0xd97b) =
         *(byte *)((int)this + 0xd97b) | *(int *)((int)this + 0xdbf4) != 0;
    piVar12 = (int *)0x0;
  }
  else {
    cVar9 = (char)param_4[1] + (char)piVar13[0xb] * (char)param_4[2];
    uVar14 = (**(code **)(*piVar13 + 0x84))();
    FUN_10032580(this,uVar14,cVar9);
    cVar9 = (**(code **)(*piVar13 + 0x44))();
    if (cVar9 != '\0') {
      cVar9 = (char)param_4[1] + ((char)piVar13[9] + (char)param_4[2]) * (char)piVar13[0xb];
      uVar14 = (**(code **)(*piVar13 + 0x84))();
      FUN_10032580(this,uVar14,cVar9);
    }
    uVar14 = (**(code **)(*piVar13 + 0x98))(piVar13[0xb] * param_4[2] + param_4[1]);
    iVar6 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1620);
    piVar13 = *(int **)(*(int *)(iVar6 + 0x34) + (uVar14 >> 0x10) * 8);
    (**(code **)(*piVar13 + 0x24))(piVar13,&piStack_30);
    *(uint *)((int)this + 0xdbdc) = (uVar14 & 0xffff) * *(int *)(iVar6 + 0x18) + (int)piStack_2c;
    *(int *)((int)this + 0xdacc) = local_38[0x1f];
    *(int *)((int)this + 0xdc18) = param_4[1];
    *(int *)((int)this + 0xdc1c) = param_4[2];
    *(byte *)((int)this + 0xd97b) =
         *(byte *)((int)this + 0xd97b) | *(int *)((int)this + 0xdbf4) == 0;
    *(undefined1 *)((int)this + 0xde5b) = 1;
    piVar12 = local_38;
    piVar13 = local_38;
  }
  *(int **)((int)this + 0xdbf4) = piVar12;
  if (local_18[0] != (int *)0x0) {
    piVar13 = local_18[0];
  }
  FUN_10045710(this,piVar13);
  FUN_100458a0(this,piVar13);
  *(undefined1 *)((int)this + 0xd97a) = 1;
  return;
}

