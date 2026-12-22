/*
 * FUN_100121d2 at 100121d2
 * char __thiscall FUN_100121d2(void * this, int * param_1)
 * Address ranges: 100121d2-100125ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100121d2(void *this,int *param_1)

{
  void *pvVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  int extraout_EDX;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int *local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  bVar2 = FUN_10012d82((int)this);
  local_c = CONCAT31(extraout_var,bVar2);
  iVar3 = *(int *)((int)this + 0x40);
  local_10 = (int *)(*(uint *)((int)this + 0x30) & 3);
  local_5 = local_10 != (int *)0x0;
  iVar13 = *(int *)((int)this + 0x44);
  *(int *)((int)this + 0x54) = iVar3;
  *(int *)((int)this + 0x58) = iVar13;
  if (local_10 != (int *)0x0) {
    FUN_10007644(*(void **)((int)this + 0x18),&local_24);
    if (param_1 != (int *)0x0) {
      local_24 = *param_1;
      local_20 = param_1[1];
      local_1c = param_1[2];
      local_18 = param_1[3];
      iVar3 = *(int *)((int)this + 0x40);
      iVar13 = *(int *)((int)this + 0x44);
    }
    *(uint *)((int)this + 0x54) = (uint)(iVar3 * local_24) / local_20;
    *(uint *)((int)this + 0x58) = (uint)(iVar13 * local_1c) / local_18;
  }
  iVar3 = FUN_10012db2((int)this);
  if ((((((char)iVar3 == '\0') && (*(int *)((int)this + 0x28) != 0x15)) &&
       (*(int *)((int)this + 0x28) != 0x19)) && (*(int *)((int)this + 0x28) != 0x20)) ||
     (*(int *)((int)this + 0x34) == 1)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0xffffffff;
  }
  piVar11 = (int *)((int)this + 0x34);
  *(undefined4 *)(*(int *)((int)this + 4) + 0xb4) = uVar7;
  iVar3 = *piVar11;
  piVar5 = *(int **)(*(int *)((int)this + 4) + 0x4c);
  local_10 = piVar5;
  if (iVar3 == 3) {
    FUN_10012d1b((int)this);
    uVar9 = (uint)*(ushort *)(*(int *)((int)this + 4) + 0xe) *
            *(int *)(*(int *)((int)this + 4) + 0x10);
    piVar5 = (int *)FUN_10012e66(uVar9);
    *(int **)((int)this + 0x24) = piVar5;
    if (piVar5 != (int *)0x0) {
      FUN_100d150c(piVar5,0,uVar9);
    }
    param_1._3_1_ = *(int *)((int)this + 0x24) != 0;
  }
  else {
    if (*(int *)(*(int *)((int)this + 4) + 0x50) == 0) {
      param_1 = (int *)0x0;
      if (iVar3 == 1) {
        param_1 = (int *)0x2;
      }
      else if (iVar3 == 2) {
        param_1 = (int *)0x1;
      }
      if (extraout_EDX == 0) {
        uVar7 = (**(code **)(*piVar5 + 0x2c))
                          (*(undefined4 *)((int)this + 0x40),*(undefined4 *)((int)this + 0x44),
                           *(undefined4 *)((int)this + 0x50),1,local_c,param_1);
        *(undefined4 *)(*(int *)((int)this + 4) + 0x50) = uVar7;
      }
      else {
        iVar3 = FUN_10003529(*(int *)(*(int *)((int)this + 0x18) + 0xdf0),
                             *(int *)(*(int *)((int)this + 0x18) + 0xdc8),*(int *)((int)this + 0x38)
                             ,*(int *)((int)this + 0x3c));
        if (((*(char *)(DAT_100e0a74 + 0x958) == '\0') &&
            (uVar7 = FUN_1002b122(*(uint *)((int)this + 0x40)), (char)uVar7 != '\0')) &&
           (uVar7 = FUN_1002b122(*(uint *)((int)this + 0x44)), (char)uVar7 != '\0')) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        piVar5 = local_10;
        *(uint *)(*(int *)((int)this + 4) + 0xb8) =
             *(uint *)(*(int *)((int)this + 4) + 0xb8) & 0xfffffffe | uVar9;
        if ((*(byte *)(*(int *)((int)this + 4) + 0xb8) & 1) == 0) {
          *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x40);
          iVar3 = 1;
          if (*(int *)((int)this + 0x38) != 0) {
            iVar3 = *(int *)((int)this + 0x38);
          }
          *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x44);
        }
        piVar4 = (int *)(**(code **)(*local_10 + 0x28))
                                  (*(undefined4 *)((int)this + 0x54),
                                   *(undefined4 *)((int)this + 0x58),
                                   *(undefined4 *)((int)this + 0x40),
                                   *(undefined4 *)((int)this + 0x44),iVar3,
                                   *(undefined4 *)((int)this + 0x50),1,local_c,param_1);
        *(int **)(*(int *)((int)this + 4) + 0x50) = piVar4;
        if ((piVar4 != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) {
          (**(code **)(*piVar4 + 0x44))();
        }
      }
    }
    param_1._3_1_ = '\0';
    if (*(int *)(*(int *)((int)this + 4) + 0x50) != 0) {
      FUN_10012d1b((int)this);
      pvVar1 = *(void **)((int)this + 4);
      param_1._3_1_ = '\x01';
      if (((*(uint *)((int)pvVar1 + 0xb8) >> 10 & 1) != 0) && (*piVar11 != 1)) {
        if ((*piVar11 == 0) &&
           ((*(int *)(*(int *)((int)this + 0x18) + 0xdc8) == 1 &&
            (*(int *)((int)pvVar1 + 0x20) == 0)))) {
          *(uint *)((int)pvVar1 + 0x34) = *(uint *)((int)pvVar1 + 0x34) | 0x10;
        }
        else {
          param_1._3_1_ = FUN_1002e09e(pvVar1);
        }
      }
      piVar11 = (int *)((int)this + 0x48);
      if (((((*(uint *)((int)this + 0x30) & 0x400) == 0) || (*piVar11 == 0)) &&
          (*(int *)(*(int *)((int)this + 4) + 0x18) == 0)) && (*(int *)((int)this + 0x28) != 0x51))
      {
        uVar10 = 1 << ((byte)*piVar11 & 0x1f);
        uVar9 = 1;
        if (uVar10 < *(uint *)((int)this + 0x44)) {
          uVar9 = *(uint *)((int)this + 0x44) >> ((byte)*piVar11 & 0x1f);
        }
        uVar8 = 1;
        if (uVar10 < *(uint *)((int)this + 0x40)) {
          uVar8 = *(uint *)((int)this + 0x40) >> ((byte)*piVar11 & 0x1f);
        }
        (**(code **)(*piVar5 + 0x80))
                  (*piVar11,*(undefined4 *)((int)this + 0x4c),
                   *(undefined4 *)(*(int *)((int)this + 4) + 0x50),0,0,0,
                   (float)((double)(int)uVar8 + (double)(&DAT_100dac40)[-((int)uVar8 >> 0x1f)]),
                   (float)((double)(int)uVar9 + (double)(&DAT_100dac40)[-((int)uVar9 >> 0x1f)]));
      }
      iVar3 = *(int *)((int)this + 4);
      if (*(char *)(iVar3 + 0x48) != '\0') {
        *(undefined4 *)(iVar3 + 0x38) = 0x102;
        *(undefined4 *)(iVar3 + 0x3c) = 3;
        *(undefined4 *)(iVar3 + 0x40) = 0x102;
        *(undefined4 *)(iVar3 + 0x44) = 4;
      }
    }
  }
  cVar6 = '\0';
  if (param_1._3_1_ != '\0') {
    local_40[0] = *(undefined4 *)((int)this + 0x40);
    local_40[1] = *(undefined4 *)((int)this + 0x44);
    local_40[2] = *(undefined4 *)((int)this + 0x48);
    local_40[3] = *(undefined4 *)((int)this + 0x4c);
    local_30 = 1;
    if (*(int *)((int)this + 0x38) != 0) {
      local_30 = *(undefined4 *)((int)this + 0x38);
    }
    local_2c = local_c;
    local_28 = local_5;
    iVar3 = *(int *)((int)this + 0x50);
    if (((iVar3 == 0x28) || (iVar3 == 0x29)) || ((iVar3 == 0x24 || (local_27 = 0, iVar3 == 0x25))))
    {
      local_27 = 1;
    }
    local_26 = 0;
    puVar12 = local_40;
    puVar14 = (undefined4 *)(*(int *)((int)this + 4) + 100);
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar14 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar14 = puVar14 + 1;
    }
    (**(code **)(*local_10 + 0x20))(&local_24,*(undefined4 *)((int)this + 0x50));
    iVar3 = *(int *)((int)this + 4);
    *(uint *)(iVar3 + 0x80) = (uint)*(byte *)(iVar3 + 0x1e) << 3;
    *(int *)(iVar3 + 0x84) = local_24;
    *(uint *)(iVar3 + 0x88) = local_20;
    *(int *)(iVar3 + 0x8c) = local_1c;
    cVar6 = param_1._3_1_;
  }
  return cVar6;
}

