/*
 * FUN_1800bf56c at 1800bf56c
 * undefined __fastcall FUN_1800bf56c(undefined8 * param_1)
 * Address ranges: 1800bf56c-1800bf7b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bf56c(undefined8 *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  byte *pbVar5;
  bool bVar6;
  BOOL BVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong *puVar12;
  uint uVar13;
  ulonglong local_40;
  uint local_38;
  
  if (((*(byte *)(param_1[3] + 0xe78) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar6 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar6 = true;
    BVar7 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar7 == 0) {
      FUN_1800045fc(0);
    }
  }
  if ((*(char *)(param_1[5] + 0xacf9) != '\0') &&
     (puVar2 = *(undefined8 **)(param_1[5] + 0x4fb0), puVar2 != (undefined8 *)0x0)) {
    LOCK();
    piVar1 = (int *)((longlong)puVar2 + 0xc);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 + -1 + *(int *)(puVar2 + 1) == 0) {
      FUN_1800c1bc4(puVar2);
    }
  }
  if ((*(char *)(param_1[5] + 0xacf8) != '\0') &&
     (puVar2 = *(undefined8 **)(param_1[5] + 0x4fa8), puVar2 != (undefined8 *)0x0)) {
    LOCK();
    piVar1 = (int *)((longlong)puVar2 + 0xc);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 + -1 + *(int *)(puVar2 + 1) == 0) {
      FUN_1800befc8(puVar2);
    }
  }
  puVar2 = *(undefined8 **)(param_1[5] + 0x4fb8);
  if (puVar2 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)puVar2 + 0xc);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 + -1 + *(int *)(puVar2 + 1) == 0) {
      FUN_1800c1890(puVar2);
    }
  }
  uVar11 = 0;
  puVar12 = (ulonglong *)(param_1[5] + 0xad38);
  local_38 = 0;
  local_40 = *puVar12;
  uVar10 = 0;
  if (local_40 != 0) {
    for (; (local_40 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
    }
  }
  if (local_40 == 0) {
    do {
      uVar11 = uVar11 + 0x40;
      local_38 = uVar11;
      if (4 < uVar11) goto LAB_1800bf6e6;
      local_40 = puVar12[uVar11 >> 6];
      uVar10 = 0;
      if (local_40 != 0) {
        for (; (local_40 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
        }
      }
    } while (local_40 == 0);
  }
  while( true ) {
    pbVar5 = (byte *)((longlong)&local_40 + ((longlong)(uVar10 & 0xffffffff) >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar10 & 7));
    uVar11 = local_38;
    iVar8 = local_38 + (int)uVar10;
    if (iVar8 == -1) break;
    plVar3 = *(longlong **)(param_1[5] + 0x4fc0 + (longlong)iVar8 * 8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))();
    }
    uVar10 = 0;
    if (local_40 != 0) {
      for (; (local_40 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
      }
    }
    if (local_40 == 0) {
      do {
        uVar11 = uVar11 + 0x40;
        local_38 = uVar11;
        if (4 < uVar11) goto LAB_1800bf6e6;
        local_40 = puVar12[uVar11 >> 6];
        uVar10 = 0;
        if (local_40 != 0) {
          for (; (local_40 >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
          }
        }
      } while (local_40 == 0);
    }
  }
LAB_1800bf6e6:
  lVar4 = param_1[3];
  uVar10 = 0;
  uVar11 = *(uint *)(param_1 + 4);
  uVar9 = *(uint *)(lVar4 + 27000);
  if (uVar9 != 0) {
    do {
      iVar8 = (int)uVar10;
      if (*(undefined8 **)(*(longlong *)(lVar4 + 0x6970) + uVar10 * 8) == param_1) {
        if (iVar8 != -1) {
          uVar13 = iVar8 + 1;
          if (uVar13 < uVar9) {
            do {
              uVar10 = (ulonglong)uVar13;
              uVar9 = uVar13 - 1;
              uVar13 = uVar13 + 1;
              *(undefined8 *)(*(longlong *)(lVar4 + 0x6970) + (ulonglong)uVar9 * 8) =
                   *(undefined8 *)(*(longlong *)(lVar4 + 0x6970) + uVar10 * 8);
            } while (uVar13 < *(uint *)(lVar4 + 27000));
          }
          *(int *)(lVar4 + 27000) = *(int *)(lVar4 + 27000) + -1;
        }
        break;
      }
      uVar10 = (ulonglong)(iVar8 + 1U);
    } while (iVar8 + 1U < uVar9);
  }
  if (((uVar11 != 0) && (uVar11 <= *(uint *)(lVar4 + 0x400))) &&
     (*(longlong *)(*(longlong *)(lVar4 + 0x3f8) + (ulonglong)(uVar11 - 1) * 8) != 0)) {
    FUN_1800075ec(lVar4,uVar11 - 1);
  }
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = &PTR_FUN_180102d88;
    FUN_1800f9cf0(param_1);
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return;
}

