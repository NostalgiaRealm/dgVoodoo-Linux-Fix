/*
 * FUN_10042da0 at 10042da0
 * undefined __thiscall FUN_10042da0(void * this, int * param_1, uint param_2, int * param_3, uint * param_4)
 * Address ranges: 10042da0-10043628
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10042da0(void *this,int *param_1,uint param_2,int *param_3,uint *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *unaff_EBX;
  int unaff_ESI;
  uint uVar12;
  float10 fVar13;
  int iStack_5c;
  int *local_54 [2];
  undefined4 *local_4c;
  undefined4 *local_48;
  int iStack_44;
  uint uStack_40;
  int *local_3c;
  void *local_38;
  uint uStack_34;
  longlong lStack_30;
  int iStack_28;
  int *apiStack_24 [3];
  int local_18 [5];
  
  FUN_10042920(this,0,0,0);
  if ((*param_3 == 0) && (*param_4 == 0)) {
    uVar12 = 0;
    do {
      piVar11 = *(int **)((int)this + uVar12 * 4 + 0xfa80);
      if (piVar11 != (int *)0x0) {
        cVar3 = (char)*(undefined4 *)((int)this + uVar12 * 4 + 0xfa94) +
                (char)*(undefined4 *)((int)this + uVar12 * 4 + 0xfaa4) * (char)piVar11[0xb];
        uVar5 = (**(code **)(*piVar11 + 0x84))();
        FUN_1003cc40(this,uVar5,cVar3);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 4);
    piVar11 = *(int **)((int)this + 0xfa90);
    if (piVar11 != (int *)0x0) {
      cVar3 = (char)*(undefined4 *)((int)this + 0xfab4) +
              (char)piVar11[0xb] * (char)*(undefined4 *)((int)this + 0xfab8);
      uVar12 = (**(code **)(*piVar11 + 0x84))();
      FUN_1003cdc0(this,uVar12,cVar3);
      cVar3 = (**(code **)(**(int **)((int)this + 0xfa90) + 0x44))();
      if (cVar3 != '\0') {
        piVar11 = *(int **)((int)this + 0xfa90);
        cVar3 = (char)*(undefined4 *)((int)this + 0xfab4) +
                ((char)*(undefined4 *)((int)this + 0xfab8) + (char)piVar11[9]) * (char)piVar11[0xb];
        uVar12 = (**(code **)(*piVar11 + 0x84))();
        FUN_1003cdc0(this,uVar12,cVar3);
      }
    }
    uVar7 = *(undefined4 *)((int)this + 0xf7f8);
    *(undefined4 *)((int)this + 0xfa8c) = 0;
    *(undefined4 *)((int)this + 0xfa88) = 0;
    *(undefined4 *)((int)this + 0xfa84) = 0;
    *(undefined4 *)((int)this + 0xfa80) = 0;
    *(undefined4 *)((int)this + 0xf9e4) = uVar7;
    *(undefined4 *)((int)this + 0xf9e8) = uVar7;
    *(undefined4 *)((int)this + 0xf9ec) = uVar7;
    *(undefined4 *)((int)this + 0xf9f0) = uVar7;
    *(undefined4 *)((int)this + 0xf850) = 0;
    *(undefined4 *)((int)this + 0xf84c) = 0;
    *(undefined4 *)((int)this + 0xf848) = 0;
    *(undefined4 *)((int)this + 0xf844) = 0;
    *(undefined4 *)((int)this + 0xfa90) = 0;
    *(undefined4 *)((int)this + 0xfa78) = uVar7;
    *(undefined4 *)((int)this + 0xf864) = 0;
    *(undefined4 *)((int)this + 0x7578) = 0;
    *(undefined4 *)((int)this + 0x757c) = 0;
    *(undefined1 *)((int)this + 0x7645) = 1;
    *(undefined4 *)((int)this + 0xe3c) = 1;
    *(undefined4 *)((int)this + 0xfa70) = 0;
    *(undefined4 *)((int)this + 0xfa6c) = 0;
    *(undefined1 *)((int)this + 0xf6a1) = 1;
    *(undefined1 *)((int)this + 0xfd95) = 0;
    *(undefined1 *)((int)this + 0xf66a) = 1;
    return;
  }
  piVar11 = (int *)0x0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  if (param_1 != (int *)0x0) {
    do {
      iVar9 = param_3[(int)piVar11 * 3] + -0xc0;
      if (param_3[(int)piVar11 * 3] == 0) {
        iVar9 = 0;
      }
      local_18[(int)piVar11] = iVar9;
      piVar11 = (int *)((int)piVar11 + 1);
    } while (piVar11 < param_1);
  }
  uVar12 = *param_4;
  local_3c = (int *)(uVar12 - 0xc0);
  if (uVar12 == 0) {
    local_3c = (int *)0x0;
  }
  local_54[0] = (int *)0x0;
  if (param_1 != (int *)0x0) {
    local_38 = (void *)((int)this + 0xf8f0);
    do {
      piVar8 = local_54[0];
      piVar11 = *(int **)((int)this + (int)local_54[0] * 4 + 0xfa80);
      puVar1 = (undefined4 *)((int)this + ((int)local_54[0] + 0x3ea5) * 4);
      local_4c = puVar1;
      if (piVar11 == (int *)0x0) {
        puVar6 = (undefined4 *)((int)this + ((int)local_54[0] + 0x3ea9) * 4);
        local_48 = puVar6;
      }
      else {
        local_48 = (undefined4 *)((int)this + ((int)local_54[0] + 0x3ea9) * 4);
        cVar3 = (char)*puVar1 + (char)*local_48 * (char)piVar11[0xb];
        uVar12 = (**(code **)(*piVar11 + 0x84))();
        FUN_1003cc40(this,uVar12,cVar3);
        puVar6 = (undefined4 *)((int)this + ((int)piVar8 + 0x3ea9) * 4);
      }
      apiStack_24[0] = (int *)local_18[(int)piVar8];
      if (apiStack_24[0] == (int *)0x0) {
        *(undefined4 *)((int)this + (int)piVar8 * 4 + 0xfa80) = 0;
        *(undefined4 *)((int)this + (int)piVar8 * 4 + 0xf844) = 0;
        *puVar1 = 0;
        *puVar6 = 0;
        uVar12 = *(uint *)((int)this + 0xf7f0);
        iVar9 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x161c);
        piVar11 = *(int **)(*(int *)(iVar9 + 0x34) + (uVar12 >> 0x10) * 8);
        (**(code **)(*piVar11 + 0x24))(piVar11,&uStack_40);
        uStack_40 = uStack_40 + (uVar12 & 0xffff) * *(int *)(iVar9 + 0x18);
        *(uint *)((int)this + (int)local_54[0] * 4 + 0xf9e4) = uStack_40;
        *(uint *)((int)this + (int)local_54[0] * 4 + 0xfa5c) = uStack_40;
        if (local_54[0] == (int *)0x0) {
          *(undefined4 *)((int)this + 0xfa70) = 0;
          *(undefined4 *)((int)this + 0xfa6c) = 0;
        }
        uVar12 = (uint)*(byte *)((int)this + 0xfd95) & ~(1 << ((uint)local_54[0] & 0x1f));
      }
      else {
        *(byte *)((int)this + 0xf66c) =
             *(byte *)((int)this + 0xf66c) | *(int *)((int)this + (int)piVar8 * 4 + 0xfa80) == 0;
        iStack_28 = param_3[(int)piVar8 * 3 + 2] * apiStack_24[0][0xb] +
                    param_3[(int)piVar8 * 3 + 1];
        *(int **)((int)this + (int)piVar8 * 4 + 0xfa80) = apiStack_24[0];
        uVar12 = (**(code **)(*apiStack_24[0] + 0x94))(iStack_28);
        iVar9 = *(int *)(*(int *)(iStack_5c + 0xf6b8) + 0x161c);
        piVar11 = *(int **)(*(int *)(iVar9 + 0x34) + (uVar12 >> 0x10) * 8);
        (**(code **)(*piVar11 + 0x24))(piVar11,local_54);
        piVar11 = apiStack_24[(int)unaff_EBX];
        iStack_5c = iStack_5c + (uVar12 & 0xffff) * *(int *)(iVar9 + 0x18);
        *(int *)(unaff_ESI + 0xf9e4 + (int)unaff_EBX * 4) = iStack_5c;
        *(int *)(unaff_ESI + 0xf844 + (int)unaff_EBX * 4) = piVar11[0x1f];
        *(int *)this = param_3[(int)piVar8 * 3 + 1];
        *local_54[0] = param_3[(int)piVar8 * 3 + 2];
        local_54[0] = (int *)(param_3[(int)piVar8 * 3 + 2] * piVar11[0xb] +
                             param_3[(int)piVar8 * 3 + 1]);
        local_4c = (undefined4 *)(**(code **)(*piVar11 + 0x84))();
        uStack_34 = (int)local_4c >> 0x1f;
        apiStack_24[1] = local_4c;
        uVar12 = FUN_100447d0(local_38,(uint)local_4c,uStack_34);
        if (uVar12 == *(uint *)((int)this + 0xf8f8)) {
LAB_1004317d:
          lStack_30 = (ulonglong)CONCAT51(0x100000000,(char)local_48 + '\x01') << 0x10;
          FUN_100445e0((void *)((int)this + 0xf8f0),(uint *)(apiStack_24 + 1),(uint *)&lStack_30);
        }
        else {
          iVar9 = *(int *)((int)this + 0xf8f4);
          lStack_30 = CONCAT44(lStack_30._4_4_,iVar9);
          if (((*(undefined4 **)(iVar9 + uVar12 * 0x18) != local_4c) ||
              (*(uint *)(iVar9 + 4 + uVar12 * 0x18) != uStack_34)) ||
             (iVar10 = iVar9 + 0xc + uVar12 * 0x18, iVar10 == 0)) goto LAB_1004317d;
          uVar5 = 0;
          do {
            if (*(char *)(iVar10 + 2 + uVar5) == '\0') {
              *(char *)(iVar10 + 2 + uVar5) = (char)local_48 + '\x01';
              *(undefined1 *)(iVar9 + 0x13 + uVar12 * 0x18) = 1;
              goto LAB_100431aa;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < 4);
          *(undefined1 *)(iVar9 + 0x13 + uVar12 * 0x18) = 1;
        }
LAB_100431aa:
        if (unaff_EBX == (int *)0x0) {
          uVar12 = (**(code **)(*apiStack_24[0] + 0x9c))(iStack_28);
          iVar9 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x161c);
          piVar11 = *(int **)(*(int *)(iVar9 + 0x34) + (uVar12 >> 0x10) * 8);
          (**(code **)(*piVar11 + 0x24))(piVar11,&local_48);
          iStack_44 = iStack_44 + (uVar12 & 0xffff) * *(int *)(iVar9 + 0x18);
          *(int *)((int)this + (int)local_54[0] * 4 + 0xfa5c) = iStack_44;
          *(undefined4 *)((int)this + 0xfa6c) =
               *(undefined4 *)((int)this + (int)local_54[0] * 4 + 0xf844);
          iVar9 = *(int *)((int)this + (int)local_54[0] * 4 + 0xf844);
          iVar10 = 0x1d;
          if (iVar9 != 0x1c) {
            iVar10 = iVar9;
          }
          *(int *)((int)this + 0xfa70) = iVar10;
        }
        else {
          *(undefined4 *)((int)this + (int)unaff_EBX * 4 + 0xfa5c) =
               *(undefined4 *)((int)this + (int)unaff_EBX * 4 + 0xf9e4);
          local_54[0] = unaff_EBX;
        }
        *(undefined1 *)((int)this + 0xfd9b) = 1;
        uVar12 = (uint)*(byte *)((int)this + 0xfd95) | 1 << ((uint)local_54[0] & 0x1f);
      }
      local_54[0] = (int *)((int)local_54[0] + 1);
      *(char *)((int)this + 0xfd95) = (char)uVar12;
    } while (local_54[0] < param_1);
  }
  piVar11 = local_3c;
  if (*(int **)((int)this + 0xfa80) == (int *)0x0) {
    local_54[0] = (int *)(uVar12 & 0xffffff00);
  }
  else {
    uVar7 = (**(code **)(**(int **)((int)this + 0xfa80) + 0x40))();
    local_54[0] = (int *)CONCAT31((int3)((uint)uVar7 >> 8),(char)uVar7 != '\0');
  }
  uVar12 = 1;
  do {
    piVar8 = *(int **)((int)this + uVar12 * 4 + 0xfa80);
    if ((piVar8 != (int *)0x0) && (cVar3 = (**(code **)(*piVar8 + 0x40))(), cVar3 != '\0')) {
      local_54[0] = (int *)((uint)local_54[0] & 0xff | 1 << (uVar12 & 0x1f));
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 4);
  cVar3 = *(char *)((int)this + 0x763c);
  *(char *)((int)this + 0x763c) = (char)local_54[0];
  bVar4 = (char)local_54[0] != cVar3 | *(byte *)((int)this + 0xf66c);
  *(byte *)((int)this + 0xf66c) = bVar4;
  if (param_2 != *(uint *)((int)this + 0xe3c)) {
    if (*(uint *)((int)this + 0xe3c) < 2) {
      uStack_40 = 0xffffffff;
    }
    else {
      uStack_40 = *(uint *)((int)this + 0xe38);
    }
    if (param_2 < 2) {
      uVar12 = 0xffffffff;
    }
    else {
      uVar12 = *(uint *)((int)this + 0xe38);
    }
    *(uint *)((int)this + 0xe3c) = param_2;
    uVar5 = (1 << ((byte)param_2 & 0x1f)) - 1;
    *(byte *)((int)this + 0xf66c) = (uVar5 & uStack_40) != (uVar5 & uVar12) | bVar4;
  }
  if (piVar11 == (int *)0x0) {
    cVar3 = '\0';
  }
  else {
    cVar3 = (**(code **)(*piVar11 + 0x44))();
  }
  cVar2 = *(char *)((int)this + 0x7582);
  *(char *)((int)this + 0x7582) = cVar3;
  piVar8 = *(int **)((int)this + 0xfa90);
  *(byte *)((int)this + 0xf66b) = *(byte *)((int)this + 0xf66b) | cVar3 != cVar2;
  if (piVar8 != (int *)0x0) {
    cVar3 = (char)*(undefined4 *)((int)this + 0xfab4) +
            (char)piVar8[0xb] * (char)*(undefined4 *)((int)this + 0xfab8);
    uVar12 = (**(code **)(*piVar8 + 0x84))();
    FUN_1003cdc0(this,uVar12,cVar3);
    cVar3 = (**(code **)(**(int **)((int)this + 0xfa90) + 0x44))();
    if (cVar3 != '\0') {
      piVar8 = *(int **)((int)this + 0xfa90);
      cVar3 = (char)*(undefined4 *)((int)this + 0xfab4) +
              ((char)*(undefined4 *)((int)this + 0xfab8) + (char)piVar8[9]) * (char)piVar8[0xb];
      uVar12 = (**(code **)(*piVar8 + 0x84))();
      FUN_1003cdc0(this,uVar12,cVar3);
    }
  }
  if (piVar11 == (int *)0x0) {
    *(undefined4 *)((int)this + 0xfa78) = *(undefined4 *)((int)this + 0xf7f8);
    *(undefined4 *)((int)this + 0xf864) = 0;
    *(byte *)((int)this + 0xf66b) =
         *(byte *)((int)this + 0xf66b) | *(int *)((int)this + 0xfa90) != 0;
    piVar8 = (int *)0x0;
  }
  else {
    cVar3 = (char)param_4[1] + (char)piVar11[0xb] * (char)param_4[2];
    uVar12 = (**(code **)(*piVar11 + 0x84))();
    FUN_1003cd10(this,uVar12,cVar3);
    cVar3 = (**(code **)(*piVar11 + 0x44))();
    if (cVar3 != '\0') {
      cVar3 = (char)param_4[1] + ((char)piVar11[9] + (char)param_4[2]) * (char)piVar11[0xb];
      uVar12 = (**(code **)(*piVar11 + 0x84))();
      FUN_1003cd10(this,uVar12,cVar3);
    }
    if ((*(int *)((int)this + 0xfa90) == 0) ||
       (*(int *)(&DAT_100d3250 + *(int *)(*(int *)((int)this + 0xfa90) + 0x1c) * 4) !=
        *(int *)(&DAT_100d3250 + piVar11[7] * 4))) {
      bVar4 = 1;
    }
    else {
      bVar4 = 0;
    }
    *(byte *)((int)this + 0xf66d) = *(byte *)((int)this + 0xf66d) | bVar4;
    uVar12 = (**(code **)(*piVar11 + 0x98))(piVar11[0xb] * param_4[2] + param_4[1]);
    iVar9 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1620);
    piVar11 = *(int **)(*(int *)(iVar9 + 0x34) + (uVar12 >> 0x10) * 8);
    (**(code **)(*piVar11 + 0x24))(piVar11,&iStack_28);
    *(int **)((int)this + 0xfa78) =
         (int *)((uVar12 & 0xffff) * *(int *)(iVar9 + 0x18) + (int)apiStack_24[0]);
    *(int *)((int)this + 0xf864) = local_3c[0x1f];
    *(uint *)((int)this + 0xfab4) = param_4[1];
    *(uint *)((int)this + 0xfab8) = param_4[2];
    *(byte *)((int)this + 0xf66b) =
         *(byte *)((int)this + 0xf66b) | *(int *)((int)this + 0xfa90) == 0;
    *(undefined1 *)((int)this + 0xfd9b) = 1;
    piVar8 = local_3c;
    piVar11 = local_3c;
  }
  *(int **)((int)this + 0xfa90) = piVar8;
  if ((int *)local_18[0] != (int *)0x0) {
    piVar11 = (int *)local_18[0];
  }
  FUN_10053a40(this,piVar11);
  FUN_10053bd0(this,piVar11);
  fVar13 = (float10)(**(code **)(*piVar11 + 0x2c))();
  apiStack_24[0] = (int *)(float)fVar13;
  fVar13 = (float10)(**(code **)(*piVar11 + 0x30))();
  if (((float)apiStack_24[0] != *(float *)((int)this + 0x6900)) ||
     ((float)fVar13 != *(float *)((int)this + 0x6904))) {
    *(undefined4 *)((int)this + 0x6908) = 0x3f800000;
    *(undefined4 *)((int)this + 0x690c) = 0x3f800000;
    *(undefined1 *)((int)this + 0xf6a3) = 1;
    *(float *)((int)this + 0x6900) = 1.0 / (float)apiStack_24[0];
    *(float *)((int)this + 0x6904) = 1.0 / (float)fVar13;
  }
  *(undefined1 *)((int)this + 0xf66a) = 1;
  return;
}

