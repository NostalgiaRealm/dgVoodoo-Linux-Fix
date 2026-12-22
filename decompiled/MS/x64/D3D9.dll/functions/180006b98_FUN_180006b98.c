/*
 * FUN_180006b98 at 180006b98
 * undefined __fastcall FUN_180006b98(longlong param_1, char param_2)
 * Address ranges: 180006b98-180006ed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180006b98(longlong param_1,char param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar9;
  char cVar10;
  uint uVar11;
  longlong *plVar13;
  uint uVar14;
  uint uVar15;
  longlong *plVar16;
  bool bVar17;
  uint local_res10 [6];
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar12;
  
  FUN_18001bd40(param_1);
  plVar16 = (longlong *)0x0;
  uVar15 = 0;
  plVar12 = plVar16;
  while( true ) {
    puVar1 = (ulonglong *)(param_1 + 0xd20 + ((ulonglong)plVar12 >> 6) * 8);
    uVar7 = 0;
    bVar17 = *puVar1 != 0;
    if (bVar17) {
      for (; (*puVar1 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (bVar17) break;
    uVar11 = (int)plVar12 + 0x40;
    plVar12 = (longlong *)(ulonglong)uVar11;
    if (0x109 < uVar11) goto LAB_180006c2d;
  }
  pbVar4 = (byte *)(param_1 + 0xd20 + ((ulonglong)plVar12 >> 6) * 8 +
                   ((longlong)(uVar7 & 0xffffffff) >> 3));
  *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
  while( true ) {
    iVar5 = (int)uVar7 + (int)plVar12;
    if (iVar5 == -1) break;
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xa8))
              (*(longlong **)(param_1 + 0x28),iVar5,
               (longlong)iVar5 * 0x40 + *(longlong *)(param_1 + 0xe10));
    while( true ) {
      if (0x109 < (uint)plVar12) goto LAB_180006c2d;
      puVar1 = (ulonglong *)(param_1 + (((ulonglong)plVar12 >> 6) + 0x1a4) * 8);
      uVar7 = 0;
      if (*puVar1 != 0) {
        for (; (*puVar1 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      if (*puVar1 != 0) break;
      plVar12 = (longlong *)(ulonglong)((uint)plVar12 + 0x40);
    }
    pbVar4 = (byte *)((longlong)puVar1 + ((longlong)(uVar7 & 0xffffffff) >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
  }
LAB_180006c2d:
  if (*(char *)(param_1 + 0xd12) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
              (*(longlong **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3f4));
    *(undefined1 *)(param_1 + 0xd12) = 0;
  }
  if (((*(char *)(param_1 + 0x40d) == '\0') && (*(char *)(param_1 + 0x410) == '\0')) ||
     (cVar10 = '\x01', *(char *)(param_1 + 0x40f) == '\0')) {
    cVar10 = '\0';
  }
  if (cVar10 != *(char *)(param_1 + 0x40e)) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x60))(*(longlong **)(param_1 + 0x28),cVar10);
    *(char *)(param_1 + 0x40e) = cVar10;
  }
  local_res10[0] = *(uint *)(param_1 + 0xd18);
  uVar11 = 0;
  if (local_res10[0] != 0) {
    for (; (local_res10[0] >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
    }
  }
  if (local_res10[0] != 0) {
    pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar11 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar11 & 7));
    while( true ) {
      plVar12 = *(longlong **)(param_1 + 0x1338 + (ulonglong)(uVar11 & 0xff) * 8);
      if ((plVar12 != (longlong *)0x0) &&
         (((iVar5 = (int)plVar12[4], iVar5 == 3 || (iVar5 == 4)) || (iVar5 == 5)))) {
        (**(code **)(*plVar12 + 0x20))();
      }
      uVar11 = 0;
      if (local_res10[0] != 0) {
        for (; (local_res10[0] >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
        }
      }
      if (local_res10[0] == 0) break;
      pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar11 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar11 & 7));
    }
  }
  local_res10[0] = *(uint *)(param_1 + 0x67fc);
  uVar11 = 0;
  if (local_res10[0] != 0) {
    for (; (local_res10[0] >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
    }
  }
  *(undefined4 *)(param_1 + 0xd18) = 0;
  if (local_res10[0] != 0) {
    pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar11 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar11 & 7));
    while( true ) {
      plVar12 = *(longlong **)(param_1 + 0x13b8 + (ulonglong)(uVar11 & 0xff) * 8);
      if ((plVar12 != (longlong *)0x0) &&
         (((iVar5 = (int)plVar12[4], iVar5 == 3 || (iVar5 == 4)) || (iVar5 == 5)))) {
        (**(code **)(*plVar12 + 0x20))();
      }
      uVar11 = 0;
      if (local_res10[0] != 0) {
        for (; (local_res10[0] >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
        }
      }
      if (local_res10[0] == 0) break;
      pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar11 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar11 & 7));
    }
  }
  *(undefined4 *)(param_1 + 0x67fc) = 0;
  if ((*(uint *)(param_1 + 0x67f8) == 0) && (*(int *)(param_1 + 0x6804) == 0)) goto LAB_180006e56;
  uVar11 = *(uint *)(param_1 + 0xf30);
  plVar12 = plVar16;
  if (uVar11 != 0) {
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x67f0);
    lVar2 = *(longlong *)(param_1 + 0xf28);
    uVar14 = uVar11;
    do {
      uVar6 = uVar14 + uVar15 >> 1;
      uVar8 = (ulonglong)uVar6;
      uVar3 = *(ulonglong *)(lVar2 + uVar8 * 0x18);
      if (uVar3 <= uVar7) {
        if (uVar3 < uVar7) {
          uVar15 = uVar6 + 1;
          uVar8 = (ulonglong)uVar15;
          uVar6 = uVar14;
          goto LAB_180006d8d;
        }
        break;
      }
LAB_180006d8d:
      uVar14 = uVar6;
    } while (uVar14 != uVar15);
    if (((uint)uVar8 != uVar11) && (*(ulonglong *)(lVar2 + uVar8 * 0x18) == uVar7)) {
      plVar12 = (longlong *)(lVar2 + 0x10 + uVar8 * 0x18);
    }
  }
  local_res10[0] = *(uint *)(param_1 + 0x67f8) & *(uint *)(param_1 + 0x67f4);
  uVar15 = 0;
  bVar17 = local_res10[0] == 0;
  if (!bVar17) {
    for (; (local_res10[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
    }
  }
  while (!bVar17) {
    pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar15 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar15 & 7));
    if (plVar12 == (longlong *)0x0) {
      plVar13 = (longlong *)(param_1 + 0xf38);
      plVar9 = plVar16;
    }
    else {
      plVar13 = (longlong *)*plVar12;
      plVar9 = plVar13;
    }
    FUN_18001700c(*(undefined8 **)(param_1 + 0x1338 + (ulonglong)(uVar15 & 0xff) * 8),
                  (longlong)plVar9,plVar13);
    uVar15 = 0;
    bVar17 = local_res10[0] == 0;
    if (!bVar17) {
      for (; (local_res10[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
      }
    }
  }
  local_res10[0] = *(uint *)(param_1 + 0x6804) & *(uint *)(param_1 + 0x6800);
  uVar15 = 0;
  if (local_res10[0] != 0) {
    for (; (local_res10[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
    }
  }
  *(undefined4 *)(param_1 + 0x67f8) = 0;
  if (local_res10[0] != 0) {
    pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar15 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar15 & 7));
    while( true ) {
      if (plVar12 == (longlong *)0x0) {
        plVar13 = (longlong *)(param_1 + 0xf38);
        plVar9 = plVar16;
      }
      else {
        plVar13 = (longlong *)*plVar12;
        plVar9 = plVar13;
      }
      FUN_18001700c(*(undefined8 **)(param_1 + 0x1338 + (ulonglong)(uVar15 & 0xff) * 8),
                    (longlong)plVar9,plVar13);
      uVar15 = 0;
      if (local_res10[0] != 0) {
        for (; (local_res10[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      if (local_res10[0] == 0) break;
      pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar15 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar15 & 7));
    }
  }
  *(undefined4 *)(param_1 + 0x6804) = 0;
LAB_180006e56:
  local_res10[0] = *(uint *)(&DAT_00006808 + param_1);
  uVar15 = 0;
  if (local_res10[0] != 0) {
    for (; (local_res10[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
    }
  }
  if (local_res10[0] != 0) {
    pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar15 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar15 & 7));
    while( true ) {
      if (*(undefined8 **)(&DAT_000066c8 + (ulonglong)(uVar15 & 0xff) * 8 + param_1) !=
          (undefined8 *)0x0) {
        (**(code **)**(undefined8 **)(&DAT_000066c8 + (ulonglong)(uVar15 & 0xff) * 8 + param_1))();
      }
      uVar15 = 0;
      if (local_res10[0] != 0) {
        for (; (local_res10[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      if (local_res10[0] == 0) break;
      pbVar4 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar15 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar15 & 7));
    }
  }
  *(undefined4 *)(&DAT_00006808 + param_1) = 0;
  if ((&DAT_00006818)[param_1] != '\0') {
    if (*(undefined8 **)(&DAT_000066c0 + param_1) != (undefined8 *)0x0) {
      (**(code **)**(undefined8 **)(&DAT_000066c0 + param_1))();
    }
    (&DAT_00006818)[param_1] = 0;
  }
  if (param_2 != '\0') {
    FUN_18001bb38(param_1);
  }
  return;
}

