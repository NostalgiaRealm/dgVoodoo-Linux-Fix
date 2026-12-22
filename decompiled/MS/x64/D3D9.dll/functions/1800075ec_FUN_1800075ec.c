/*
 * FUN_1800075ec at 1800075ec
 * undefined __fastcall FUN_1800075ec(longlong param_1, uint param_2)
 * Address ranges: 1800075ec-18000780c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800075ec(longlong param_1,uint param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong *plVar3;
  LPVOID pvVar4;
  byte *pbVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong local_50;
  uint local_48;
  
  uVar10 = (ulonglong)param_2;
  uVar8 = 0;
  local_48 = 0;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + uVar10 * 8);
  puVar1 = (ulonglong *)(lVar2 + 0xacd8);
  local_50 = *puVar1;
  uVar7 = 0;
  if (local_50 != 0) {
    for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
    }
  }
  if (local_50 == 0) {
    do {
      uVar8 = uVar8 + 0x40;
      local_48 = uVar8;
      if (0xf < uVar8) goto LAB_18000769f;
      local_50 = puVar1[uVar8 >> 6];
      uVar7 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
    } while (local_50 == 0);
  }
  while( true ) {
    pbVar5 = (byte *)((longlong)&local_50 + ((longlong)(uVar7 & 0xffffffff) >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar7 & 7));
    uVar8 = local_48;
    iVar6 = local_48 + (int)uVar7;
    if (iVar6 == -1) break;
    plVar3 = *(longlong **)(lVar2 + 0x5310 + (longlong)iVar6 * 8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))();
    }
    uVar7 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_50 == 0) {
      do {
        uVar8 = uVar8 + 0x40;
        local_48 = uVar8;
        if (0xf < uVar8) goto LAB_18000769f;
        local_50 = puVar1[uVar8 >> 6];
        uVar7 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      } while (local_50 == 0);
    }
  }
LAB_18000769f:
  puVar1 = (ulonglong *)(lVar2 + 0xacf0);
  uVar8 = 0;
  local_50 = *puVar1;
  uVar7 = 0;
  if (local_50 != 0) {
    for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
    }
  }
  local_48 = 0;
  if (local_50 == 0) {
    do {
      uVar8 = uVar8 + 0x40;
      local_48 = uVar8;
      if (0xf < uVar8) goto LAB_180007731;
      local_50 = puVar1[uVar8 >> 6];
      uVar7 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
    } while (local_50 == 0);
  }
  while( true ) {
    pbVar5 = (byte *)((longlong)&local_50 + ((longlong)(uVar7 & 0xffffffff) >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar7 & 7));
    uVar8 = local_48;
    iVar6 = local_48 + (int)uVar7;
    if (iVar6 == -1) break;
    plVar3 = *(longlong **)(lVar2 + 0xab60 + (longlong)iVar6 * 8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x18))();
    }
    uVar7 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_50 == 0) {
      do {
        uVar8 = uVar8 + 0x40;
        local_48 = uVar8;
        if (0xf < uVar8) goto LAB_180007731;
        local_50 = puVar1[uVar8 >> 6];
        uVar7 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      } while (local_50 == 0);
    }
  }
LAB_180007731:
  if ((*(char *)(lVar2 + 0xacfa) != '\0') && (*(longlong **)(lVar2 + 0xab58) != (longlong *)0x0)) {
    (**(code **)(**(longlong **)(lVar2 + 0xab58) + 0x10))();
  }
  FUN_1800f9cf0(*(LPVOID *)(*(longlong *)(*(longlong *)(param_1 + 0x3f8) + uVar10 * 8) + 8));
  pvVar4 = *(LPVOID *)(*(longlong *)(param_1 + 0x3f8) + uVar10 * 8);
  if (pvVar4 != (LPVOID)0x0) {
    FUN_1800f9cf0(*(LPVOID *)((longlong)pvVar4 + 0x4ab8));
    *(undefined8 *)((longlong)pvVar4 + 0x4ab8) = 0;
    *(undefined8 *)((longlong)pvVar4 + 0x4ac0) = 0;
    *(undefined8 *)((longlong)pvVar4 + 0x4ac8) = 0;
    FUN_1800f9cf0(pvVar4);
  }
  uVar8 = *(uint *)(param_1 + 0x400);
  if (param_2 == uVar8 - 1) {
    if (param_2 < uVar8) {
      while( true ) {
        uVar9 = param_2 + 1;
        if (uVar8 <= uVar9) break;
        *(undefined8 *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)param_2 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)uVar9 * 8);
        uVar8 = *(uint *)(param_1 + 0x400);
        param_2 = uVar9;
      }
      *(uint *)(param_1 + 0x400) = uVar8 - 1;
    }
  }
  else {
    *(undefined8 *)(*(longlong *)(param_1 + 0x3f8) + uVar10 * 8) = 0;
  }
  return;
}

