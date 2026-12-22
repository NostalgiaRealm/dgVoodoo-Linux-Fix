/*
 * FUN_100143e0 at 100143e0
 * undefined FUN_100143e0(void)
 * Address ranges: 100143e0-10014757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100143e0(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar14;
  uint uVar15;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  int local_a8 [12];
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  
  pcVar1 = (char *)(param_1 + 0xd8);
  *pcVar1 = '\0';
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    FUN_10038910(param_1,&local_c0);
    iVar8 = local_c0._4_4_;
    uVar12 = *(undefined4 *)(param_1 + 0x18);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    puVar2 = (uint *)(param_1 + 0x24);
    puVar3 = (uint *)(param_1 + 0x20);
    uVar15 = *puVar2;
    iVar11 = param_1 + 0x48;
    if (*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) == 0xa000) {
      uVar13 = FUN_10012370(iVar11,uVar5,uVar12,*puVar3,uVar15,1,local_c0 & 0xffffffff,
                            local_c0._4_4_,0);
      if ((uVar13 & 1) != 0) {
LAB_1001470c:
        *pcVar1 = '\x01';
      }
    }
    else {
      uVar13 = FUN_10012370(iVar11,uVar5,uVar12,*puVar3,uVar15,1,local_c0 & 0xffffffff,
                            local_c0._4_4_,0);
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if ((uVar13 & 1) != 0) {
        if (uVar15 == 1) goto LAB_1001470c;
        iVar6 = *(int *)(param_1 + 0x54);
        cVar10 = '\0';
        if (iVar6 != 0) {
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(iVar6,auStack_78);
          local_b8 = 0;
          local_b4 = 0;
          local_a8[0] = iVar8;
          local_a8[1] = 9;
          local_a8[4] = 0;
          local_a8[5] = 0;
          local_a8[2] = 0;
          local_a8[3] = -1;
          local_c0 = 0x500000000;
          local_a8[6] = 0;
          local_a8[7] = 4;
          local_a8[8] = 0;
          local_a8[9] = 0;
          piVar4 = local_a8;
          if (iVar8 == 0) {
            piVar4 = (int *)0x0;
          }
          local_a8[10] = 0;
          local_a8[0xb] = 0;
          *(int *)(param_1 + 0xb8) = iVar6;
          cVar10 = FUN_10011fe0(param_1 + 0xac,piVar4,0,0,local_70,uStack_6c,0);
          if (cVar10 == '\0') {
            *(int *)(param_1 + 0xb8) = 0;
          }
          else {
            uVar12 = (*pcVar7)();
            (*extraout_w11_00)(uVar12);
          }
        }
        *pcVar1 = cVar10;
        uVar15 = 0;
        if (*puVar2 != 0) {
          do {
            uVar14 = 0;
            if (*puVar3 != 0) {
              do {
                FUN_100388b8(param_1,*(undefined4 *)(param_1 + 0x18),uVar14);
                uVar12 = FUN_10038860(param_1,*(undefined4 *)(param_1 + 0x14),uVar14);
                (*(code *)PTR_FUN_100c92cc)
                          (*(int *)(param_1 + 0xc4) +
                           (uVar14 + *(int *)(param_1 + 0x2c) * uVar15) * 0x1c + 0xc,0,0,uVar12);
                uVar14 = uVar14 + 1;
              } while (uVar14 < *puVar3);
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *puVar2);
        }
      }
    }
    if (*pcVar1 != '\0') {
      return true;
    }
    FUN_10012620(iVar11,*puVar3,*puVar2);
LAB_1001472c:
    bVar9 = false;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar11 = FUN_1009ed10(0x400);
      *(int *)(param_1 + 8) = iVar11;
      if (iVar11 == 0) goto LAB_1001472c;
    }
    cVar10 = FUN_100139c0(param_1,1);
    bVar9 = cVar10 != '\0';
    *pcVar1 = cVar10;
  }
  return bVar9;
}

