/*
 * FUN_1001b098 at 1001b098
 * undefined4 __thiscall FUN_1001b098(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 1001b098-1001b39b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1001b098(void *this,int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  HANDLE hEvent;
  bool bVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int local_60;
  int local_30 [11];
  
  iVar9 = *(int *)((int)this + 8);
  iVar6 = *(int *)((int)this + 0x10) * 0x1700;
  iVar12 = iVar9 + 0x6c0 + iVar6;
  iVar2 = *(int *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x34) * 8);
  bVar5 = FUN_1001af99(iVar12,param_3,(undefined4 *)(param_1 + param_2),local_30);
  iVar8 = CONCAT31(extraout_var,bVar5);
  if (!bVar5) {
    local_60 = 0;
    if (param_3 != 0) {
      piVar1 = (int *)(iVar12 + 0x11c0);
      uVar15 = param_3;
      do {
        uVar11 = uVar15;
        if (0x1000000 < uVar15) {
          uVar11 = 0x1000000;
        }
        bVar5 = FUN_1001af99(iVar12,uVar11,(undefined4 *)(param_1 + param_2 + local_60),local_30);
        if (bVar5) {
          uVar3 = *(undefined4 *)(iVar2 + 0x40);
          uVar4 = *(undefined4 *)(iVar6 + 0x1a04 + iVar9);
          FUN_1005c5e0(piVar1);
          if (*(char *)(iVar6 + 0x19e8 + iVar9) == '\0') {
LAB_1001b310:
            puVar7 = *(undefined4 **)(iVar6 + 0x19d0 + iVar9);
            *puVar7 = uVar4;
            puVar7[1] = iVar12 + 0x1470;
            puVar7[2] = uVar3;
            puVar7[3] = local_60 + param_2;
            piVar13 = local_30;
            piVar14 = puVar7 + 4;
            for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar14 = *piVar13;
              piVar13 = piVar13 + 1;
              piVar14 = piVar14 + 1;
            }
            FUN_1001b39c(puVar7);
LAB_1001b34b:
            *piVar1 = 0;
          }
          else {
            puVar7 = (undefined4 *)FUN_1005c4e0(piVar1,0x38);
            if (puVar7 == (undefined4 *)0x0) {
              FUN_1001ad96(piVar1);
              goto LAB_1001b310;
            }
            LOCK();
            *(int *)(iVar12 + 0x1200) = *(int *)(iVar12 + 0x1200) + 1;
            UNLOCK();
            puVar7[1] = 0x38;
            puVar7[2] = uVar4;
            puVar7[3] = iVar12 + 0x1470;
            puVar7[4] = uVar3;
            puVar7[5] = local_60 + param_2;
            piVar13 = local_30;
            piVar14 = puVar7 + 6;
            for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar14 = *piVar13;
              piVar13 = piVar13 + 1;
              piVar14 = piVar14 + 1;
            }
            puVar10 = (undefined4 *)((int)puVar7 + 0x43U & 0xfffffffc);
            *puVar10 = 0;
            *puVar7 = FUN_1001b39c;
            *(undefined4 **)(iVar12 + 0x1268 + *(int *)(iVar6 + 0x19e4 + iVar9) * 0x14) = puVar10;
            if (*(char *)(iVar6 + 0x19e9 + iVar9) == '\0') goto LAB_1001b34b;
            hEvent = *(HANDLE *)(iVar6 + 0x1920 + iVar9);
            *piVar1 = 0;
            SetEvent(hEvent);
          }
          local_60 = local_60 + uVar11;
          uVar15 = param_3 - uVar11;
          param_3 = uVar15;
        }
        else {
          FUN_1004eb15(
                      "[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. Probably being run out of 2GB address space, try to make the executable Large Address Aware so that the full 4GB is available.\n"
                      );
          DebugBreak();
        }
        iVar8 = 0x1000000;
      } while (uVar15 != 0);
    }
    goto LAB_1001b391;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x40);
  piVar1 = (int *)(iVar12 + 0x11c0);
  uVar4 = *(undefined4 *)(iVar12 + 0x1344);
  FUN_1005c5e0(piVar1);
  if (*(char *)(iVar12 + 0x1328) == '\0') {
LAB_1001b1a5:
    puVar7 = *(undefined4 **)(iVar12 + 0x1310);
    *puVar7 = uVar4;
    puVar7[1] = iVar12 + 0x1470;
    puVar7[2] = uVar3;
    puVar7[3] = param_2;
    piVar13 = local_30;
    piVar14 = puVar7 + 4;
    for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar14 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar14 = piVar14 + 1;
    }
    iVar8 = FUN_1001b39c(puVar7);
  }
  else {
    puVar7 = (undefined4 *)FUN_1005c4e0(piVar1,0x38);
    if (puVar7 == (undefined4 *)0x0) {
      FUN_1001ad96(piVar1);
      goto LAB_1001b1a5;
    }
    LOCK();
    *(int *)(iVar12 + 0x1200) = *(int *)(iVar12 + 0x1200) + 1;
    UNLOCK();
    puVar7[1] = 0x38;
    puVar7[2] = uVar4;
    puVar7[3] = iVar12 + 0x1470;
    puVar7[4] = uVar3;
    puVar7[5] = param_2;
    piVar13 = local_30;
    piVar14 = puVar7 + 6;
    for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar14 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar14 = piVar14 + 1;
    }
    puVar10 = (undefined4 *)((int)puVar7 + 0x43U & 0xfffffffc);
    *puVar10 = 0;
    *puVar7 = FUN_1001b39c;
    iVar8 = *(int *)(iVar12 + 0x1324) * 0x14;
    piVar1[*(int *)(iVar12 + 0x1324) * 5 + 0x2a] = (int)puVar10;
    if (*(char *)(iVar12 + 0x1329) != '\0') {
      *piVar1 = 0;
      iVar8 = SetEvent(*(HANDLE *)(iVar12 + 0x1260));
      goto LAB_1001b391;
    }
  }
  *piVar1 = 0;
LAB_1001b391:
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}

