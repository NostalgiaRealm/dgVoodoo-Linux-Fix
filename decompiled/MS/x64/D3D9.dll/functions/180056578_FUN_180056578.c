/*
 * FUN_180056578 at 180056578
 * undefined __fastcall FUN_180056578(longlong param_1)
 * Address ranges: 180056578-18005676c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056578(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  bool bVar13;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  uint local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  
  if (*(char *)(param_1 + 0xb9) == '\0') {
    uVar7 = *(uint *)(param_1 + 0x38);
    for (uVar10 = 0; (uint)uVar10 < uVar7; uVar10 = (ulonglong)((uint)uVar10 + 1)) {
      lVar8 = uVar10 * 0x38;
      lVar5 = *(longlong *)(param_1 + 0x30);
      local_50 = 0xffffffff;
      local_4c = 0;
      puVar9 = (undefined8 *)(lVar5 + 0x2c + lVar8);
      puVar12 = (undefined8 *)(lVar5 + 0x18 + lVar8);
      local_80 = *(undefined8 *)(lVar5 + 0x10 + lVar8);
      local_5c = *puVar9;
      uVar1 = *(ulonglong *)(lVar5 + 8 + lVar8);
      uVar2 = *puVar12;
      uVar3 = *(undefined8 *)(lVar5 + 0x20 + lVar8);
      uVar7 = *(uint *)(lVar5 + 0x28 + lVar8);
      local_54 = *(undefined4 *)(puVar9 + 1);
      local_78 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548) + 0xb78);
      local_88 = uVar1;
      local_70 = uVar2;
      local_68 = uVar3;
      local_60 = uVar7;
      FUN_180056808(param_1,&local_88);
      if (*(int *)(uVar1 + 0x10) == 9) {
        FUN_1800e25b4(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548),uVar2,0,uVar7);
        lVar5 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1548);
        FUN_1800e09e0(lVar5);
        plVar4 = *(longlong **)(lVar5 + 0x688);
        (**(code **)(*plVar4 + 0x1b0))(plVar4,uVar2,0,uVar7,1,uVar3,(ulonglong)uVar7 << 3);
        *puVar12 = 0;
      }
      uVar7 = *(uint *)(param_1 + 0x38);
    }
    *(undefined1 *)(param_1 + 0xb9) = 1;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
    uVar7 = *(uint *)(param_1 + 0x50);
    while (uVar7 != 0xffffffff) {
      lVar5 = *(longlong *)(param_1 + 0x40);
      lVar11 = (ulonglong)uVar7 * 0x40;
      lVar8 = *(longlong *)(lVar5 + lVar11);
      if (lVar8 == 0) break;
      if ((*(char *)(lVar5 + 0x3c + lVar11) != '\0') && (*(char *)(lVar5 + 0x3d + lVar11) == '\0'))
      {
        lVar6 = *(longlong *)(lVar5 + 8 + lVar11);
        do {
          LOCK();
          bVar13 = *(int *)(lVar8 + 0x54) == 0;
          if (bVar13) {
            *(int *)(lVar8 + 0x54) = 1;
          }
          UNLOCK();
        } while (!bVar13);
        if (lVar6 == *(longlong *)(lVar8 + 0x30)) {
          LOCK();
          if (*(int *)(lVar8 + 0x50) == 2) {
            *(int *)(lVar8 + 0x50) = 3;
          }
          UNLOCK();
        }
        *(undefined4 *)(lVar8 + 0x54) = 0;
      }
      uVar7 = *(uint *)(lVar5 + 0x38 + lVar11);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
    SetEvent(*(HANDLE *)(param_1 + 0xb0));
  }
  return;
}

