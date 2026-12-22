/*
 * FUN_10022010 at 10022010
 * undefined __thiscall FUN_10022010(void * this, uint param_1, undefined4 param_2, int * param_3, int * param_4)
 * Address ranges: 10022010-10022605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10022010(void *this,uint param_1,undefined4 param_2,int *param_3,int *param_4)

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
  
  FUN_10021b90(this,0,0,0);
  if ((*param_3 == 0) && (*param_4 == 0)) {
    uVar14 = 0;
    do {
      piVar13 = *(int **)((int)this + uVar14 * 4 + 0x1f6c);
      if (piVar13 != (int *)0x0) {
        cVar9 = (char)*(undefined4 *)((int)this + uVar14 * 4 + 0x1f80) +
                (char)*(undefined4 *)((int)this + uVar14 * 4 + 0x1f90) * (char)piVar13[0xb];
        uVar11 = (**(code **)(*piVar13 + 0x84))();
        FUN_1001d320(this,uVar11,cVar9);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    piVar13 = *(int **)((int)this + 0x1f7c);
    if (piVar13 != (int *)0x0) {
      cVar9 = (char)*(undefined4 *)((int)this + 0x1fa0) +
              (char)piVar13[0xb] * (char)*(undefined4 *)((int)this + 0x1fa4);
      uVar14 = (**(code **)(*piVar13 + 0x84))();
      FUN_1001d500(this,uVar14,cVar9);
      cVar9 = (**(code **)(**(int **)((int)this + 0x1f7c) + 0x44))();
      if (cVar9 != '\0') {
        piVar13 = *(int **)((int)this + 0x1f7c);
        cVar9 = (char)*(undefined4 *)((int)this + 0x1fa0) +
                ((char)piVar13[9] + (char)*(undefined4 *)((int)this + 0x1fa4)) * (char)piVar13[0xb];
        uVar14 = (**(code **)(*piVar13 + 0x84))();
        FUN_1001d500(this,uVar14,cVar9);
      }
    }
    uVar5 = *(undefined4 *)((int)this + 0x1dec);
    *(undefined4 *)((int)this + 0x1f78) = 0;
    *(undefined4 *)((int)this + 0x1f74) = 0;
    *(undefined4 *)((int)this + 0x1f70) = 0;
    *(undefined4 *)((int)this + 0x1f6c) = 0;
    *(undefined4 *)((int)this + 0x1f54) = uVar5;
    *(undefined4 *)((int)this + 0x1f58) = uVar5;
    *(undefined4 *)((int)this + 0x1f5c) = uVar5;
    *(undefined4 *)((int)this + 0x1f60) = uVar5;
    *(undefined4 *)((int)this + 0x1e40) = 0;
    *(undefined4 *)((int)this + 0x1e3c) = 0;
    *(undefined4 *)((int)this + 0x1e38) = 0;
    *(undefined4 *)((int)this + 0x1e34) = 0;
    *(undefined4 *)((int)this + 0x1f7c) = 0;
    *(undefined4 *)((int)this + 0x1f64) = uVar5;
    *(undefined4 *)((int)this + 0x1e54) = 0;
    *(undefined4 *)((int)this + 0x1838) = 0;
    *(undefined4 *)((int)this + 0x183c) = 0;
    *(undefined1 *)((int)this + 0x1908) = 1;
    *(undefined1 *)((int)this + 0x21cd) = 0;
    *(undefined1 *)((int)this + 0x1d3a) = 1;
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
      piVar13 = *(int **)((int)this + local_44 * 4 + 0x1f6c);
      puVar1 = (undefined4 *)((int)this + local_44 * 4 + 0x1f90);
      puVar2 = (undefined4 *)((int)this + local_44 * 4 + 0x1f80);
      local_3c = puVar2;
      if (piVar13 != (int *)0x0) {
        cVar9 = (char)*puVar2 + (char)*puVar1 * (char)piVar13[0xb];
        uVar11 = (**(code **)(*piVar13 + 0x84))();
        FUN_1001d320(this,uVar11,cVar9);
      }
      piStack_2c = local_18[uVar14];
      if (piStack_2c == (int *)0x0) {
        *puVar1 = 0;
        *(undefined4 *)((int)this + uVar14 * 4 + 0x1f6c) = 0;
        *(undefined4 *)((int)this + uVar14 * 4 + 0x1e34) = 0;
        *puVar2 = 0;
        *(undefined4 *)((int)this + uVar14 * 4 + 0x1f54) = *(undefined4 *)((int)this + 0x1dec);
        bVar10 = *(byte *)((int)this + 0x21cd) & ~(byte)(1 << (uVar14 & 0x1f));
        piStack_2c = (int *)0x0;
      }
      else {
        piStack_30 = param_3 + uVar14 * 3 + 2;
        piStack_34 = param_3 + uVar14 * 3 + 1;
        iVar6 = *piStack_30;
        iVar7 = piStack_2c[0xb];
        iVar8 = *piStack_34;
        *(int **)((int)this + uVar14 * 4 + 0x1f6c) = piStack_2c;
        uVar14 = (**(code **)(*piStack_2c + 0x94))(iVar8 + iVar6 * iVar7);
        iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x161c);
        piVar13 = *(int **)(*(int *)(iVar6 + 0x34) + (uVar14 >> 0x10) * 8);
        (**(code **)(*piVar13 + 0x24))(piVar13,&local_44);
        iStack_4c = iStack_4c + (uVar14 & 0xffff) * *(int *)(iVar6 + 0x18);
        *(int *)((int)this + unaff_EBX * 4 + 0x1f54) = iStack_4c;
        *(undefined4 *)((int)this + unaff_EBX * 4 + 0x1e34) =
             *(undefined4 *)(*(int *)(auStack_26 + unaff_EBX * 4 + 2) + 0x7c);
        *puVar1 = *puStack_40;
        *unaff_ESI = *local_3c;
        cVar9 = (char)*local_3c * (char)local_38[0xb] + (char)*puStack_40;
        piStack_2c = (int *)(**(code **)(*local_38 + 0x84))();
        piStack_30 = (int *)((int)piStack_2c >> 0x1f);
        auStack_20[0] = (uint)piStack_2c;
        uVar14 = FUN_100239d0((void *)((int)this + 0x1ec0),(uint)piStack_2c,(uint)piStack_30);
        if ((((uVar14 == *(uint *)((int)this + 0x1ec8)) ||
             (puVar3 = (uint *)(*(int *)((int)this + 0x1ec4) + uVar14 * 0x18),
             (int *)*puVar3 != piStack_2c)) || ((int *)puVar3[1] != piStack_30)) ||
           (puVar3 + 3 == (uint *)0x0)) {
          uStack_28 = 0;
          auStack_26 = (undefined1  [4])0x0;
          cStack_27 = cVar9 + '\x01';
          uStack_22 = 1;
          FUN_10023870((void *)((int)this + 0x1ec0),auStack_20,(uint *)&uStack_28);
        }
        else {
          uVar14 = 0;
          do {
            if (*(char *)((int)puVar3 + uVar14 + 0xd) == '\0') {
              *(char *)((int)(puVar3 + 3) + uVar14 + 1) = cVar9 + '\x01';
              *(undefined1 *)((int)puVar3 + 0x12) = 1;
              goto LAB_1002239e;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < 4);
          *(undefined1 *)((int)puVar3 + 0x12) = 1;
        }
LAB_1002239e:
        bVar10 = *(byte *)((int)this + 0x21cd) | (byte)(1 << (local_44 & 0x1f));
        *(undefined1 *)((int)this + 0x21d3) = 1;
        uVar14 = local_44;
      }
      local_44 = uVar14 + 1;
      *(byte *)((int)this + 0x21cd) = bVar10;
    } while (local_44 < param_1);
  }
  piVar13 = local_38;
  if (*(int **)((int)this + 0x1f6c) == (int *)0x0) {
    bVar15 = false;
  }
  else {
    cVar9 = (**(code **)(**(int **)((int)this + 0x1f6c) + 0x40))();
    bVar15 = cVar9 != '\0';
  }
  cVar9 = *(char *)((int)this + 0x1900);
  *(bool *)((int)this + 0x1900) = bVar15;
  *(byte *)((int)this + 0x1d3c) = *(byte *)((int)this + 0x1d3c) | bVar15 != (bool)cVar9;
  if (piVar13 == (int *)0x0) {
    cVar9 = '\0';
  }
  else {
    cVar9 = (**(code **)(*piVar13 + 0x44))();
  }
  cVar4 = *(char *)((int)this + 0x1842);
  *(char *)((int)this + 0x1842) = cVar9;
  piVar12 = *(int **)((int)this + 0x1f7c);
  *(byte *)((int)this + 0x1d3b) = *(byte *)((int)this + 0x1d3b) | cVar9 != cVar4;
  if (piVar12 != (int *)0x0) {
    cVar9 = (char)*(undefined4 *)((int)this + 0x1fa0) +
            (char)piVar12[0xb] * (char)*(undefined4 *)((int)this + 0x1fa4);
    uVar14 = (**(code **)(*piVar12 + 0x84))();
    FUN_1001d500(this,uVar14,cVar9);
    cVar9 = (**(code **)(**(int **)((int)this + 0x1f7c) + 0x44))();
    if (cVar9 != '\0') {
      piVar12 = *(int **)((int)this + 0x1f7c);
      cVar9 = (char)*(undefined4 *)((int)this + 0x1fa0) +
              ((char)piVar12[9] + (char)*(undefined4 *)((int)this + 0x1fa4)) * (char)piVar12[0xb];
      uVar14 = (**(code **)(*piVar12 + 0x84))();
      FUN_1001d500(this,uVar14,cVar9);
    }
  }
  if (piVar13 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x1f64) = *(undefined4 *)((int)this + 0x1dec);
    *(undefined4 *)((int)this + 0x1e54) = 0;
    *(byte *)((int)this + 0x1d3b) =
         *(byte *)((int)this + 0x1d3b) | *(int *)((int)this + 0x1f7c) != 0;
    piVar12 = (int *)0x0;
  }
  else {
    cVar9 = (char)param_4[1] + (char)piVar13[0xb] * (char)param_4[2];
    uVar14 = (**(code **)(*piVar13 + 0x84))();
    FUN_1001d450(this,uVar14,cVar9);
    cVar9 = (**(code **)(*piVar13 + 0x44))();
    if (cVar9 != '\0') {
      cVar9 = (char)param_4[1] + ((char)piVar13[9] + (char)param_4[2]) * (char)piVar13[0xb];
      uVar14 = (**(code **)(*piVar13 + 0x84))();
      FUN_1001d450(this,uVar14,cVar9);
    }
    uVar14 = (**(code **)(*piVar13 + 0x98))(piVar13[0xb] * param_4[2] + param_4[1]);
    iVar6 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1620);
    piVar13 = *(int **)(*(int *)(iVar6 + 0x34) + (uVar14 >> 0x10) * 8);
    (**(code **)(*piVar13 + 0x24))(piVar13,&piStack_30);
    *(uint *)((int)this + 0x1f64) = (uVar14 & 0xffff) * *(int *)(iVar6 + 0x18) + (int)piStack_2c;
    *(int *)((int)this + 0x1e54) = local_38[0x1f];
    *(int *)((int)this + 0x1fa0) = param_4[1];
    *(int *)((int)this + 0x1fa4) = param_4[2];
    *(byte *)((int)this + 0x1d3b) =
         *(byte *)((int)this + 0x1d3b) | *(int *)((int)this + 0x1f7c) == 0;
    *(undefined1 *)((int)this + 0x21d3) = 1;
    piVar12 = local_38;
    piVar13 = local_38;
  }
  *(int **)((int)this + 0x1f7c) = piVar12;
  if (local_18[0] != (int *)0x0) {
    piVar13 = local_18[0];
  }
  FUN_1002c930(this,piVar13);
  FUN_1002cac0(this,piVar13);
  *(undefined1 *)((int)this + 0x1d3a) = 1;
  return;
}

