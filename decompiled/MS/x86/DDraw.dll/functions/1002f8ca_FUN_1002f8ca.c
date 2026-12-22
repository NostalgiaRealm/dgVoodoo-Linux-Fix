/*
 * FUN_1002f8ca at 1002f8ca
 * undefined1 __thiscall FUN_1002f8ca(void * this, undefined4 param_1, uint param_2, byte param_3, char param_4, byte param_5, byte param_6)
 * Address ranges: 1002f8ca-1002ff06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall
FUN_1002f8ca(void *this,undefined4 param_1,uint param_2,byte param_3,char param_4,byte param_5,
            byte param_6)

{
  void *pvVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  void *pvVar14;
  uint *puVar15;
  bool bVar16;
  uint local_d4 [6];
  undefined4 local_bc;
  uint local_6c;
  uint local_68;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  byte local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  void *local_14;
  int *local_10;
  byte local_9;
  uint local_8;
  
  local_9 = 0;
  iVar4 = *(int *)((int)this + 4);
  puVar12 = (uint *)((int)this + 0x150);
  puVar15 = local_d4;
  for (iVar9 = 0x1f; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar15 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar15 = puVar15 + 1;
  }
  local_24 = *(int **)(iVar4 + 0x4c);
  local_30 = *(undefined4 *)(iVar4 + 0x70);
  local_14 = this;
  local_28 = 0;
  bVar16 = param_2 == 0;
  if (param_2 != 0) {
    local_20 = local_d4[3];
    local_8 = local_6c;
    local_1c = local_d4[2];
    uVar11 = local_6c;
    do {
      pvVar1 = local_14;
      if ((uVar11 & 0x1000) == 0) {
        uVar11 = uVar11 & 0xffff7dc3;
        if (local_28 == 0) {
          local_9 = 1;
          local_8 = uVar11 | 0x8238;
          local_6c = uVar11 | 0x8238;
          goto LAB_1002fad8;
        }
        if (local_28 == 1) {
          local_d4[1] = local_d4[1] & 0xffffffdf;
          uVar11 = uVar11 | 0x14;
          local_6c = uVar11;
          local_8 = uVar11;
        }
        else {
          local_d4[1] = local_d4[1] & 0xffffffdf;
          uVar11 = uVar11 | 0x10;
          local_8 = uVar11;
          local_6c = uVar11;
          if (local_28 == 0) goto LAB_1002fad8;
        }
LAB_1002f9d9:
        local_18 = -(uint)((uVar11 & 0x1000) != 0) & local_28;
        if (local_18 == 0) {
          local_10 = (int *)0x0;
        }
        else {
          local_10 = *(int **)(*(int *)((int)pvVar1 + 4) + 0x50);
        }
        puVar3 = FUN_100221ad(*(undefined4 *)((int)this + 0x100),*(undefined4 *)((int)this + 0xf8),
                              (undefined4 *)0x0,local_24,*(int *)((int)this + 0xfc),local_10,
                              (undefined2 *)
                              (&DAT_1006c42c + *(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x230)
                              ,local_d4,*(undefined4 *)((int)pvVar1 + 0x1cc),local_18,local_30,
                              *(int *)((int)this + 0x1d4) + local_28,
                              *(undefined1 *)(*(int *)((int)pvVar1 + 4) + 0x48),
                              *(byte *)(*(int *)((int)pvVar1 + 4) + 200) & 1);
        local_10 = (int *)((int)pvVar1 + 0x110);
        *local_10 = (int)puVar3;
        pvVar14 = local_14;
        if (puVar3 == (undefined4 *)0x0) goto LAB_1002fef8;
        cVar2 = FUN_10029e7f(puVar3,param_1);
        if (cVar2 == '\0') {
LAB_1002fea0:
          piVar6 = local_10;
          puVar3 = (undefined4 *)*local_10;
          if (puVar3 != (undefined4 *)0x0) {
            FUN_10029b5e(puVar3);
            FUN_10061061(puVar3);
          }
          *piVar6 = 0;
          pvVar14 = local_14;
          goto LAB_1002fef8;
        }
        iVar4 = (**(code **)(*(int *)*local_10 + 0x34))(param_1,(int)pvVar1 + 0x114,0);
        if (iVar4 < 0) {
          FUN_10029eb2((void *)*local_10);
          goto LAB_1002fea0;
        }
        *(void **)(*local_10 + 0x10c) = pvVar1;
        *(undefined1 *)(*local_10 + 0x32) = 1;
        local_14 = (void *)*local_10;
        puVar12 = (uint *)(*local_10 + 0x1b8);
        *puVar12 = *puVar12 | 8;
      }
      else {
        if (local_28 != 0) {
          uVar11 = uVar11 & 0xfffdfff7;
          local_d4[3] = 1;
          if (local_20 >> 1 != 0) {
            local_d4[3] = local_20 >> 1;
          }
          local_bc = 0;
          local_d4[2] = 1;
          if (local_1c >> 1 != 0) {
            local_d4[2] = local_1c >> 1;
          }
          local_6c = uVar11;
          local_20 = local_d4[3];
          local_1c = local_d4[2];
          local_8 = uVar11;
          if (((*(uint *)((int)this + 0x1bc) & 0x200) != 0) ||
             (cVar2 = (**(code **)(**(int **)((int)this + 0xfc) + 0x30))(), cVar2 == '\0')) {
            local_68 = local_68 | 0x10000;
          }
          goto LAB_1002f9d9;
        }
LAB_1002fad8:
        iVar4 = *(int *)((int)this + 4);
        puVar12 = local_d4;
        puVar15 = (uint *)((int)this + 0x150);
        for (iVar9 = 0x1f; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar15 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
        }
        uVar11 = *(uint *)(iVar4 + 200);
        *(uint *)(iVar4 + 200) = ((uint)local_9 * 2 ^ uVar11) & 2 ^ uVar11;
        local_10 = (int *)FUN_10031c29((int)this);
        iVar4 = *(int *)((int)this + 4);
        if (*(int *)(iVar4 + 0x50) == 0) {
          FUN_10024da1(*(int *)((int)this + 0xfc));
          if (((*(uint *)((int)this + 0x1b8) & 0x200) == 0) ||
             ((local_50 == local_4c && (local_48 == local_44)))) {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          uVar11 = (uint)param_3 | (uint)param_5 * 2 | (uint)param_6 << 2;
          local_2c = CONCAT31(local_2c._1_3_,cVar2);
          if ((*(uint *)((int)this + 0x1b8) & 0x2001) == 0 && cVar2 == '\0') {
            if (param_6 != 0) {
              FUN_10004dae(local_20,local_1c);
            }
            uVar5 = FUN_10031e39((int)this + 0x150);
            piVar6 = (int *)(**(code **)(*local_24 + 0x2c))
                                      (local_20,local_1c,*(undefined4 *)((int)this + 0x1cc),
                                       extraout_EDX,uVar5,uVar11);
          }
          else {
            piVar6 = &local_50;
            uVar5 = local_2c;
            iVar9 = FUN_10031e39((int)this + 0x150);
            FUN_10031152(this,&local_40,local_20,local_1c,iVar9,piVar6,(char)uVar5);
            *(uint *)(iVar4 + 200) =
                 ((uint)local_34 ^ *(uint *)(iVar4 + 200)) & 1 ^ *(uint *)(iVar4 + 200);
            if (param_6 != 0) {
              FUN_10004dae(local_40,local_3c);
            }
            uVar5 = FUN_10031e39((int)this + 0x150);
            piVar6 = (int *)(**(code **)(*local_24 + 0x28))
                                      (local_40,local_3c,local_20,local_1c,local_38,
                                       *(undefined4 *)((int)this + 0x1cc),extraout_EDX_00,uVar5,
                                       uVar11);
            if (((char)local_2c != '\0') && (piVar6 != (int *)0x0)) {
              (**(code **)(*piVar6 + 0x44))();
            }
          }
          *(int **)(*(int *)((int)this + 4) + 0x50) = piVar6;
        }
        pvVar1 = *(void **)((int)this + 4);
        pvVar14 = local_14;
        if (*(int *)((int)pvVar1 + 0x50) == 0) goto LAB_1002fef8;
        if (*(int *)((int)pvVar1 + 0xcc) == 0) {
          if ((param_3 == 0) || (local_18 = 4, param_4 != '\0')) {
            local_18 = 1;
          }
          uVar11 = FUN_100310a5((int)this + 0x150);
          FUN_10031065(extraout_ECX);
          iVar4 = FUN_1003101c(extraout_ECX_00);
          FUN_10004dc7(pvVar1,*(int *)((int)this + 0x15c),*(uint *)((int)this + 0x158),
                       extraout_ECX_01,*(uint *)((int)this + 0x1a4),iVar4,extraout_EDX_01,uVar11,
                       extraout_ECX_01,local_18);
          *(undefined1 *)((int)pvVar1 + 0x1f) = 0;
        }
        local_18 = *(uint *)((int)this + 0x1bc) >> 9 & 0xffffff01;
        FUN_1002f7fc(this,'\0');
        piVar6 = local_10;
        uVar11 = local_8;
        if ((*(uint *)((int)this + 0x154) >> 0xb & 1) == 0) {
          if ((char)local_18 == '\0') {
            if (((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) &&
               (piVar13 = (int *)0x0, local_10 != (int *)0x0)) {
              do {
                uVar7 = *(uint *)((int)this + 0x158) >> ((byte)piVar13 & 0x1f);
                uVar10 = *(uint *)((int)this + 0x15c) >> ((byte)piVar13 & 0x1f);
                uVar11 = 1;
                if (uVar7 != 0) {
                  uVar11 = uVar7;
                }
                uVar7 = 1;
                if (uVar10 != 0) {
                  uVar7 = uVar10;
                }
                (**(code **)(*local_24 + 0x80))
                          (piVar13,local_30,*(undefined4 *)(*(int *)((int)this + 4) + 0x50),0,0,0,
                           (float)((double)(int)uVar7 +
                                  (double)(&DAT_10067520)[-((int)uVar7 >> 0x1f)]),
                           (float)((double)(int)uVar11 +
                                  (double)(&DAT_10067520)[-((int)uVar11 >> 0x1f)]));
                piVar13 = (int *)((int)piVar13 + 1);
                uVar11 = local_8;
              } while (piVar13 < piVar6);
            }
          }
          else {
LAB_1002fdb6:
            if ((((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) &&
                ((*(uint *)((int)this + 0x1bc) & 0xfc00) == 0)) &&
               (piVar13 = (int *)0x0, local_10 != (int *)0x0)) {
              do {
                uVar7 = *(uint *)((int)this + 0x158) >> ((byte)piVar13 & 0x1f);
                uVar10 = *(uint *)((int)this + 0x15c) >> ((byte)piVar13 & 0x1f);
                uVar11 = 1;
                if (uVar7 != 0) {
                  uVar11 = uVar7;
                }
                uVar7 = 1;
                if (uVar10 != 0) {
                  uVar7 = uVar10;
                }
                (**(code **)(*local_24 + 0x80))
                          (piVar13,local_30,*(undefined4 *)(*(int *)((int)this + 4) + 0x50),
                           *(undefined4 *)((int)this + 0x178),0,0,
                           (float)((double)(int)uVar7 +
                                  (double)(&DAT_10067520)[-((int)uVar7 >> 0x1f)]),
                           (float)((double)(int)uVar11 +
                                  (double)(&DAT_10067520)[-((int)uVar11 >> 0x1f)]));
                piVar13 = (int *)((int)piVar13 + 1);
                uVar11 = local_8;
              } while (piVar13 < piVar6);
            }
          }
        }
        else if ((char)local_18 != '\0') goto LAB_1002fdb6;
      }
      local_28 = local_28 + 1;
    } while (local_28 < param_2);
    bVar16 = local_28 == param_2;
  }
  uVar8 = 1;
  pvVar14 = local_14;
  if (!bVar16) {
LAB_1002fef8:
    for (; pvVar14 != (void *)0x0; pvVar14 = *(void **)((int)pvVar14 + 0x10c)) {
      if (*(void **)((int)pvVar14 + 0x110) != (void *)0x0) {
        FUN_10029eb2(*(void **)((int)pvVar14 + 0x110));
        puVar3 = *(undefined4 **)((int)pvVar14 + 0x110);
        if (puVar3 != (undefined4 *)0x0) {
          FUN_10029b5e(puVar3);
          FUN_10061061(puVar3);
        }
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}

