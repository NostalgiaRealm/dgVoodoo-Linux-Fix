/*
 * FUN_1001dce0 at 1001dce0
 * undefined FUN_1001dce0(void)
 * Address ranges: 1001dce0-1001e4af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001dce0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int extraout_w1;
  int extraout_w1_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0xcf20);
  if (*piVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0xd05c);
    iVar4 = *(int *)(param_1 + 0xd060);
    uVar15 = 0;
    if (*(int *)(param_1 + 0xd054) != 0) {
      if (*(int *)(param_1 + 0xd054) == 0) {
        puVar14 = (undefined4 *)&DAT_00000004;
        goto LAB_1001dd80;
      }
      do {
        puVar14 = (undefined4 *)(*(int *)(param_1 + 0xd050) + (uVar15 << 4 | 0xc));
LAB_1001dd80:
        FUN_10081730(iVar3 + iVar4 * 0x1700 + 0x1d40,*puVar14);
        uVar11 = (*pcVar10)();
        (*extraout_w11)(uVar11);
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(param_1 + 0xd054));
    }
    FUN_1009ed30(*(undefined4 *)(param_1 + 0xd04c));
    *(undefined4 *)(param_1 + 0xd04c) = 0;
    *(undefined4 *)(param_1 + 0xd050) = 0;
    *(undefined4 *)(param_1 + 0xd054) = 0;
    *(undefined4 *)(param_1 + 0xd058) = 0;
    uVar15 = 0;
    if (*(int *)(param_1 + 0xd08c) != 0) {
      do {
        iVar3 = *(int *)(param_1 + 0xd084) + uVar15 * 0x50;
        FUN_10019ee0(param_1 + 0xd084,*(undefined8 *)(iVar3 + 0x40),*(undefined4 *)(iVar3 + 0x48));
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(param_1 + 0xd08c));
    }
    *(undefined4 *)(param_1 + 0xd08c) = 0;
    FUN_1009dc70(*(int *)(param_1 + 0xcf24) + 0x11c0);
    FUN_100881d0(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 4,0);
    FUN_1007d030(*piVar1,*(undefined4 *)(param_1 + 0xd064));
    iVar3 = *(int *)(param_1 + 0xd068);
    *(undefined4 *)(param_1 + 0xd064) = 0;
    if (iVar3 != -1) {
      iVar5 = *(int *)(*(int *)(param_1 + 0xcf24) + 0x1618);
      iVar4 = iVar5 + 0x1c;
      (*(code *)PTR_FUN_100c90b0)(iVar4);
      FUN_1007d9c0(iVar5,iVar3,1);
      (*(code *)PTR_FUN_100c9100)(iVar4);
    }
    FUN_1007d030(*piVar1,*(undefined4 *)(param_1 + 0xcf28));
    iVar3 = *piVar1 + *(int *)(param_1 + 0x34) * 0x1700;
    *(int *)(param_1 + 0xcf24) = iVar3 + 0x6c0;
    *(undefined4 *)(param_1 + 0xcf28) = 0;
    FUN_10081bb8(iVar3 + 0x1d40,*(undefined4 *)(param_1 + 0xd048));
    FUN_1009ecc0(*(undefined4 *)(param_1 + 0xd048),8);
    *(undefined4 *)(param_1 + 0xd048) = 0;
    iVar3 = *(int *)(param_1 + 0xcf9c);
    if (iVar3 != 0) {
      FUN_10082060(iVar3);
      FUN_1009ecc0(iVar3,0x78);
    }
    iVar3 = *(int *)(param_1 + 0xcfa0);
    *(undefined4 *)(param_1 + 0xcf9c) = 0;
    if (iVar3 != 0) {
      FUN_10082060(iVar3);
      FUN_1009ecc0(iVar3,0x78);
    }
    *(undefined4 *)(param_1 + 0xcfa0) = 0;
    iVar3 = *(int *)(param_1 + 0xd044);
    if (iVar3 != 0) {
      iVar4 = *(int *)(param_1 + 0xcf24);
      iVar5 = *(int *)(iVar4 + 0x1694);
      while (iVar5 != 0) {
        iVar5 = iVar5 + -1;
        iVar2 = *(int *)(iVar4 + 0x168c) + iVar5 * 0x18;
        piVar6 = *(int **)(iVar2 + 0x10);
        iVar13 = piVar6[1];
        if (iVar13 != 0) {
          do {
            iVar7 = *piVar6 + iVar13 * 0x74;
            if ((((*(int *)(iVar7 + -0x70) == iVar3) || (*(int *)(iVar7 + -0x6c) == iVar3)) ||
                (*(int *)(iVar7 + -0x68) == iVar3)) ||
               ((*(int *)(iVar7 + -100) == iVar3 || (*(int *)(iVar7 + -0x60) == iVar3)))) {
              FUN_100831e8(*(undefined4 *)(iVar4 + 0x1680),*(undefined4 *)(iVar7 + -4),FUN_10081cd0,
                           1);
              FUN_10081fc0(piVar6,iVar13 + -1);
              *(int *)(iVar4 + 0x1698) = *(int *)(iVar4 + 0x1698) + -1;
              iVar13 = extraout_w1;
            }
            else {
              iVar13 = iVar13 + -1;
            }
          } while (iVar13 != 0);
        }
        if (piVar6[1] == 0) {
          FUN_10081dd8((int *)(iVar4 + 0x168c),iVar2 + 8);
        }
      }
    }
    uVar15 = 0;
    do {
      iVar3 = *(int *)(param_1 + uVar15 * 4 + 0xcfa4);
      if (iVar3 != 0) {
        iVar4 = *(int *)(param_1 + 0xcf24);
        iVar5 = *(int *)(iVar4 + 0x1694);
        while (iVar5 != 0) {
          iVar5 = iVar5 + -1;
          iVar2 = *(int *)(iVar4 + 0x168c) + iVar5 * 0x18;
          piVar6 = *(int **)(iVar2 + 0x10);
          iVar13 = piVar6[1];
          if (iVar13 != 0) {
            do {
              iVar7 = *piVar6 + iVar13 * 0x74;
              if (((*(int *)(iVar7 + -0x70) == iVar3) || (*(int *)(iVar7 + -0x6c) == iVar3)) ||
                 ((*(int *)(iVar7 + -0x68) == iVar3 ||
                  ((*(int *)(iVar7 + -100) == iVar3 || (*(int *)(iVar7 + -0x60) == iVar3)))))) {
                FUN_100831e8(*(undefined4 *)(iVar4 + 0x1680),*(undefined4 *)(iVar7 + -4),
                             FUN_10081cd0,1);
                FUN_10081fc0(piVar6,iVar13 + -1);
                *(int *)(iVar4 + 0x1698) = *(int *)(iVar4 + 0x1698) + -1;
                iVar13 = extraout_w1_00;
              }
              else {
                iVar13 = iVar13 + -1;
              }
            } while (iVar13 != 0);
          }
          if (piVar6[1] == 0) {
            FUN_10081dd8((int *)(iVar4 + 0x168c),iVar2 + 8);
          }
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x28);
    iVar3 = *(int *)(param_1 + 0xcf24);
    iVar4 = *(int *)(iVar3 + 0x1694);
    if (iVar4 != 0) {
      iVar5 = *(int *)(param_1 + 0xcf2c);
      do {
        iVar4 = iVar4 + -1;
        iVar2 = *(int *)(iVar3 + 0x168c) + iVar4 * 0x18;
        piVar6 = *(int **)(iVar2 + 0x10);
        if (piVar6[1] != 0) {
          iVar13 = piVar6[1];
          do {
            iVar7 = iVar13 + -1;
            iVar13 = *piVar6 + iVar13 * 0x74;
            if (*(int *)(iVar13 + -0x74) == iVar5) {
              FUN_100831e8(*(undefined4 *)(iVar3 + 0x1680),*(undefined4 *)(iVar13 + -4),FUN_10081cd0
                           ,1);
              FUN_10081fc0(piVar6,iVar7);
              *(int *)(iVar3 + 0x1698) = *(int *)(iVar3 + 0x1698) + -1;
            }
            iVar13 = iVar7;
          } while (iVar7 != 0);
        }
        if (piVar6[1] == 0) {
          FUN_10081dd8((int *)(iVar3 + 0x168c),iVar2 + 8);
        }
      } while (iVar4 != 0);
    }
    iVar3 = *(int *)(param_1 + 0xcf2c);
    if (iVar3 != 0) {
      FUN_100831e8(*(undefined4 *)(*(int *)(param_1 + 0xcf20) + 0x176c0),iVar3,0,1);
    }
    uVar11 = (*pcVar10)();
    uVar12 = (*extraout_w11_00)(uVar11);
    *(int *)(param_1 + 0xcf2c) = 0;
    uVar12 = FUN_1007d258(uVar12,1,param_1 + 0xd044);
    FUN_1007d258(uVar12,0x28,param_1 + 0xcfa4);
    piVar6 = (int *)(*piVar1 + 0x49c);
    do {
      iVar3 = *piVar6;
      if (iVar3 == param_1) {
        iVar3 = 0;
      }
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
      if (bVar9) {
        *piVar6 = iVar3;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    FUN_10086140(*piVar1,*(int *)(param_1 + 0x34));
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 8);
      do {
        iVar4 = *piVar6;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
        if (bVar9) {
          *piVar6 = iVar4 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar4 + -1 == 0) {
        if (*(short *)(iVar3 + 0xc) != 0) {
          uVar11 = (*(code *)PTR_FUN_100c90dc)(0);
          (*(code *)PTR_FUN_100c92fc)(*(short *)(iVar3 + 0xc),uVar11);
          iVar4 = *(int *)(iVar3 + 0x10);
          if (iVar4 != 0) {
            (*(code *)PTR_FUN_100c90b8)(iVar4);
            *(int *)(iVar3 + 0x10) = 0;
          }
        }
        (*pcVar10)();
        (*extraout_w11_01)(iVar3);
      }
    }
    *piVar1 = 0;
    (*(code *)PTR_FUN_100c907c)(*(undefined4 *)(param_1 + 0xd080));
    *(undefined4 *)(param_1 + 0xd080) = 0;
  }
  return;
}

