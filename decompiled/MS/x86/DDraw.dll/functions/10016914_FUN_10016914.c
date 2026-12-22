/*
 * FUN_10016914 at 10016914
 * uint __thiscall FUN_10016914(void * this, void * param_1, int param_2, int param_3, int param_4, uint param_5, int * param_6, LPRECT param_7, byte * param_8)
 * Address ranges: 10016914-1001738f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10016914(void *this,void *param_1,int param_2,int param_3,int param_4,uint param_5,int *param_6,
            LPRECT param_7,byte *param_8)

{
  void *pvVar1;
  undefined3 uVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte extraout_var;
  uint uVar12;
  uint uVar13;
  byte extraout_var_00;
  uint *puVar14;
  undefined4 extraout_ECX;
  void *this_00;
  undefined4 extraout_ECX_00;
  void *this_01;
  undefined4 extraout_ECX_01;
  void *this_02;
  int extraout_EDX;
  undefined1 uVar15;
  byte bVar16;
  undefined4 unaff_EBX;
  undefined4 *puVar17;
  undefined4 *puVar18;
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
  uVar8 = 0;
  uVar15 = 0;
  local_78 = this;
  iVar5 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x38))
                    (*(int **)((int)param_1 + 0xc),local_54,0);
  if (iVar5 < 0) goto LAB_10017385;
  iStack_88 = *(int *)((int)this + 0x2c) * param_3 + param_2;
  FUN_10015e63(this,&iStack_a0,param_2,param_3);
  iVar5 = *param_6;
  uStack_7c = param_6[3];
  uVar12 = param_6[1];
  iStack_a4 = param_6[2];
  bVar16 = 1;
  *param_8 = 1;
  cVar4 = FUN_10006946(*(int *)((int)this + 0x34));
  if (((cVar4 != '\0') &&
      (bVar16 = 1,
      *(char *)(*(int *)((int)this + 0x10) * 0x18 + 0x532 + *(int *)((int)this + 0x40)) == '\0')) &&
     ((iVar5 != 0 || uVar12 != 0 ||
      ((iStack_a4 != iStack_90 || (bVar16 = 1, extraout_EDX != uStack_94 - 1)))))) {
    (**(code **)(**(int **)((int)param_1 + 0xc) + 0x28))(*(int **)((int)param_1 + 0xc),auStack_4c);
    bVar16 = ~(byte)(uStack_1c >> 1) & 1;
    *param_8 = bVar16;
  }
  if ((((*(int *)(*(int *)((int)this + 0x44) + 0x1200) == 0) && (iStack_60 == 4)) &&
      (cVar4 = FUN_10006946(*(int *)((int)this + 0x34)), cVar4 == '\0')) &&
     (cVar4 = FUN_1005088f(*(void **)(*(int *)((int)this + 0x40) + 0x176c0)), cVar4 != '\0')) {
    uVar6 = FUN_10014dec(param_1,iStack_88);
    if ((char)uVar6 != '\0') {
      iStack_b4 = 0;
      uStack_bc = 0;
      FUN_10015f26(this,param_2,param_3,&iStack_b4,&uStack_bc,(uint *)0x0);
      uVar8 = CONCAT31(uVar2,1);
      if (iVar5 != 0) {
        puVar17 = (undefined4 *)(iStack_9c * iVar5 + param_4 + uVar12 * param_5);
        uStack_ac = uVar12 + 1;
        iVar7 = iStack_a4;
        if (uStack_7c != uVar12) {
          iVar7 = iStack_90;
        }
        FUN_10015ee5((int *)&local_78,iVar5,uVar12,iVar7,uStack_ac,uStack_98,uStack_94);
        uVar8 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                          (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar17,param_5,0);
        uVar13 = uStack_bc;
        uStack_b8 = (uint)local_78 / uStack_98;
        uVar8 = uVar8 >> 0x1f ^ 1;
        uVar9 = uStack_74 / uStack_94;
        uVar10 = uStack_68 / uStack_94;
        uVar12 = uStack_ac;
        uStack_a8 = uVar8;
        if (iStack_b4 != 0) {
          puVar18 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uVar9 + iStack_b4);
          uVar11 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar11 - param_5 == 0)) {
            FUN_10061af0(puVar18,puVar17,(uVar10 - uVar9) * param_5);
            uVar12 = uStack_ac;
          }
          else {
            for (; uStack_ac = uVar12, uStack_a8 = uVar8, (int)uVar9 < (int)uVar10;
                uVar9 = uVar9 + 1) {
              FUN_10061af0(puVar18,puVar17,uVar11);
              puVar17 = (undefined4 *)((int)puVar17 + param_5);
              puVar18 = (undefined4 *)((int)puVar18 + uVar13);
              uVar8 = uStack_a8;
              this = pvStack_84;
              uVar12 = uStack_ac;
            }
          }
        }
      }
      if (uVar12 < uStack_7c) {
        puVar17 = (undefined4 *)(uVar12 * param_5 + param_4);
        uVar9 = uStack_7c;
        if (iStack_a4 == iStack_90) {
          uVar9 = uStack_7c + 1;
        }
        FUN_10015ee5((int *)&local_78,0,uVar12,iStack_90,uVar9,uStack_98,uStack_94);
        (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                  (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar17,param_5,0);
        uVar8 = CONCAT31((int3)(uVar8 >> 8),(byte)uVar8 & (extraout_var >> 7 ^ 1));
        uStack_b8 = (uint)local_78 / uStack_98;
        uVar12 = uStack_74 / uStack_94;
        uVar9 = uStack_68 / uStack_94;
        uStack_a8 = uVar8;
        if (iStack_b4 != 0) {
          puVar18 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uVar12 + iStack_b4);
          uVar13 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar13 - param_5 == 0)) {
            FUN_10061af0(puVar18,puVar17,(uVar9 - uVar12) * param_5);
          }
          else {
            for (; uStack_a8 = uVar8, (int)uVar12 < (int)uVar9; uVar12 = uVar12 + 1) {
              FUN_10061af0(puVar18,puVar17,uVar13);
              puVar17 = (undefined4 *)((int)puVar17 + param_5);
              puVar18 = (undefined4 *)((int)puVar18 + uStack_bc);
              uVar8 = uStack_a8;
              this = pvStack_84;
            }
          }
        }
        uVar12 = uStack_7c;
        if (iStack_a4 == iStack_90) {
          uVar12 = uStack_7c + 1;
        }
      }
      if (uStack_7c == uVar12) {
        puVar17 = (undefined4 *)(uVar12 * param_5 + param_4);
        FUN_10015ee5((int *)&local_78,0,uVar12,iStack_a4,uStack_7c + 1,uStack_98,uStack_94);
        (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))
                  (*(int **)((int)param_1 + 0xc),iStack_88,&local_78,puVar17,param_5,0);
        uVar8 = CONCAT31((int3)(uVar8 >> 8),(byte)uVar8 & (extraout_var_00 >> 7 ^ 1));
        uStack_b8 = (uint)local_78 / uStack_98;
        uStack_74 = uStack_74 / uStack_94;
        uStack_68 = uStack_68 / uStack_94;
        uStack_a8 = uVar8;
        if (iStack_b4 != 0) {
          puVar18 = (undefined4 *)(iStack_9c * uStack_b8 + uStack_bc * uStack_74 + iStack_b4);
          uVar12 = (uStack_6c / uStack_98 - uStack_b8) * iStack_9c;
          if ((param_5 == uStack_bc) && (uVar12 - param_5 == 0)) {
            FUN_10061af0(puVar18,puVar17,(uStack_68 - uStack_74) * param_5);
          }
          else {
            for (; uStack_a8 = uVar8, (int)uStack_74 < (int)uStack_68; uStack_74 = uStack_74 + 1) {
              FUN_10061af0(puVar18,puVar17,uVar12);
              puVar17 = (undefined4 *)((int)puVar17 + param_5);
              puVar18 = (undefined4 *)((int)puVar18 + uStack_bc);
              uVar8 = uStack_a8;
              this = pvStack_84;
            }
          }
        }
      }
      goto LAB_10017346;
    }
  }
  else {
    uVar8 = CONCAT31(uVar2,1);
    if (bVar16 == 0) {
      uStack_a8 = uVar8;
      uVar6 = FUN_10015db6(this);
      uVar8 = CONCAT31(uVar2,(char)uVar6);
      uStack_a8 = uVar8;
      if ((char)uVar6 == '\0') goto LAB_10017353;
    }
    uStack_b8 = (*(int *)((int)this + 0x24) + param_3) * *(int *)((int)this + 0x2c) + param_2;
    pvVar1 = *(void **)(*(int *)((int)this + 0x44) + 0x1344);
    iStack_b4 = 0;
    uStack_bc = 0;
    uStack_a8 = uVar8;
    FUN_10015f26(this,param_2,param_3,&iStack_b4,&uStack_bc,(uint *)0x0);
    uVar9 = uStack_a8;
    if (iVar5 != 0) {
      puVar14 = (uint *)(iStack_9c * iVar5 + param_4 + uVar12 * param_5);
      uStack_80 = uVar12 + 1;
      iVar7 = iStack_a4;
      if (uStack_7c != uVar12) {
        iVar7 = iStack_90;
      }
      FUN_10015ee5((int *)&local_78,iVar5,uVar12,iVar7,uStack_80,uStack_98,uStack_94);
      if (bVar16 != 0) {
        uVar6 = FUN_10016094(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,puVar14,
                             param_5,extraout_ECX,0);
        bVar16 = (byte)uVar8 & (byte)uVar6;
        cVar4 = FUN_10015e51((int)this);
        if (cVar4 != '\0') {
          uVar6 = FUN_10016094(this_00,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar14,param_5,this_00,1);
          bVar16 = bVar16 & (byte)uVar6;
        }
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar16);
        uStack_a8 = uVar8;
      }
      pvVar3 = pvStack_84;
      uStack_ac = (uint)local_78 / uStack_98;
      uVar13 = uStack_74 / uStack_94;
      uVar10 = uStack_68 / uStack_94;
      uVar12 = uStack_80;
      uVar9 = uVar8;
      if (iStack_b4 != 0) {
        puVar17 = (undefined4 *)(iStack_9c * uStack_ac + uStack_bc * uVar13 + iStack_b4);
        uVar11 = (uStack_6c / uStack_98 - uStack_ac) * iStack_9c;
        this = pvStack_84;
        if ((param_5 == uStack_bc) && (uVar11 - param_5 == 0)) {
          FUN_10061af0(puVar17,puVar14,(uVar10 - uVar13) * param_5);
          this = pvVar3;
          uVar12 = uStack_80;
        }
        else {
          for (; uVar9 = uVar8, pvStack_84 = this, uStack_80 = uVar12, (int)uVar13 < (int)uVar10;
              uVar13 = uVar13 + 1) {
            FUN_10061af0(puVar17,puVar14,uVar11);
            puVar14 = (uint *)((int)puVar14 + param_5);
            puVar17 = (undefined4 *)((int)puVar17 + uStack_bc);
            uVar8 = uStack_a8;
            this = pvStack_84;
            uVar12 = uStack_80;
          }
        }
      }
    }
    uStack_a8 = uVar9;
    if (uVar12 < uStack_7c) {
      puVar14 = (uint *)(uVar12 * param_5 + param_4);
      uVar9 = uStack_7c;
      if (iStack_a4 == iStack_90) {
        uVar9 = uStack_7c + 1;
      }
      FUN_10015ee5((int *)&local_78,0,uVar12,iStack_90,uVar9,uStack_98,uStack_94);
      uVar9 = uVar8;
      if (*param_8 != 0) {
        uVar6 = FUN_10016094(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,puVar14,
                             param_5,extraout_ECX_00,0);
        bVar16 = (byte)uVar8 & (byte)uVar6;
        cVar4 = FUN_10015e51((int)this);
        if (cVar4 != '\0') {
          uVar6 = FUN_10016094(this_01,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar14,param_5,this_01,1);
          bVar16 = bVar16 & (byte)uVar6;
        }
        uVar9 = CONCAT31((int3)(uVar8 >> 8),bVar16);
        uStack_a8 = uVar9;
      }
      puStack_b0 = (uint *)((uint)local_78 / uStack_98);
      uVar12 = uStack_74 / uStack_94;
      uVar13 = uStack_68 / uStack_94;
      uVar8 = uVar9;
      if (iStack_b4 != 0) {
        puVar17 = (undefined4 *)(uStack_bc * uVar12 + iStack_9c * (int)puStack_b0 + iStack_b4);
        uVar10 = (uStack_6c / uStack_98 - (int)puStack_b0) * iStack_9c;
        if ((param_5 == uStack_bc) && (uVar10 == param_5)) {
          FUN_10061af0(puVar17,puVar14,(uVar13 - uVar12) * param_5);
        }
        else {
          for (; (int)uVar12 < (int)uVar13; uVar12 = uVar12 + 1) {
            FUN_10061af0(puVar17,puVar14,uVar10);
            puVar14 = (uint *)((int)puVar14 + param_5);
            puVar17 = (undefined4 *)((int)puVar17 + uStack_bc);
            uVar8 = uStack_a8;
            this = pvStack_84;
          }
        }
      }
      uVar12 = uStack_7c;
      if (iStack_a4 == iStack_90) {
        uVar8 = uVar9 & 0xff;
        uVar12 = uStack_7c + 1;
      }
    }
    if (uStack_7c == uVar12) {
      puStack_b0 = (uint *)(uVar12 * param_5 + param_4);
      FUN_10015ee5((int *)&local_78,0,uVar12,iStack_a4,uStack_7c + 1,uStack_98,uStack_94);
      puVar14 = puStack_b0;
      bVar16 = (byte)uVar8;
      uVar8 = CONCAT31((int3)((uint)extraout_ECX_01 >> 8),bVar16);
      if (*param_8 != 0) {
        uVar6 = FUN_10016094(this,pvVar1,*(int **)((int)param_1 + 0xc),iStack_88,
                             (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                             puStack_b0,param_5,uVar8,0);
        bVar16 = bVar16 & (byte)uVar6;
        cVar4 = FUN_10015e51((int)this);
        if (cVar4 == '\0') {
          uVar8 = (uint)bVar16;
        }
        else {
          uVar6 = FUN_10016094(this_02,pvVar1,*(int **)((int)param_1 + 0xc),uStack_b8,
                               (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)&local_78,
                               puVar14,param_5,this_02,1);
          bVar16 = (byte)uVar6 & bVar16;
          uVar8 = (uint)bVar16;
        }
      }
      uStack_80 = (uint)local_78 / uStack_98;
      uVar9 = uStack_74 / uStack_94;
      uStack_b8 = uStack_6c / uStack_98;
      uVar12 = uStack_68 / uStack_94;
      uVar8 = uVar8 & 0xff;
      if (iStack_b4 != 0) {
        puVar17 = (undefined4 *)(iStack_9c * uStack_80 + uStack_bc * uVar9 + iStack_b4);
        uStack_b8 = (uStack_b8 - uStack_80) * iStack_9c;
        this = pvStack_84;
        if ((param_5 == uStack_bc) && (uStack_b8 - param_5 == 0)) {
          FUN_10061af0(puVar17,puVar14,(uVar12 - uVar9) * param_5);
          uVar8 = (uint)bVar16;
        }
        else {
          uVar8 = (uint)bVar16;
          if ((int)uVar9 < (int)uVar12) {
            do {
              FUN_10061af0(puVar17,puVar14,uStack_b8);
              puVar14 = (uint *)((int)puVar14 + param_5);
              puVar17 = (undefined4 *)((int)puVar17 + uStack_bc);
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < (int)uVar12);
            uVar8 = (uint)bVar16;
            this = pvStack_84;
          }
        }
      }
    }
LAB_10017346:
    FUN_10016045(this,param_2,param_3);
  }
LAB_10017353:
  uVar15 = (undefined1)uVar8;
  uVar8 = *(uint *)((int)this + 0x14) >> ((byte)param_2 & 0x1f);
  if (uVar8 == 0) {
    uVar8 = 1;
  }
  iVar5 = SetRect(param_7,0,param_6[1] * uStack_94,uVar8,(param_6[3] + 1) * uStack_94);
LAB_10017385:
  return CONCAT31((int3)((uint)iVar5 >> 8),uVar15);
}

