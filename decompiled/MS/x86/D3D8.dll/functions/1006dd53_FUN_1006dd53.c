/*
 * FUN_1006dd53 at 1006dd53
 * uint __thiscall FUN_1006dd53(void * this, void * param_1, int param_2, int param_3, int param_4, uint param_5, int * param_6, LPRECT param_7, byte * param_8)
 * Address ranges: 1006dd53-1006e7ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1006dd53(void *this,void *param_1,int param_2,int param_3,int param_4,uint param_5,int *param_6,
            LPRECT param_7,byte *param_8)

{
  void *pvVar1;
  undefined3 uVar2;
  void *pvVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte extraout_var;
  uint uVar14;
  uint uVar15;
  byte extraout_var_00;
  uint *puVar16;
  undefined4 extraout_ECX;
  void *this_00;
  undefined4 extraout_ECX_00;
  void *this_01;
  undefined4 extraout_ECX_01;
  void *this_02;
  int extraout_EDX;
  undefined1 uVar17;
  undefined4 unaff_EBX;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  uint *puStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  int iStack_90;
  int iStack_88;
  void *pvStack_84;
  uint uStack_80;
  uint uStack_7c;
  void *local_78;
  uint uStack_74;
  uint uStack_6c;
  uint uStack_68;
  int iStack_60;
  undefined1 local_54 [8];
  undefined1 auStack_4c [48];
  uint uStack_1c;
  
  uVar2 = (undefined3)((uint)unaff_EBX >> 8);
  uVar10 = 0;
  uVar17 = 0;
  local_78 = this;
  iVar7 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x38))
                    (*(int **)((int)param_1 + 0xc),local_54,0);
  if (iVar7 < 0) goto LAB_1006e7c4;
  iStack_88 = *(int *)((int)this + 0x2c) * param_3 + param_2;
  FUN_1006d2ea(this,&iStack_a0,param_2,param_3);
  iVar7 = *param_6;
  uStack_7c = param_6[3];
  uVar14 = param_6[1];
  iStack_a4 = param_6[2];
  bVar5 = 1;
  *param_8 = 1;
  cVar4 = FUN_10030534(*(int *)((int)this + 0x34));
  if (((cVar4 != '\0') &&
      (bVar5 = 1,
      *(char *)(*(int *)((int)this + 0x10) * 0x18 + 0x532 + *(int *)((int)this + 0x40)) == '\0')) &&
     ((iVar7 != 0 || uVar14 != 0 ||
      ((iStack_a4 != iStack_90 || (bVar5 = 1, extraout_EDX != uStack_94 - 1)))))) {
    (**(code **)(**(int **)((int)param_1 + 0xc) + 0x28))(*(int **)((int)param_1 + 0xc),auStack_4c);
    bVar5 = ~(byte)(uStack_1c >> 1) & 1;
    *param_8 = bVar5;
  }
  if ((((*(int *)(*(int *)((int)this + 0x44) + 0x1200) == 0) && (iStack_60 == 4)) &&
      (cVar4 = FUN_10030534(*(int *)((int)this + 0x34)), cVar4 == '\0')) &&
     (cVar4 = FUN_100a0073(*(void **)(*(int *)((int)this + 0x40) + 0x176c0)), cVar4 != '\0')) {
    uVar8 = FUN_1006c270(param_1,iStack_88);
    if ((char)uVar8 != '\0') {
      iStack_b4 = 0;
      uStack_bc = 0;
      FUN_1006d3ad(this,param_2,param_3,&iStack_b4,&uStack_bc,(uint *)0x0);
      uVar10 = CONCAT31(uVar2,1);
      if (iVar7 != 0) {
        puVar18 = (undefined4 *)(iStack_9c * iVar7 + param_4 + uVar14 * param_5);
        uStack_ac = uVar14 + 1;
        iVar9 = iStack_a4;
        if (uStack_7c != uVar14) {
          iVar9 = iStack_90;
        }
        FUN_1006d36c((int *)&local_78,iVar7,uVar14,iVar9,uStack_ac,uStack_98,uStack_94);
        uVar10 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                           (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar18,param_5,0);
        uVar15 = uStack_bc;
        uStack_b8 = (uint)local_78 / uStack_98;
        uVar10 = uVar10 >> 0x1f ^ 1;
        uVar11 = uStack_74 / uStack_94;
        uVar12 = uStack_68 / uStack_94;
        uVar14 = uStack_ac;
        uStack_a8 = uVar10;
        if (iStack_b4 != 0) {
          puVar19 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uVar11 + iStack_b4);
          uVar13 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar13 - param_5 == 0)) {
            FUN_100aee10(puVar19,puVar18,(uVar12 - uVar11) * param_5);
            uVar14 = uStack_ac;
          }
          else {
            for (; uStack_ac = uVar14, uStack_a8 = uVar10, (int)uVar11 < (int)uVar12;
                uVar11 = uVar11 + 1) {
              FUN_100aee10(puVar19,puVar18,uVar13);
              puVar18 = (undefined4 *)((int)puVar18 + param_5);
              puVar19 = (undefined4 *)((int)puVar19 + uVar15);
              uVar10 = uStack_a8;
              this = pvStack_84;
              uVar14 = uStack_ac;
            }
          }
        }
      }
      if (uVar14 < uStack_7c) {
        puVar18 = (undefined4 *)(uVar14 * param_5 + param_4);
        uVar11 = uStack_7c;
        if (iStack_a4 == iStack_90) {
          uVar11 = uStack_7c + 1;
        }
        FUN_1006d36c((int *)&local_78,0,uVar14,iStack_90,uVar11,uStack_98,uStack_94);
        (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                  (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar18,param_5,0);
        uVar10 = CONCAT31((int3)(uVar10 >> 8),(byte)uVar10 & (extraout_var >> 7 ^ 1));
        uStack_b8 = (uint)local_78 / uStack_98;
        uVar14 = uStack_74 / uStack_94;
        uVar11 = uStack_68 / uStack_94;
        uStack_a8 = uVar10;
        if (iStack_b4 != 0) {
          puVar19 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uVar14 + iStack_b4);
          uVar15 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar15 - param_5 == 0)) {
            FUN_100aee10(puVar19,puVar18,(uVar11 - uVar14) * param_5);
          }
          else {
            for (; uStack_a8 = uVar10, (int)uVar14 < (int)uVar11; uVar14 = uVar14 + 1) {
              FUN_100aee10(puVar19,puVar18,uVar15);
              puVar18 = (undefined4 *)((int)puVar18 + param_5);
              puVar19 = (undefined4 *)((int)puVar19 + uStack_bc);
              uVar10 = uStack_a8;
              this = pvStack_84;
            }
          }
        }
        uVar14 = uStack_7c;
        if (iStack_a4 == iStack_90) {
          uVar14 = uStack_7c + 1;
        }
      }
      if (uStack_7c == uVar14) {
        puVar18 = (undefined4 *)(uVar14 * param_5 + param_4);
        FUN_1006d36c((int *)&local_78,0,uVar14,iStack_a4,uStack_7c + 1,uStack_98,uStack_94);
        (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                  (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar18,param_5,0);
        uVar10 = CONCAT31((int3)(uVar10 >> 8),(byte)uVar10 & (extraout_var_00 >> 7 ^ 1));
        uStack_b8 = (uint)local_78 / uStack_98;
        uStack_74 = uStack_74 / uStack_94;
        uStack_68 = uStack_68 / uStack_94;
        uStack_a8 = uVar10;
        if (iStack_b4 != 0) {
          puVar19 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uStack_74 + iStack_b4);
          uVar14 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar14 - param_5 == 0)) {
            FUN_100aee10(puVar19,puVar18,(uStack_68 - uStack_74) * param_5);
          }
          else {
            for (; uStack_a8 = uVar10, (int)uStack_74 < (int)uStack_68; uStack_74 = uStack_74 + 1) {
              FUN_100aee10(puVar19,puVar18,uVar14);
              puVar18 = (undefined4 *)((int)puVar18 + param_5);
              puVar19 = (undefined4 *)((int)puVar19 + uStack_bc);
              uVar10 = uStack_a8;
              this = pvStack_84;
            }
          }
        }
      }
      goto LAB_1006e785;
    }
  }
  else {
    uVar10 = CONCAT31(uVar2,1);
    if (bVar5 == 0) {
      uStack_a8 = uVar10;
      uVar8 = FUN_1006d23d(this);
      uVar10 = CONCAT31(uVar2,(char)uVar8);
      uStack_a8 = uVar10;
      if ((char)uVar8 == '\0') goto LAB_1006e792;
    }
    uStack_b8 = (*(int *)((int)this + 0x24) + param_3) * *(int *)((int)this + 0x2c) + param_2;
    pvVar1 = *(void **)(*(int *)((int)this + 0x44) + 0x1344);
    iStack_b4 = 0;
    uStack_bc = 0;
    uStack_a8 = uVar10;
    FUN_1006d3ad(this,param_2,param_3,&iStack_b4,&uStack_bc,(uint *)0x0);
    uVar11 = uStack_a8;
    if (iVar7 != 0) {
      puVar16 = (uint *)(iStack_9c * iVar7 + param_4 + uVar14 * param_5);
      uStack_80 = uVar14 + 1;
      iVar9 = iStack_a4;
      if (uStack_7c != uVar14) {
        iVar9 = iStack_90;
      }
      FUN_1006d36c((int *)&local_78,iVar7,uVar14,iVar9,uStack_80,uStack_98,uStack_94);
      if (bVar5 != 0) {
        bVar5 = FUN_1006d51b(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,puVar16,
                             param_5,extraout_ECX,0);
        bVar5 = (byte)uVar10 & bVar5;
        cVar4 = FUN_1006d2d8((int)this);
        if (cVar4 != '\0') {
          bVar6 = FUN_1006d51b(this_00,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar16,param_5,this_00,1);
          bVar5 = bVar5 & bVar6;
        }
        uVar10 = CONCAT31((int3)(uVar10 >> 8),bVar5);
        uStack_a8 = uVar10;
      }
      pvVar3 = pvStack_84;
      uStack_ac = (uint)local_78 / uStack_98;
      uVar15 = uStack_74 / uStack_94;
      uVar12 = uStack_68 / uStack_94;
      uVar14 = uStack_80;
      uVar11 = uVar10;
      if (iStack_b4 != 0) {
        puVar18 = (undefined4 *)(iStack_9c * uStack_ac + uStack_bc * uVar15 + iStack_b4);
        uVar13 = (uStack_6c / uStack_98 - uStack_ac) * iStack_9c;
        this = pvStack_84;
        if ((param_5 == uStack_bc) && (uVar13 - param_5 == 0)) {
          FUN_100aee10(puVar18,puVar16,(uVar12 - uVar15) * param_5);
          this = pvVar3;
          uVar14 = uStack_80;
        }
        else {
          for (; uVar11 = uVar10, pvStack_84 = this, uStack_80 = uVar14, (int)uVar15 < (int)uVar12;
              uVar15 = uVar15 + 1) {
            FUN_100aee10(puVar18,puVar16,uVar13);
            puVar16 = (uint *)((int)puVar16 + param_5);
            puVar18 = (undefined4 *)((int)puVar18 + uStack_bc);
            uVar10 = uStack_a8;
            this = pvStack_84;
            uVar14 = uStack_80;
          }
        }
      }
    }
    uStack_a8 = uVar11;
    if (uVar14 < uStack_7c) {
      puVar16 = (uint *)(uVar14 * param_5 + param_4);
      uVar11 = uStack_7c;
      if (iStack_a4 == iStack_90) {
        uVar11 = uStack_7c + 1;
      }
      FUN_1006d36c((int *)&local_78,0,uVar14,iStack_90,uVar11,uStack_98,uStack_94);
      uVar11 = uVar10;
      if (*param_8 != 0) {
        bVar5 = FUN_1006d51b(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,puVar16,
                             param_5,extraout_ECX_00,0);
        bVar5 = (byte)uVar10 & bVar5;
        cVar4 = FUN_1006d2d8((int)this);
        if (cVar4 != '\0') {
          bVar6 = FUN_1006d51b(this_01,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar16,param_5,this_01,1);
          bVar5 = bVar5 & bVar6;
        }
        uVar11 = CONCAT31((int3)(uVar10 >> 8),bVar5);
        uStack_a8 = uVar11;
      }
      puStack_b0 = (uint *)((uint)local_78 / uStack_98);
      uVar14 = uStack_74 / uStack_94;
      uVar15 = uStack_68 / uStack_94;
      uVar10 = uVar11;
      if (iStack_b4 != 0) {
        puVar18 = (undefined4 *)(uStack_bc * uVar14 + iStack_9c * (int)puStack_b0 + iStack_b4);
        uVar12 = (uStack_6c / uStack_98 - (int)puStack_b0) * iStack_9c;
        if ((param_5 == uStack_bc) && (uVar12 == param_5)) {
          FUN_100aee10(puVar18,puVar16,(uVar15 - uVar14) * param_5);
        }
        else {
          for (; (int)uVar14 < (int)uVar15; uVar14 = uVar14 + 1) {
            FUN_100aee10(puVar18,puVar16,uVar12);
            puVar16 = (uint *)((int)puVar16 + param_5);
            puVar18 = (undefined4 *)((int)puVar18 + uStack_bc);
            uVar10 = uStack_a8;
            this = pvStack_84;
          }
        }
      }
      uVar14 = uStack_7c;
      if (iStack_a4 == iStack_90) {
        uVar10 = uVar11 & 0xff;
        uVar14 = uStack_7c + 1;
      }
    }
    if (uStack_7c == uVar14) {
      puStack_b0 = (uint *)(uVar14 * param_5 + param_4);
      FUN_1006d36c((int *)&local_78,0,uVar14,iStack_a4,uStack_7c + 1,uStack_98,uStack_94);
      puVar16 = puStack_b0;
      bVar5 = (byte)uVar10;
      uVar10 = CONCAT31((int3)((uint)extraout_ECX_01 >> 8),bVar5);
      if (*param_8 != 0) {
        bVar6 = FUN_1006d51b(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                             puStack_b0,param_5,uVar10,0);
        bVar5 = bVar5 & bVar6;
        cVar4 = FUN_1006d2d8((int)this);
        if (cVar4 == '\0') {
          uVar10 = (uint)bVar5;
        }
        else {
          bVar6 = FUN_1006d51b(this_02,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar16,param_5,this_02,1);
          bVar5 = bVar6 & bVar5;
          uVar10 = (uint)bVar5;
        }
      }
      uStack_80 = (uint)local_78 / uStack_98;
      uVar11 = uStack_74 / uStack_94;
      uStack_b8 = uStack_6c / uStack_98;
      uVar14 = uStack_68 / uStack_94;
      uVar10 = uVar10 & 0xff;
      if (iStack_b4 != 0) {
        puVar18 = (undefined4 *)(iStack_9c * uStack_80 + uStack_bc * uVar11 + iStack_b4);
        uStack_b8 = (uStack_b8 - uStack_80) * iStack_9c;
        this = pvStack_84;
        if ((param_5 == uStack_bc) && (uStack_b8 - param_5 == 0)) {
          FUN_100aee10(puVar18,puVar16,(uVar14 - uVar11) * param_5);
          uVar10 = (uint)bVar5;
        }
        else {
          uVar10 = (uint)bVar5;
          if ((int)uVar11 < (int)uVar14) {
            do {
              FUN_100aee10(puVar18,puVar16,uStack_b8);
              puVar16 = (uint *)((int)puVar16 + param_5);
              puVar18 = (undefined4 *)((int)puVar18 + uStack_bc);
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < (int)uVar14);
            uVar10 = (uint)bVar5;
            this = pvStack_84;
          }
        }
      }
    }
LAB_1006e785:
    FUN_1006d4cc(this,param_2,param_3);
  }
LAB_1006e792:
  uVar17 = (undefined1)uVar10;
  uVar10 = *(uint *)((int)this + 0x14) >> ((byte)param_2 & 0x1f);
  if (uVar10 == 0) {
    uVar10 = 1;
  }
  iVar7 = SetRect(param_7,0,param_6[1] * uStack_94,uVar10,(param_6[3] + 1) * uStack_94);
LAB_1006e7c4:
  return CONCAT31((int3)((uint)iVar7 >> 8),uVar17);
}

