/*
 * FUN_10107d00 at 10107d00
 * undefined FUN_10107d00(void)
 * Address ranges: 10107d00-10108283
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10107d00(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  uint uVar18;
  int *piVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  int *local_70;
  int *local_6c;
  int local_68;
  int local_64;
  uint *local_60;
  int local_5c;
  ulonglong *local_58;
  uint *local_54;
  int local_50;
  
  piVar9 = param_1 + 4;
  local_50 = *piVar9;
  piVar19 = param_1 + 1;
  do {
    local_64 = *piVar19 + -1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar19),0x10);
    if (bVar6) {
      *piVar19 = local_64;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  local_6c = param_1;
  if (param_1[2] + local_64 != 0) goto LAB_1010824c;
  if (((*(uint *)(*piVar9 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    local_68 = 0;
  }
  else {
    iVar10 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    local_68 = 1;
    if (iVar10 == 0) {
      FUN_10007af0(0);
      local_68 = 1;
    }
  }
  iVar10 = *piVar9;
  local_70 = local_6c;
  local_70 = (int *)FUN_100ff5b0(iVar10 + 0x672c,&local_70);
  if (local_70 != (int *)0x0) {
    puVar3 = (ulonglong *)(local_70 + 0x21a);
    local_58 = puVar3;
    puVar8 = (undefined4 *)FUN_100ff440(iVar10 + 0x6718,puVar3);
    if (puVar8 == (undefined4 *)0x0) {
      piVar9 = (int *)FUN_10156160(0xc);
      puVar8 = (undefined4 *)0x0;
      if (piVar9 == (int *)0x0) goto LAB_10108128;
      piVar9[0] = 0;
      piVar9[1] = 0;
      piVar9[2] = 0;
      uVar20 = *puVar3;
      puVar2 = (uint *)(iVar10 + 0x6720);
      uVar13 = *puVar2;
      uVar18 = 0;
      if (uVar13 != 0) {
        uVar15 = 0;
        uVar14 = uVar13;
        do {
          uVar18 = uVar14 + uVar15 >> 1;
          uVar17 = *(ulonglong *)(*(int *)(iVar10 + 0x671c) + uVar18 * 0x18);
          uVar7 = uVar18;
          if (uVar17 <= uVar20) {
            if (uVar20 <= uVar17) break;
            uVar15 = uVar18 + 1;
            uVar18 = uVar15;
            uVar7 = uVar14;
          }
          uVar14 = uVar7;
        } while (uVar14 != uVar15);
        if ((uVar18 != uVar13) &&
           (puVar3 = (ulonglong *)(*(int *)(iVar10 + 0x671c) + uVar18 * 0x18), *puVar3 == uVar20)) {
          *(int **)(puVar3 + 2) = piVar9;
          goto LAB_1010803c;
        }
      }
      piVar19 = (int *)(iVar10 + 0x671c);
      uVar15 = *(uint *)(iVar10 + 0x6724);
      local_60 = puVar2;
      local_54 = puVar2;
      if (uVar15 == uVar13) {
        local_5c = 0x10;
        if (uVar15 != 0) {
          local_5c = uVar15 << 1;
        }
        iVar11 = 0x180;
        if (uVar15 != 0) {
          iVar11 = uVar15 * 0x30;
        }
        iVar11 = FUN_10156250(iVar11);
        if (iVar11 != 0) {
          if (*local_60 != 0) {
            uVar13 = 0;
            do {
              uVar15 = uVar13 + 1;
              puVar4 = (undefined8 *)(*(int *)(iVar10 + 0x671c) + uVar13 * 0x18);
              puVar12 = (undefined8 *)(iVar11 + uVar13 * 0x18);
              uVar21 = *puVar4;
              puVar12[1] = puVar4[1];
              *puVar12 = uVar21;
              puVar12[2] = puVar4[2];
              uVar13 = uVar15;
            } while (uVar15 < *(uint *)(iVar10 + 0x6720));
          }
          FUN_10156270(*(undefined4 *)(iVar10 + 0x6718));
          *(int *)(iVar10 + 0x6718) = iVar11;
          *(int *)(iVar10 + 0x671c) = iVar11;
          *(int *)(iVar10 + 0x6724) = local_5c;
        }
      }
      uVar13 = *(uint *)(iVar10 + 0x6720);
      if (*(uint *)(iVar10 + 0x6724) != uVar13) {
        if (uVar18 < uVar13) {
          do {
            uVar15 = uVar13 - 1;
            puVar4 = (undefined8 *)(*(int *)(iVar10 + 0x671c) + uVar13 * 0x18);
            puVar4[1] = puVar4[-2];
            *puVar4 = puVar4[-3];
            puVar4[2] = puVar4[-1];
            uVar13 = uVar15;
          } while (uVar18 < uVar15);
        }
        *local_54 = *local_54 + 1;
        *(ulonglong *)(*piVar19 + uVar18 * 0x18 + 8) = *local_58;
        *(int **)(*piVar19 + uVar18 * 0x18 + 0x10) = piVar9;
        *(ulonglong *)(*piVar19 + uVar18 * 0x18) = uVar20;
      }
LAB_1010803c:
      puVar2 = (uint *)(piVar9 + 2);
      puVar1 = (uint *)(piVar9 + 1);
      uVar13 = *puVar2;
      if (*puVar1 == uVar13) {
        uVar18 = uVar13 << 1;
        if (uVar13 == 0) {
          uVar18 = 0x10;
        }
        uVar16 = (undefined4)((ulonglong)uVar18 * 0x870);
        if ((ulonglong)uVar18 * 0x870 >> 0x20 != 0) {
          uVar16 = 0xffffffff;
        }
        puVar12 = (undefined8 *)FUN_10156250(uVar16);
        puVar8 = (undefined4 *)0x0;
        uVar13 = uVar18;
        puVar4 = puVar12;
        if (puVar12 == (undefined8 *)0x0) goto LAB_10108128;
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar4 = 0;
          *(undefined4 *)(puVar4 + 1) = 0;
          puVar4[0x10b] = 0;
          puVar4[0x10c] = 0;
          puVar4[0x10d] = 0;
          *(undefined2 *)((int)puVar4 + 0xc) = 0xffff;
          puVar4 = puVar4 + 0x10e;
        }
        FUN_10156540(puVar12,*piVar9,*puVar2 * 0x870);
        FUN_10156270(*piVar9);
        *piVar9 = (int)puVar12;
        *puVar2 = uVar18;
      }
      FUN_10156540(*piVar9 + *puVar1 * 0x870,local_70,0x870);
      *puVar1 = *puVar1 + 1;
    }
    else {
      piVar9 = (int *)*puVar8;
      if (piVar9 != (int *)0x0) goto LAB_1010803c;
LAB_10108128:
      FUN_100ff200(puVar8,local_70);
    }
    uVar13 = *(uint *)(iVar10 + 0x6734);
    if (uVar13 != 0) {
      uVar18 = 0;
      iVar11 = *local_70;
      uVar15 = uVar13;
      do {
        uVar14 = uVar15 + uVar18 >> 1;
        uVar20 = *(ulonglong *)(*(int *)(iVar10 + 0x6730) + uVar14 * 0x880);
        uVar7 = uVar14;
        if (uVar20 <= (ulonglong)(longlong)iVar11) {
          if ((ulonglong)(longlong)iVar11 <= uVar20) break;
          uVar18 = uVar14 + 1;
          uVar14 = uVar18;
          uVar7 = uVar15;
        }
        uVar15 = uVar7;
      } while (uVar15 != uVar18);
      if ((uVar14 != uVar13) &&
         (*(longlong *)(*(int *)(iVar10 + 0x6730) + uVar14 * 0x880) == (longlong)iVar11)) {
        uVar14 = uVar14 + 1;
        if (uVar14 < uVar13) {
          do {
            iVar11 = *(int *)(iVar10 + 0x6730) + uVar14 * 0x880;
            FUN_10156540(iVar11 + -0x880,iVar11,0x880);
            uVar14 = uVar14 + 1;
          } while (uVar14 < *(uint *)(iVar10 + 0x6734));
        }
        *(int *)(iVar10 + 0x6734) = *(int *)(iVar10 + 0x6734) + -1;
      }
    }
  }
  local_6c[5] = 0;
  local_6c[6] = 0;
  *local_6c = (int)&PTR_FUN_10184dd0;
  FUN_10156200(local_6c,0x1c);
  if (local_68 == 0) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
LAB_1010824c:
  if (local_64 == 0) {
    FUN_100e8ba0(local_50 + 0x66b4);
  }
  return local_64;
}

