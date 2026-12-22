/*
 * FUN_10083b36 at 10083b36
 * uint __thiscall FUN_10083b36(void * this, void * param_1, int param_2, int param_3, int param_4, uint param_5, int * param_6, LPRECT param_7, byte * param_8)
 * Address ranges: 10083b36-100845b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10083b36(void *this,void *param_1,int param_2,int param_3,int param_4,uint param_5,int *param_6,
            LPRECT param_7,byte *param_8)

{
  void *pvVar1;
  undefined3 uVar2;
  void *pvVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte extraout_var;
  uint uVar15;
  uint uVar16;
  byte extraout_var_00;
  uint *puVar17;
  undefined4 extraout_ECX;
  void *this_00;
  undefined4 extraout_ECX_00;
  void *this_01;
  undefined4 extraout_ECX_01;
  void *this_02;
  int extraout_EDX;
  undefined1 uVar18;
  undefined4 unaff_EBX;
  undefined4 *puVar19;
  undefined4 *puVar20;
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
  uVar11 = 0;
  uVar18 = 0;
  local_78 = this;
  iVar8 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x38))
                    (*(int **)((int)param_1 + 0xc),local_54,0);
  if (iVar8 < 0) goto LAB_100845a7;
  iStack_88 = *(int *)((int)this + 0x2c) * param_3 + param_2;
  FUN_100830cd(this,&iStack_a0,param_2,param_3);
  iVar8 = *param_6;
  uStack_7c = param_6[3];
  uVar15 = param_6[1];
  iStack_a4 = param_6[2];
  bVar6 = 1;
  *param_8 = 1;
  cVar4 = FUN_1003a029(*(int *)((int)this + 0x34));
  if (((cVar4 != '\0') &&
      (bVar6 = 1,
      *(char *)(*(int *)((int)this + 0x10) * 0x18 + 0x532 + *(int *)((int)this + 0x40)) == '\0')) &&
     ((iVar8 != 0 || uVar15 != 0 ||
      ((iStack_a4 != iStack_90 || (bVar6 = 1, extraout_EDX != uStack_94 - 1)))))) {
    (**(code **)(**(int **)((int)param_1 + 0xc) + 0x28))(*(int **)((int)param_1 + 0xc),auStack_4c);
    bVar6 = ~(byte)(uStack_1c >> 1) & 1;
    *param_8 = bVar6;
  }
  if ((((*(int *)(*(int *)((int)this + 0x44) + 0x1200) == 0) && (iStack_60 == 4)) &&
      (cVar4 = FUN_1003a029(*(int *)((int)this + 0x34)), cVar4 == '\0')) &&
     (cVar4 = FUN_100c24b2(*(void **)(*(int *)((int)this + 0x40) + 0x176c0)), cVar4 != '\0')) {
    uVar9 = FUN_10081d9a(param_1,iStack_88);
    if ((char)uVar9 != '\0') {
      iStack_b4 = 0;
      uStack_bc = 0;
      FUN_10083190(this,param_2,param_3,&iStack_b4,&uStack_bc,(uint *)0x0);
      uVar11 = CONCAT31(uVar2,1);
      if (iVar8 != 0) {
        puVar19 = (undefined4 *)(iStack_9c * iVar8 + param_4 + uVar15 * param_5);
        uStack_ac = uVar15 + 1;
        iVar10 = iStack_a4;
        if (uStack_7c != uVar15) {
          iVar10 = iStack_90;
        }
        FUN_1008314f((int *)&local_78,iVar8,uVar15,iVar10,uStack_ac,uStack_98,uStack_94);
        uVar11 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                           (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar19,param_5,0);
        uVar16 = uStack_bc;
        uStack_b8 = (uint)local_78 / uStack_98;
        uVar11 = uVar11 >> 0x1f ^ 1;
        uVar12 = uStack_74 / uStack_94;
        uVar13 = uStack_68 / uStack_94;
        uVar15 = uStack_ac;
        uStack_a8 = uVar11;
        if (iStack_b4 != 0) {
          puVar20 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uVar12 + iStack_b4);
          uVar14 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar14 - param_5 == 0)) {
            FUN_100d1540(puVar20,puVar19,(uVar13 - uVar12) * param_5);
            uVar15 = uStack_ac;
          }
          else {
            for (; uStack_ac = uVar15, uStack_a8 = uVar11, (int)uVar12 < (int)uVar13;
                uVar12 = uVar12 + 1) {
              FUN_100d1540(puVar20,puVar19,uVar14);
              puVar19 = (undefined4 *)((int)puVar19 + param_5);
              puVar20 = (undefined4 *)((int)puVar20 + uVar16);
              uVar11 = uStack_a8;
              this = pvStack_84;
              uVar15 = uStack_ac;
            }
          }
        }
      }
      if (uVar15 < uStack_7c) {
        puVar19 = (undefined4 *)(uVar15 * param_5 + param_4);
        uVar12 = uStack_7c;
        if (iStack_a4 == iStack_90) {
          uVar12 = uStack_7c + 1;
        }
        FUN_1008314f((int *)&local_78,0,uVar15,iStack_90,uVar12,uStack_98,uStack_94);
        (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                  (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar19,param_5,0);
        uVar11 = CONCAT31((int3)(uVar11 >> 8),(byte)uVar11 & (extraout_var >> 7 ^ 1));
        uStack_b8 = (uint)local_78 / uStack_98;
        uVar15 = uStack_74 / uStack_94;
        uVar12 = uStack_68 / uStack_94;
        uStack_a8 = uVar11;
        if (iStack_b4 != 0) {
          puVar20 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uVar15 + iStack_b4);
          uVar16 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar16 - param_5 == 0)) {
            FUN_100d1540(puVar20,puVar19,(uVar12 - uVar15) * param_5);
          }
          else {
            for (; uStack_a8 = uVar11, (int)uVar15 < (int)uVar12; uVar15 = uVar15 + 1) {
              FUN_100d1540(puVar20,puVar19,uVar16);
              puVar19 = (undefined4 *)((int)puVar19 + param_5);
              puVar20 = (undefined4 *)((int)puVar20 + uStack_bc);
              uVar11 = uStack_a8;
              this = pvStack_84;
            }
          }
        }
        uVar15 = uStack_7c;
        if (iStack_a4 == iStack_90) {
          uVar15 = uStack_7c + 1;
        }
      }
      if (uStack_7c == uVar15) {
        puVar19 = (undefined4 *)(uVar15 * param_5 + param_4);
        FUN_1008314f((int *)&local_78,0,uVar15,iStack_a4,uStack_7c + 1,uStack_98,uStack_94);
        (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                  (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar19,param_5,0);
        uVar11 = CONCAT31((int3)(uVar11 >> 8),(byte)uVar11 & (extraout_var_00 >> 7 ^ 1));
        uStack_b8 = (uint)local_78 / uStack_98;
        uStack_74 = uStack_74 / uStack_94;
        uStack_68 = uStack_68 / uStack_94;
        uStack_a8 = uVar11;
        if (iStack_b4 != 0) {
          puVar20 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uStack_74 + iStack_b4);
          uVar15 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar15 - param_5 == 0)) {
            FUN_100d1540(puVar20,puVar19,(uStack_68 - uStack_74) * param_5);
          }
          else {
            for (; uStack_a8 = uVar11, (int)uStack_74 < (int)uStack_68; uStack_74 = uStack_74 + 1) {
              FUN_100d1540(puVar20,puVar19,uVar15);
              puVar19 = (undefined4 *)((int)puVar19 + param_5);
              puVar20 = (undefined4 *)((int)puVar20 + uStack_bc);
              uVar11 = uStack_a8;
              this = pvStack_84;
            }
          }
        }
      }
      goto LAB_10084568;
    }
  }
  else {
    uVar11 = CONCAT31(uVar2,1);
    if (bVar6 == 0) {
      uStack_a8 = uVar11;
      bVar5 = FUN_10083015(this);
      uVar11 = CONCAT31(uVar2,bVar5);
      uStack_a8 = uVar11;
      if (!bVar5) goto LAB_10084575;
    }
    uStack_b8 = (*(int *)((int)this + 0x24) + param_3) * *(int *)((int)this + 0x2c) + param_2;
    pvVar1 = *(void **)(*(int *)((int)this + 0x44) + 0x1344);
    iStack_b4 = 0;
    uStack_bc = 0;
    uStack_a8 = uVar11;
    FUN_10083190(this,param_2,param_3,&iStack_b4,&uStack_bc,(uint *)0x0);
    uVar12 = uStack_a8;
    if (iVar8 != 0) {
      puVar17 = (uint *)(iStack_9c * iVar8 + param_4 + uVar15 * param_5);
      uStack_80 = uVar15 + 1;
      iVar10 = iStack_a4;
      if (uStack_7c != uVar15) {
        iVar10 = iStack_90;
      }
      FUN_1008314f((int *)&local_78,iVar8,uVar15,iVar10,uStack_80,uStack_98,uStack_94);
      if (bVar6 != 0) {
        bVar6 = FUN_100832fe(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,puVar17,
                             param_5,extraout_ECX,0);
        bVar6 = (byte)uVar11 & bVar6;
        iVar8 = FUN_100830b0((int)this);
        if ((char)iVar8 != '\0') {
          bVar7 = FUN_100832fe(this_00,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar17,param_5,this_00,1);
          bVar6 = bVar6 & bVar7;
        }
        uVar11 = CONCAT31((int3)(uVar11 >> 8),bVar6);
        uStack_a8 = uVar11;
      }
      pvVar3 = pvStack_84;
      uStack_ac = (uint)local_78 / uStack_98;
      uVar16 = uStack_74 / uStack_94;
      uVar13 = uStack_68 / uStack_94;
      uVar15 = uStack_80;
      uVar12 = uVar11;
      if (iStack_b4 != 0) {
        puVar19 = (undefined4 *)(iStack_9c * uStack_ac + uStack_bc * uVar16 + iStack_b4);
        uVar14 = (uStack_6c / uStack_98 - uStack_ac) * iStack_9c;
        this = pvStack_84;
        if ((param_5 == uStack_bc) && (uVar14 - param_5 == 0)) {
          FUN_100d1540(puVar19,puVar17,(uVar13 - uVar16) * param_5);
          this = pvVar3;
          uVar15 = uStack_80;
        }
        else {
          for (; uVar12 = uVar11, pvStack_84 = this, uStack_80 = uVar15, (int)uVar16 < (int)uVar13;
              uVar16 = uVar16 + 1) {
            FUN_100d1540(puVar19,puVar17,uVar14);
            puVar17 = (uint *)((int)puVar17 + param_5);
            puVar19 = (undefined4 *)((int)puVar19 + uStack_bc);
            uVar11 = uStack_a8;
            this = pvStack_84;
            uVar15 = uStack_80;
          }
        }
      }
    }
    uStack_a8 = uVar12;
    if (uVar15 < uStack_7c) {
      puVar17 = (uint *)(uVar15 * param_5 + param_4);
      uVar12 = uStack_7c;
      if (iStack_a4 == iStack_90) {
        uVar12 = uStack_7c + 1;
      }
      FUN_1008314f((int *)&local_78,0,uVar15,iStack_90,uVar12,uStack_98,uStack_94);
      uVar12 = uVar11;
      if (*param_8 != 0) {
        bVar6 = FUN_100832fe(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,puVar17,
                             param_5,extraout_ECX_00,0);
        bVar6 = (byte)uVar11 & bVar6;
        iVar8 = FUN_100830b0((int)this);
        if ((char)iVar8 != '\0') {
          bVar7 = FUN_100832fe(this_01,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar17,param_5,this_01,1);
          bVar6 = bVar6 & bVar7;
        }
        uVar12 = CONCAT31((int3)(uVar11 >> 8),bVar6);
        uStack_a8 = uVar12;
      }
      puStack_b0 = (uint *)((uint)local_78 / uStack_98);
      uVar15 = uStack_74 / uStack_94;
      uVar16 = uStack_68 / uStack_94;
      uVar11 = uVar12;
      if (iStack_b4 != 0) {
        puVar19 = (undefined4 *)(uStack_bc * uVar15 + iStack_9c * (int)puStack_b0 + iStack_b4);
        uVar13 = (uStack_6c / uStack_98 - (int)puStack_b0) * iStack_9c;
        if ((param_5 == uStack_bc) && (uVar13 == param_5)) {
          FUN_100d1540(puVar19,puVar17,(uVar16 - uVar15) * param_5);
        }
        else {
          for (; (int)uVar15 < (int)uVar16; uVar15 = uVar15 + 1) {
            FUN_100d1540(puVar19,puVar17,uVar13);
            puVar17 = (uint *)((int)puVar17 + param_5);
            puVar19 = (undefined4 *)((int)puVar19 + uStack_bc);
            uVar11 = uStack_a8;
            this = pvStack_84;
          }
        }
      }
      uVar15 = uStack_7c;
      if (iStack_a4 == iStack_90) {
        uVar11 = uVar12 & 0xff;
        uVar15 = uStack_7c + 1;
      }
    }
    if (uStack_7c == uVar15) {
      puStack_b0 = (uint *)(uVar15 * param_5 + param_4);
      FUN_1008314f((int *)&local_78,0,uVar15,iStack_a4,uStack_7c + 1,uStack_98,uStack_94);
      puVar17 = puStack_b0;
      bVar6 = (byte)uVar11;
      uVar11 = CONCAT31((int3)((uint)extraout_ECX_01 >> 8),bVar6);
      if (*param_8 != 0) {
        bVar7 = FUN_100832fe(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                             puStack_b0,param_5,uVar11,0);
        bVar6 = bVar6 & bVar7;
        iVar8 = FUN_100830b0((int)this);
        if ((char)iVar8 == '\0') {
          uVar11 = (uint)bVar6;
        }
        else {
          bVar7 = FUN_100832fe(this_02,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar17,param_5,this_02,1);
          bVar6 = bVar7 & bVar6;
          uVar11 = (uint)bVar6;
        }
      }
      uStack_80 = (uint)local_78 / uStack_98;
      uVar12 = uStack_74 / uStack_94;
      uStack_b8 = uStack_6c / uStack_98;
      uVar15 = uStack_68 / uStack_94;
      uVar11 = uVar11 & 0xff;
      if (iStack_b4 != 0) {
        puVar19 = (undefined4 *)(iStack_9c * uStack_80 + uStack_bc * uVar12 + iStack_b4);
        uStack_b8 = (uStack_b8 - uStack_80) * iStack_9c;
        this = pvStack_84;
        if ((param_5 == uStack_bc) && (uStack_b8 - param_5 == 0)) {
          FUN_100d1540(puVar19,puVar17,(uVar15 - uVar12) * param_5);
          uVar11 = (uint)bVar6;
        }
        else {
          uVar11 = (uint)bVar6;
          if ((int)uVar12 < (int)uVar15) {
            do {
              FUN_100d1540(puVar19,puVar17,uStack_b8);
              puVar17 = (uint *)((int)puVar17 + param_5);
              puVar19 = (undefined4 *)((int)puVar19 + uStack_bc);
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < (int)uVar15);
            uVar11 = (uint)bVar6;
            this = pvStack_84;
          }
        }
      }
    }
LAB_10084568:
    FUN_100832af(this,param_2,param_3);
  }
LAB_10084575:
  uVar18 = (undefined1)uVar11;
  uVar11 = *(uint *)((int)this + 0x14) >> ((byte)param_2 & 0x1f);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  iVar8 = SetRect(param_7,0,param_6[1] * uStack_94,uVar11,(param_6[3] + 1) * uStack_94);
LAB_100845a7:
  return CONCAT31((int3)((uint)iVar8 >> 8),uVar18);
}

