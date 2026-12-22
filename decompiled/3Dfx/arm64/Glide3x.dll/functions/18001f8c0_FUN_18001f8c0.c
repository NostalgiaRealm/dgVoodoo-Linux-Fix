/*
 * FUN_18001f8c0 at 18001f8c0
 * undefined8 __cdecl FUN_18001f8c0(longlong param_1, ulonglong param_2)
 * Address ranges: 18001f8c0-18001fa93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001f8c0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 local_190;
  undefined8 uStack_188;
  longlong local_180 [41];
  undefined4 local_38;
  
  uVar8 = (uint)param_2;
  if ((0x21 < uVar8) || ((0x260800000U >> (param_2 & 0x3f) & 1) == 0)) {
    if (uVar8 != 0x29) {
      return 0;
    }
    local_38 = 0;
    uStack_188 = 0;
    local_190 = 0;
    local_180[1] = 0;
    local_180[0] = 0;
    local_180[3] = 0;
    local_180[2] = 0;
    local_180[5] = 0;
    local_180[4] = 0;
    local_180[0x28] = 0xffffffff00000000;
    local_180[7] = 0;
    local_180[6] = 0;
    local_180[9] = 0;
    local_180[8] = 0;
    local_180[0xb] = 0;
    local_180[10] = 0;
    local_180[0xd] = 0;
    local_180[0xc] = 0;
    local_180[0xf] = 0;
    local_180[0xe] = 0;
    local_180[0x11] = 0;
    local_180[0x10] = 0;
    local_180[0x13] = 0;
    local_180[0x12] = 0;
    local_180[0x15] = 0;
    local_180[0x14] = 0;
    local_180[0x17] = 0;
    local_180[0x16] = 0;
    local_180[0x19] = 0;
    local_180[0x18] = 0;
    local_180[0x1b] = 0;
    local_180[0x1a] = 0;
    local_180[0x1d] = 0;
    local_180[0x1c] = 0;
    local_180[0x1f] = 0;
    local_180[0x1e] = 0;
    local_180[0x21] = 0;
    local_180[0x20] = 0;
    local_180[0x23] = 0;
    local_180[0x22] = 0;
    local_180[0x25] = 0;
    local_180[0x24] = 0;
    local_180[0x27] = 0;
    local_180[0x26] = 0;
    lVar9 = 0;
    do {
      bVar3 = (&DAT_1800658f0)[lVar9];
      cVar4 = (&DAT_1800658e0)[lVar9];
      lVar1 = lVar9 + 1;
      *(uint *)((longlong)&local_190 + lVar9 * 0x18 + 4) = (uint)bVar3;
      *(int *)(local_180 + lVar9 * 3 + -1) = (int)cVar4;
      local_180[lVar9 * 3] = param_1 + 0x4720 + (ulonglong)bVar3 * 4;
      lVar9 = lVar1;
    } while (lVar1 != 0xe);
    FUN_18000b3b8((longlong)&local_190,param_1 + 0x4720,0,0,1);
    thunk_FUN_180001130((undefined8 *)(param_1 + 0x45c0),&local_190,0x160);
  }
  lVar9 = *(longlong *)(param_1 + 0x3340);
  puVar2 = (uint *)(lVar9 + 0x12c0);
  FUN_180036460(puVar2);
  if (*(char *)(lVar9 + 0x1500) != '\0') {
    puVar5 = (undefined8 *)FUN_180036320((longlong)puVar2,0x10);
    if (puVar5 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar9 + 0x1300));
      puVar5[1] = 0x10;
      puVar5[2] = param_1;
      puVar7 = (undefined8 *)((longlong)puVar5 + 0x23U & 0xfffffffffffffff8);
      *(uint *)(puVar5 + 3) = uVar8;
      *puVar7 = 0;
      *puVar5 = FUN_18001faa0;
      *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) = puVar7;
      if (*(char *)(lVar9 + 0x1501) != '\0') {
        *puVar2 = 0;
        SetEvent(*(HANDLE *)(lVar9 + 0x1380));
        return 1;
      }
      goto LAB_18001fa78;
    }
    *puVar2 = 0;
    Sleep(100);
    FUN_180036460(puVar2);
  }
  plVar6 = *(longlong **)(lVar9 + 0x14e0);
  *plVar6 = param_1;
  *(uint *)(plVar6 + 1) = uVar8;
  FUN_18001faa0(plVar6);
LAB_18001fa78:
  *puVar2 = 0;
  return 1;
}

