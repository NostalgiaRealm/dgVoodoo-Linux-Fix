/*
 * FUN_100554c0 at 100554c0
 * undefined FUN_100554c0(void)
 * Address ranges: 100554c0-100559e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100554c0(int param_1,int param_2,undefined8 *param_3,int *param_4,uint *param_5,
                uint *param_6,uint param_7,byte param_8)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  code *extraout_w11;
  int *extraout_w11_00;
  uint *extraout_w12;
  uint extraout_w13;
  uint extraout_w14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_7c;
  uint local_78;
  int *local_74;
  undefined8 *local_70;
  uint local_6c;
  uint *local_68;
  uint local_64;
  uint *local_60;
  int local_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  local_6c = param_7 & 0xff;
  local_68 = param_6;
  local_5c = param_2;
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_10057290(param_1);
  }
  if (*(char *)(param_1 + 8) != '\0') {
    return -0x7789fe3e;
  }
  puVar1 = (uint *)(param_1 + 4);
  uVar14 = *puVar1;
  piVar2 = (int *)(uVar14 + 0xb0);
  iVar8 = *piVar2;
  local_74 = piVar2;
  if (iVar8 == 0) {
    iVar8 = (*(code *)PTR_FUN_100c9014)(0,0,0,0);
    *piVar2 = iVar8;
  }
  iVar10 = -0x7789fe52;
  iVar8 = (*(code *)PTR_FUN_100c9050)(iVar8,param_5);
  if (iVar8 == 0) {
    if (((param_8 & 1) == 0) || (*(char *)(*puVar1 + 0x48) != '\0')) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    iVar10 = -0x7fffbffb;
    if ((*(int *)(*puVar1 + 0x50) != 0) &&
       ((bVar6 || (uVar12 = FUN_10008a10(*puVar1), (uVar12 & 1) != 0)))) {
      puVar3 = (uint *)(uVar14 + 0xbc);
      uVar5 = *puVar3;
      local_60 = (uint *)(uVar14 + 0xb8);
      piVar2 = (int *)(uVar14 + 0xb4);
      if (*local_60 == uVar5) {
        local_78 = uVar5 << 1;
        if (uVar5 == 0) {
          local_78 = 0x10;
        }
        uVar9 = (undefined4)((ulonglong)local_78 * 0x18);
        if ((ulonglong)local_78 * 0x18 >> 0x20 != 0) {
          uVar9 = 0xffffffff;
        }
        local_64 = local_78;
        local_70 = (undefined8 *)FUN_1009ed10(uVar9);
        puVar4 = local_70;
        uVar14 = local_78;
        if (local_70 == (undefined8 *)0x0) goto LAB_1005598c;
        for (; uVar14 != 0; uVar14 = uVar14 - 1) {
          *puVar4 = 0;
          puVar4[2] = 0;
          puVar4[1] = 0;
          puVar4 = puVar4 + 3;
        }
        FUN_1009f000(local_70,*piVar2,((ulonglong)(*puVar3 * 3) & 0x1fffffff) << 3);
        FUN_1009ed30(*piVar2);
        *piVar2 = (int)local_70;
        *puVar3 = local_64;
      }
      puVar3 = local_60;
      puVar4 = (undefined8 *)(*piVar2 + *local_60 * 0x18);
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[2] = 0;
      *local_60 = *local_60 + 1;
      local_78 = (*(code *)PTR_FUN_100c9018)(param_5);
      if (local_78 != 0) {
        iVar8 = (*(code *)PTR_FUN_100c9004)(*local_74,*local_74,local_78,2);
        if (iVar8 != 0) {
          FUN_100b7c10(auStack_58);
          if (DAT_100d1a1c != 0) {
            puVar13 = (undefined4 *)(*(int *)(param_1 + 0xfc) + 0xc);
            uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar9,*puVar13,param_1);
          }
          FUN_10007f40(*puVar1 + 0x4c);
          local_7c = 0;
          iVar10 = FUN_10055d20(param_1,local_68,local_6c,param_4,&local_7c,param_8);
          if (iVar10 < 0) {
            (*(code *)PTR_FUN_100c9004)(*local_74,*local_74,local_78,4);
          }
          else {
            puVar4 = (undefined8 *)(param_1 + 0x150);
            uVar16 = *puVar4;
            uVar15 = *(undefined8 *)(param_1 + 0x168);
            uVar7 = *(undefined8 *)(param_1 + 0x160);
            param_3[1] = *(undefined8 *)(param_1 + 0x158);
            *param_3 = uVar16;
            param_3[3] = uVar15;
            param_3[2] = uVar7;
            uVar16 = *(undefined8 *)(param_1 + 0x170);
            uVar15 = *(undefined8 *)(param_1 + 0x188);
            uVar7 = *(undefined8 *)(param_1 + 0x180);
            param_3[5] = *(undefined8 *)(param_1 + 0x178);
            param_3[4] = uVar16;
            param_3[7] = uVar15;
            param_3[6] = uVar7;
            uVar16 = *(undefined8 *)(param_1 + 400);
            uVar15 = *(undefined8 *)(param_1 + 0x1a8);
            uVar7 = *(undefined8 *)(param_1 + 0x1a0);
            param_3[9] = *(undefined8 *)(param_1 + 0x198);
            param_3[8] = uVar16;
            param_3[0xb] = uVar15;
            param_3[10] = uVar7;
            uVar7 = *(undefined8 *)(param_1 + 0x1b0);
            param_3[0xd] = *(undefined8 *)(param_1 + 0x1b8);
            param_3[0xc] = uVar7;
            param_3[0xe] = *(undefined8 *)(param_1 + 0x1c0);
            *(undefined4 *)(param_3 + 0xf) = *(undefined4 *)(param_1 + 0x1c8);
            if (*param_4 != 0) {
              local_68 = (uint *)(param_1 + 0x19c);
              if (((*local_68 >> 2 & 1) == 0) || (uVar12 = FUN_10055050(param_1), (uVar12 & 1) == 0)
                 ) {
                uVar14 = 8;
              }
              else {
                uVar14 = 0x80000;
              }
              *(uint *)((int)param_3 + 4) = *(uint *)((int)param_3 + 4) | uVar14;
              local_6c = *puVar1;
              if ((*local_68 >> 2 & 1) == 0) {
                *(uint *)((int)param_3 + 0x24) =
                     *param_4 + local_7c * param_5[1] + (uint)*(byte *)(local_6c + 0x1e) * *param_5;
                iVar8 = local_7c;
              }
              else {
                FUN_10053830(puVar4);
                FUN_10053890(puVar4);
                iVar11 = FUN_10054fb0(param_1);
                iVar8 = local_7c;
                if (extraout_w14 == 0) {
                    /* WARNING: Does not return */
                  uVar7 = SoftwareBreakpoint(0xf004,0x10055848);
                  (*(code *)uVar7)();
                }
                uVar14 = 0;
                if (extraout_w14 != 0) {
                  uVar14 = *param_5 / extraout_w14;
                }
                if (extraout_w13 == 0) {
                    /* WARNING: Does not return */
                  uVar7 = SoftwareBreakpoint(0xf004,0x10055858);
                  (*(code *)uVar7)();
                }
                uVar5 = 0;
                if (extraout_w13 != 0) {
                  uVar5 = *extraout_w12 / extraout_w13;
                }
                *extraout_w11_00 = *param_4 + uVar5 * local_7c + iVar11 * uVar14;
                uVar12 = FUN_10055050(param_1);
                if ((uVar12 & 1) != 0) {
                  local_7c = (uint)*(ushort *)(local_6c + 0xe) * iVar8;
                  iVar8 = local_7c;
                }
              }
              *(int *)(param_3 + 2) = iVar8;
            }
            iVar8 = *puVar3 - 1;
            *(int *)(*piVar2 + iVar8 * 0x18) = param_1;
            if (local_5c == 0) {
              uVar9 = 0xffffffff;
            }
            else {
              uVar9 = *(undefined4 *)((int)param_3 + 0x24);
            }
            *(undefined4 *)(*piVar2 + iVar8 * 0x18 + 4) = uVar9;
            uVar7 = *(undefined8 *)param_5;
            iVar8 = *piVar2 + iVar8 * 0x18;
            *(undefined8 *)(iVar8 + 0x10) = *(undefined8 *)(param_5 + 2);
            *(undefined8 *)(iVar8 + 8) = uVar7;
            *(int *)(*puVar1 + 0xc0) = *(int *)(*puVar1 + 0xc0) + 1;
            *(undefined1 *)(param_1 + 9) = 1;
          }
          FUN_100b7b60(auStack_58);
        }
        (*(code *)PTR_FUN_100c9020)(local_78);
        if (-1 < iVar10) goto LAB_1005598c;
      }
      if (*puVar3 != 0) {
        *puVar3 = *puVar3 - 1;
      }
    }
  }
LAB_1005598c:
  piVar2 = local_74;
  iVar8 = (*(code *)PTR_FUN_100c9040)(*local_74,auStack_50);
  if (iVar8 == 1) {
    (*(code *)PTR_FUN_100c9020)(*piVar2);
    *piVar2 = 0;
  }
  return iVar10;
}

