/*
 * FUN_10055140 at 10055140
 * undefined FUN_10055140(void)
 * Address ranges: 10055140-1005560f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055140(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 *local_170;
  uint *local_16c;
  undefined4 local_168;
  undefined8 local_164;
  undefined8 uStack_15c;
  undefined8 local_154;
  undefined8 uStack_14c;
  undefined8 local_144;
  undefined8 local_13c;
  undefined8 local_134;
  undefined4 local_12c;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined1 auStack_c0 [128];
  
  if ((*(char *)(param_1 + 0x1754) != '\0') ||
     (pcVar1 = (char *)(*(int *)(param_1 + 0x151c) + 0xd2), cVar4 = *pcVar1, *pcVar1 = '\0',
     cVar4 != '\0')) {
    iVar8 = *(int *)(param_1 + 0x151c);
    *(undefined1 *)(iVar8 + 0xd2) = 0;
    uVar10 = *(uint *)(iVar8 + 0xa8);
    iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 4);
    uVar9 = *(uint *)(iVar3 + 100);
    if ((uVar10 < uVar9) && (*(int *)(iVar8 + 0xb0) + uVar10 <= uVar9)) {
      uVar10 = *(uint *)(iVar3 + 0x68);
      uVar9 = *(uint *)(iVar8 + 0xac);
      if ((uVar9 < uVar10) && (*(int *)(iVar8 + 0xb4) + uVar9 <= uVar10)) {
        local_d0 = *(undefined8 *)(iVar8 + 0xc4);
        uStack_e8 = *(undefined8 *)(iVar8 + 0xac);
        local_f0 = *(undefined8 *)(iVar8 + 0xa4);
        uStack_d8 = *(undefined8 *)(iVar8 + 0xbc);
        uStack_e0 = *(undefined8 *)(iVar8 + 0xb4);
        local_c8 = *(undefined4 *)(iVar8 + 0xcc);
        local_170 = (undefined8 *)(param_1 + 0x964);
        puVar6 = (undefined8 *)FUN_100558d0(param_1,&local_168,&local_f0);
        uVar14 = *puVar6;
        uVar13 = puVar6[3];
        uVar12 = puVar6[2];
        local_16c = (uint *)(param_1 + 0x2c);
        *(undefined8 *)(param_1 + 0x96c) = puVar6[1];
        *(undefined8 *)(param_1 + 0x964) = uVar14;
        *(undefined8 *)(param_1 + 0x97c) = uVar13;
        *(undefined8 *)(param_1 + 0x974) = uVar12;
        uVar14 = puVar6[4];
        uVar13 = puVar6[7];
        uVar12 = puVar6[6];
        *(undefined8 *)(param_1 + 0x98c) = puVar6[5];
        *(undefined8 *)(param_1 + 0x984) = uVar14;
        *(undefined8 *)(param_1 + 0x99c) = uVar13;
        *(undefined8 *)(param_1 + 0x994) = uVar12;
        *(undefined1 *)(param_1 + 0x905) = 0;
        *(undefined1 *)(param_1 + 0x907) = 0;
        *(undefined2 *)(param_1 + 0x90a) = 0;
        *local_16c = *(uint *)(iVar8 + 0xa8);
        *(uint *)(param_1 + 0x30) = *(uint *)(iVar8 + 0xac);
        uVar7 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x34) = *(int *)(iVar8 + 0xb0);
        *(int *)(param_1 + 0x38) = *(int *)(iVar8 + 0xb4);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
        auVar15 = FUN_100122b0(*(int *)(param_1 + 0x9cc) + 0x40,&local_168,local_170);
        pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                  (auVar15._0_8_,auVar15._8_8_,auVar15._0_8_ & 0xffffffff);
        (*extraout_w11)(uVar7,1);
        uVar7 = (*pcVar5)();
        (*extraout_w11_00)(uVar7,local_16c);
        *(int *)(param_1 + 0x1518) = *(int *)(param_1 + 0x151c);
      }
    }
  }
  piVar11 = (int *)(param_1 + 0x151c);
  if ((*(char *)(param_1 + 0x1754) != '\0') ||
     (cVar4 = *(char *)(*piVar11 + 0xd3), *(char *)(*piVar11 + 0xd3) = '\0', cVar4 != '\0')) {
    if (*(char *)(param_1 + 0x1754) != '\0') {
      FUN_10002ce0(param_1);
    }
    iVar8 = *piVar11;
    local_170 = (undefined8 *)0x0;
    if (*(int *)(iVar8 + 0x9c) != 0) {
      do {
        puVar6 = local_170;
        if (*(char *)(param_1 + 0x1754) == '\0') {
          pcVar1 = (char *)(*(int *)(iVar8 + 0x98) + (int)local_170 * 8 + 4);
          cVar4 = *pcVar1;
          *pcVar1 = '\0';
          if (cVar4 != '\0') {
            iVar8 = *piVar11;
            goto LAB_100553d4;
          }
        }
        else {
LAB_100553d4:
          piVar2 = (int *)(*(int *)(iVar8 + 0x98) + (int)local_170 * 8);
          if (*(char *)((int)piVar2 + 5) == '\0') {
            uVar10 = 0;
          }
          else {
            uVar10 = 0;
            iVar8 = *(int *)(*(int *)(iVar8 + 0x8c) + *piVar2 * 8 + 4);
            if (iVar8 != 0) {
              local_168 = *(undefined4 *)(iVar8 + 0x50);
              uStack_15c = *(undefined8 *)(iVar8 + 0x5c);
              local_164 = *(undefined8 *)(iVar8 + 0x54);
              if ((*(uint *)(iVar8 + 0x98) >> 1 & 1) == 0) {
                uStack_14c = *(undefined8 *)(iVar8 + 0x5c);
                local_154 = *(undefined8 *)(iVar8 + 0x54);
                if (*(char *)(iVar8 + 0xa0) == '\0') {
                  local_118 = 0x3f800000;
                }
                else {
                  local_118 = *(undefined4 *)(iVar8 + 0x80);
                }
              }
              else {
                uStack_14c = 0;
                local_154 = 0;
                local_118 = 0;
              }
              local_13c = 0;
              local_144 = 0;
              local_134 = *(undefined8 *)(iVar8 + 100);
              local_12c = *(undefined4 *)(iVar8 + 0x6c);
              local_128 = *(undefined8 *)(iVar8 + 0x70);
              local_120 = *(undefined4 *)(iVar8 + 0x78);
              local_11c = *(undefined4 *)(iVar8 + 0x7c);
              local_114 = *(undefined4 *)(iVar8 + 0x84);
              local_110 = *(undefined4 *)(iVar8 + 0x88);
              local_10c = *(undefined4 *)(iVar8 + 0x8c);
              local_108 = *(undefined4 *)(iVar8 + 0x90);
              local_104 = *(undefined4 *)(iVar8 + 0x94);
              local_100 = *(char *)(iVar8 + 0xa0) == '\0';
              FUN_10005be0(param_1 + 0x14c,&local_170,&local_168);
              uVar7 = FUN_100076e0(param_1,auStack_c0,&local_168);
              FUN_10005a40(param_1 + 0x15c,&local_170,uVar7);
              uVar10 = *(uint *)(iVar8 + 0x98) & 1;
            }
          }
          if (*(uint *)(param_1 + 0x17c) != 0) {
            uVar9 = 0;
            do {
              if (*(undefined8 **)(*(int *)(param_1 + 0x178) + uVar9 * 4) == puVar6)
              goto LAB_10055570;
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(param_1 + 0x17c));
          }
          uVar9 = 0xffffffff;
LAB_10055570:
          if (*(char *)(param_1 + 0x1754) == '\0') {
            if (uVar10 == 0) {
              if (uVar9 != 0xffffffff) {
                FUN_10002f70(param_1,puVar6);
              }
            }
            else {
              if (uVar9 == 0xffffffff) goto LAB_100555a4;
              FUN_10003100(param_1,puVar6,&local_168);
            }
          }
          else if (uVar10 != 0) {
LAB_100555a4:
            FUN_10002e80(param_1,puVar6);
          }
        }
        iVar8 = *piVar11;
        local_170 = (undefined8 *)((int)puVar6 + 1);
      } while (local_170 < *(undefined8 **)(iVar8 + 0x9c));
    }
  }
  *(undefined1 *)(param_1 + 0x1754) = 0;
  return;
}

