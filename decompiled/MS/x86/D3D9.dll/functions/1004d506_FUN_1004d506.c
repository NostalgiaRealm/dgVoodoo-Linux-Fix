/*
 * FUN_1004d506 at 1004d506
 * undefined __fastcall FUN_1004d506(void * param_1)
 * Address ranges: 1004d506-1004d69d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004d506(void *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint local_38 [2];
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint uStack_14;
  undefined4 local_10;
  undefined2 local_c;
  
  if (*(char *)((int)param_1 + 0x81) == '\0') {
    for (uVar7 = 0; uVar7 < *(uint *)((int)param_1 + 0x1c); uVar7 = uVar7 + 1) {
      puVar8 = (uint *)(uVar7 * 0x28 + 8 + *(int *)((int)param_1 + 0x18));
      local_30 = puVar8[2];
      local_2c = puVar8[3];
      uVar1 = *puVar8;
      local_20 = puVar8[4];
      local_1c = puVar8[5];
      local_18 = puVar8[6];
      uStack_14 = puVar8[7];
      local_10 = 0xffffffff;
      local_c = 0;
      iVar9 = *(int *)(*(int *)((int)param_1 + 4) + 0x1344);
      local_28 = *(undefined4 *)(iVar9 + 0x938);
      local_24 = *(undefined4 *)(iVar9 + 0x93c);
      local_38[0] = uVar1;
      FUN_1004d6db(param_1,local_38);
      uVar6 = local_18;
      if (*(int *)(uVar1 + 8) == 9) {
        FUN_100bcdea(*(int *)(*(int *)((int)param_1 + 4) + 0x1344),local_20,0,local_18);
        FUN_100bce15(*(int *)(*(int *)((int)param_1 + 4) + 0x1344),local_20,0,uVar6,1,local_1c,
                     uVar6 << 3,0);
        puVar8[4] = 0;
      }
    }
    *(undefined1 *)((int)param_1 + 0x81) = 1;
  }
  if (*(int *)((int)param_1 + 0x48) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x60));
    for (iVar9 = *(int *)((int)param_1 + 0x34); iVar9 != -1; iVar9 = *(int *)(iVar9 + 0x28 + iVar2))
    {
      iVar9 = iVar9 * 0x30;
      iVar2 = *(int *)((int)param_1 + 0x28);
      iVar3 = *(int *)(iVar9 + iVar2);
      if (iVar3 == 0) break;
      if ((*(char *)(iVar9 + 0x2c + iVar2) != '\0') && (*(char *)(iVar9 + 0x2d + iVar2) == '\0')) {
        iVar4 = *(int *)(iVar9 + 8 + iVar2);
        iVar5 = *(int *)(iVar9 + 0xc + iVar2);
        FUN_1004c97e(iVar3);
        if ((iVar4 == *(int *)(iVar3 + 0x20)) && (iVar5 == *(int *)(iVar3 + 0x24))) {
          LOCK();
          if (*(int *)(iVar3 + 0x34) == 2) {
            *(int *)(iVar3 + 0x34) = 3;
          }
          UNLOCK();
        }
        *(undefined4 *)(iVar3 + 0x38) = 0;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x60));
    SetEvent(*(HANDLE *)((int)param_1 + 0x7c));
  }
  return;
}

