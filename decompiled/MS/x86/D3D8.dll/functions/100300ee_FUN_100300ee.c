/*
 * FUN_100300ee at 100300ee
 * bool __thiscall FUN_100300ee(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100300ee-10030482
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100300ee(void *this,int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HANDLE hEvent;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int local_58;
  int local_4c;
  uint local_40;
  undefined4 *local_3c;
  int *local_38;
  uint local_34;
  int local_30 [11];
  
  iVar7 = *(int *)((int)this + 0x18);
  if (((iVar7 == 2) || (iVar7 == 3)) || (*(char *)((int)this + 0x20) != '\0')) {
    local_40 = 0;
    iVar7 = (**(code **)(*(int *)this + 8))(1,0,&local_40);
    if (iVar7 == 0) {
      if (*(char *)((int)this + 0x20) != '\0') {
        param_3 = *(uint *)((int)this + 0x14);
      }
      iVar7 = 0;
      if (*(char *)((int)this + 0x20) == '\0') {
        iVar7 = param_2;
      }
      FUN_100aee10((undefined4 *)(local_4c + iVar7),(undefined4 *)(param_1 + iVar7),param_3);
      (**(code **)(*(int *)this + 0xc))();
      return true;
    }
    return iVar7 == 0;
  }
  if (iVar7 != 0) {
    return false;
  }
  iVar7 = *(int *)((int)this + 8);
  iVar5 = *(int *)((int)this + 0x10) * 0x1700;
  iVar10 = iVar7 + 0x6c0 + iVar5;
  local_40 = param_3;
  iVar1 = *(int *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x34) * 8);
  local_3c = (undefined4 *)(param_1 + param_2);
  bVar4 = FUN_1002fa61(iVar10,param_3,local_3c,local_30);
  if (!bVar4) {
    local_58 = 0;
    if (param_3 == 0) {
      return true;
    }
    local_38 = (int *)(iVar10 + 0x1200);
    do {
      piVar11 = (int *)(iVar10 + 0x11c0);
      local_34 = param_3;
      if (0x1000000 < param_3) {
        local_34 = 0x1000000;
      }
      bVar4 = FUN_1002fa61(iVar10,local_34,(undefined4 *)((int)local_3c + local_58),local_30);
      if (bVar4) {
        uVar2 = *(undefined4 *)(iVar1 + 0x40);
        uVar3 = *(undefined4 *)(iVar5 + 0x1a04 + iVar7);
        FUN_100acba0(piVar11);
        if (*(char *)(iVar5 + 0x19e8 + iVar7) == '\0') {
LAB_1003039a:
          puVar6 = *(undefined4 **)(iVar5 + 0x19d0 + iVar7);
          *puVar6 = uVar3;
          puVar6[1] = iVar10 + 0x1470;
          puVar6[2] = uVar2;
          puVar6[3] = param_2 + local_58;
          piVar11 = local_30;
          piVar12 = puVar6 + 4;
          for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar12 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar12 = piVar12 + 1;
          }
          FUN_10030483(puVar6);
LAB_100303d9:
          *(undefined4 *)(iVar10 + 0x11c0) = 0;
        }
        else {
          puVar6 = (undefined4 *)FUN_100acaa0(piVar11,0x38);
          if (puVar6 == (undefined4 *)0x0) {
            FUN_1002f74e(piVar11);
            goto LAB_1003039a;
          }
          LOCK();
          *local_38 = *local_38 + 1;
          UNLOCK();
          puVar6[1] = 0x38;
          puVar6[2] = uVar3;
          puVar6[3] = iVar10 + 0x1470;
          puVar6[4] = uVar2;
          puVar6[5] = param_2 + local_58;
          piVar11 = local_30;
          piVar12 = puVar6 + 6;
          for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar12 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar12 = piVar12 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar6 + 0x43U & 0xfffffffc);
          *puVar8 = 0;
          *puVar6 = FUN_10030483;
          *(undefined4 **)(iVar10 + 0x1268 + *(int *)(iVar5 + 0x19e4 + iVar7) * 0x14) = puVar8;
          if (*(char *)(iVar5 + 0x19e9 + iVar7) == '\0') goto LAB_100303d9;
          hEvent = *(HANDLE *)(iVar5 + 0x1920 + iVar7);
          *(undefined4 *)(iVar10 + 0x11c0) = 0;
          SetEvent(hEvent);
        }
        local_58 = local_58 + local_34;
        param_3 = local_40 - local_34;
        local_40 = param_3;
      }
      else {
        FUN_1008325d(
                    "[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. Probably being run out of 2GB address space, try to make the executable Large Address Aware so that the full 4GB is available.\n"
                    );
        DebugBreak();
      }
      if (param_3 == 0) {
        return true;
      }
    } while( true );
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x40);
  uVar3 = *(undefined4 *)(iVar10 + 0x1344);
  piVar11 = (int *)(iVar10 + 0x11c0);
  FUN_100acba0(piVar11);
  if (*(char *)(iVar10 + 0x1328) != '\0') {
    puVar6 = (undefined4 *)FUN_100acaa0(piVar11,0x38);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar10 + 0x1200) = *(int *)(iVar10 + 0x1200) + 1;
      UNLOCK();
      puVar6[1] = 0x38;
      puVar6[2] = uVar3;
      puVar6[3] = iVar10 + 0x1470;
      puVar6[4] = uVar2;
      puVar6[5] = param_2;
      piVar12 = local_30;
      piVar13 = puVar6 + 6;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar13 = *piVar12;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
      puVar8 = (undefined4 *)((int)puVar6 + 0x43U & 0xfffffffc);
      *puVar8 = 0;
      *puVar6 = FUN_10030483;
      piVar11[*(int *)(iVar10 + 0x1324) * 5 + 0x2a] = (int)puVar8;
      if (*(char *)(iVar10 + 0x1329) != '\0') {
        *piVar11 = 0;
        SetEvent(*(HANDLE *)(iVar10 + 0x1260));
        return true;
      }
      goto LAB_10030262;
    }
    FUN_1002f74e(piVar11);
  }
  puVar6 = *(undefined4 **)(iVar10 + 0x1310);
  *puVar6 = uVar3;
  puVar6[1] = iVar10 + 0x1470;
  puVar6[2] = uVar2;
  puVar6[3] = param_2;
  piVar12 = local_30;
  piVar13 = puVar6 + 4;
  for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar13 = *piVar12;
    piVar12 = piVar12 + 1;
    piVar13 = piVar13 + 1;
  }
  FUN_10030483(puVar6);
LAB_10030262:
  *piVar11 = 0;
  return true;
}

