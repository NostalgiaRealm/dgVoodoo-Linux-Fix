/*
 * FUN_10077280 at 10077280
 * undefined FUN_10077280(void)
 * Address ranges: 10077280-100776e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10077280(int param_1,code *param_2,int param_3,undefined8 *param_4,int param_5,uint param_6)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  bool bVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar16;
  int iVar17;
  int local_60;
  int iStack_5c;
  code *local_58 [2];
  undefined8 local_50;
  
  if ((param_6 & 1) != 0) {
    pcVar1 = param_2 + 0x34;
    do {
      iVar11 = *(int *)pcVar1;
      iVar17 = iVar11;
      if (iVar11 == 2) {
        iVar17 = 3;
      }
      cVar7 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(pcVar1),0x10);
      if (bVar9) {
        *(int *)pcVar1 = iVar17;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar11 == 2) {
      iVar17 = *(int *)(param_1 + 0xf6b8);
      puVar2 = (undefined4 *)(iVar17 + 0x11c0);
      FUN_101542e0(puVar2);
      if (*(char *)(iVar17 + 0x1328) == '\0') {
LAB_100773d4:
        piVar3 = *(int **)(iVar17 + 0x1310);
        *piVar3 = param_1;
        piVar3[1] = (int)param_2;
        FUN_100776f0(piVar3);
      }
      else {
        puVar10 = (undefined4 *)FUN_10154190(puVar2,8);
        if (puVar10 == (undefined4 *)0x0) {
          *puVar2 = 0;
          (*(code *)PTR_FUN_10191118)(100);
          FUN_101542e0(puVar2);
          goto LAB_100773d4;
        }
        piVar3 = (int *)(iVar17 + 0x1200);
        do {
          cVar7 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
          if (bVar9) {
            *piVar3 = *piVar3 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        puVar10[1] = 8;
        puVar10[2] = param_1;
        puVar10[3] = param_2;
        puVar4 = (undefined4 *)((int)puVar10 + 0x13U & 0xfffffffc);
        *puVar4 = 0;
        *puVar10 = FUN_100776f0;
        *(undefined4 **)(iVar17 + *(int *)(iVar17 + 0x1324) * 0x14 + 0x1268) = puVar4;
        if (*(char *)(iVar17 + 0x1329) != '\0') {
          *puVar2 = 0;
          (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar17 + 0x1260));
          goto LAB_100773f8;
        }
      }
      *puVar2 = 0;
    }
  }
LAB_100773f8:
  if (*(int *)(param_2 + 0x34) == 3) {
    piVar3 = *(int **)(param_2 + 0x28);
    if (piVar3 == (int *)0x0) {
      bVar9 = false;
    }
    else {
      iVar17 = 0;
      if ((*(uint *)(*piVar3 + piVar3[1] * 0x18 + 0xc) & 1) != 0) {
        uVar5 = *(undefined4 *)(param_2 + 0x2c);
        iVar17 = 0;
        iStack_5c = (*(int *)(param_2 + 0x30) + piVar3[7] * 2) * 4;
        local_60 = 0;
        local_50 = CONCAT44(iStack_5c + 4,iStack_5c);
        local_58[0] = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar11 = (*extraout_w11)(uVar5,0,&local_50,&local_60);
        if (-1 < iVar11) {
          iVar17 = *(int *)(iStack_5c + local_60);
          local_50 = 0;
          (*local_58[0])();
          (*extraout_w11_00)(uVar5,0,&local_50);
        }
      }
      bVar9 = iVar17 == 1;
    }
    if (bVar9) {
      local_58[0] = param_2;
      uVar12 = (*(code *)PTR_FUN_10191078)(param_1 + 0xf7c8);
      if ((*(int *)(param_2 + 0x34) != 0) && (uVar6 = *(uint *)(param_1 + 0xf7c0), uVar6 != 0)) {
        uVar14 = 0;
        uVar13 = uVar6;
        do {
          uVar15 = uVar13 + uVar14 >> 1;
          uVar16 = *(ulonglong *)(*(int *)(param_1 + 0xf7bc) + uVar15 * 0x10);
          uVar8 = uVar15;
          if (uVar16 <= (ulonglong)(longlong)(int)param_2) {
            if ((ulonglong)(longlong)(int)param_2 <= uVar16) break;
            uVar14 = uVar15 + 1;
            uVar15 = uVar14;
            uVar8 = uVar13;
          }
          uVar13 = uVar8;
        } while (uVar13 != uVar14);
        if (uVar15 != uVar6) {
          if ((*(longlong *)(uVar15 * 0x10 + *(int *)(param_1 + 0xf7bc)) == (longlong)(int)param_2)
             && (piVar3 = (int *)((uVar15 * 0x10 | 0xc) + *(int *)(param_1 + 0xf7bc)),
                piVar3 != (int *)0x0)) {
            FUN_1007b280(uVar12,*(int *)(param_1 + 0xf790) + *piVar3 * 0x30);
            *(undefined1 *)(*(int *)(param_1 + 0xf790) + *piVar3 * 0x30 + 0x2d) = 1;
            FUN_1007c260(param_1 + 0xf7b8,local_58);
          }
        }
      }
      (*(code *)PTR_FUN_101910c4)(param_1 + 0xf7c8);
    }
  }
  if ((param_3 == 8) || (param_3 == 9)) {
    if (param_5 - 1U < 3) {
      return 0x80004005;
    }
    if (*(int *)(param_2 + 0x34) != 0) {
LAB_100776b8:
      param_2[0x3c] = (code)0x1;
      return 1;
    }
LAB_1007766c:
    if (param_5 != 0) {
      *(undefined4 *)param_4 = *(undefined4 *)(param_2 + 0x18);
    }
  }
  else {
    if (param_3 == 10) {
      if (param_5 - 1U < 7) {
        return 0x80004005;
      }
      if (*(int *)(param_2 + 0x34) != 0) goto LAB_100776b8;
    }
    else {
      if (param_3 == 0xb) {
        if (param_5 - 1U < 3) {
          return 0x80004005;
        }
        if (*(int *)(param_2 + 0x34) != 0) {
          return 1;
        }
        goto LAB_1007766c;
      }
      if (param_3 != 0xc) {
        return 0x80004005;
      }
      if (param_5 - 1U < 7) {
        return 0x80004005;
      }
      if (*(int *)(param_2 + 0x34) != 0) {
        return 1;
      }
    }
    if (param_5 != 0) {
      *param_4 = *(undefined8 *)(param_2 + 0x18);
    }
  }
  return 0;
}

