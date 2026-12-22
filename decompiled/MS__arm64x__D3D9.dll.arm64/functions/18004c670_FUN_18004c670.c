/*
 * FUN_18004c670 at 18004c670
 * undefined FUN_18004c670(void)
 * Address ranges: 18004c670-18004c9eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c670(longlong param_1,longlong param_2,char param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  code *pcVar5;
  byte bVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  byte bVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint local_170;
  int local_16c;
  longlong local_168;
  undefined4 local_160 [68];
  
  local_170 = *(uint *)(param_2 + 0x10);
  uVar15 = 0;
  local_16c = 0;
  uVar11 = (local_170 & 0xaaaaaaaa) >> 1 | (local_170 & 0x55555555) << 1;
  uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
  uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
  uVar11 = (uint)lVar12;
  if ((1 - (uVar11 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)&local_170 + (longlong)((int)uVar11 >> 3)) =
         *(byte *)((longlong)&local_170 + (longlong)((int)uVar11 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
    puVar1 = (uint *)(param_1 + 0x100e8);
    uVar16 = uVar15;
    while( true ) {
      lVar10 = *(longlong *)(param_1 + 0xffe0 + lVar12 * 8);
      lVar14 = 0;
      uVar11 = (uint)lVar12;
      iVar3 = (int)uVar11 >> 3;
      if (lVar10 != 0) {
        lVar14 = *(longlong *)
                  (*(longlong *)(lVar10 + 0x40) + (ulonglong)*(uint *)(lVar10 + 0x54) * 0x10);
        FUN_180001330(lVar14 + 0x38);
        lVar10 = *(longlong *)(param_1 + 0xffe0 + lVar12 * 8);
        if (*(int *)(lVar10 + 0x30) == 1) {
          lVar10 = lVar10 + 0x34;
          bVar13 = *(byte *)(lVar10 + iVar3);
          *(byte *)(lVar10 + iVar3) = bVar13 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
          uVar7 = (**(code **)(*(longlong *)(lVar14 + 0x40) + 0x10))(lVar14 + 0x40,lVar12);
          *puVar1 = (uVar7 & 0xff | (uint)((bVar13 >> (ulonglong)(uVar11 & 7) & 1) != 0)) <<
                    (ulonglong)(uVar11 & 0x1f) | *puVar1;
        }
      }
      bVar13 = *(byte *)((longlong)puVar1 + (longlong)iVar3);
      *(byte *)((longlong)puVar1 + (longlong)iVar3) =
           bVar13 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      uVar15 = uVar16;
      if ((bVar13 >> (ulonglong)(uVar11 & 7) & 1) != 0) {
        (&local_168)[uVar16 * 2] = lVar14;
        uVar15 = (ulonglong)((int)uVar16 + 1);
        local_160[uVar16 * 4] = *(undefined4 *)(param_1 + 0x10068 + lVar12 * 4);
        local_160[uVar16 * 4 + 1] = *(undefined4 *)(param_1 + 0x100a8 + lVar12 * 4);
        *(byte *)((longlong)&local_16c + (longlong)iVar3) =
             *(byte *)((longlong)&local_16c + (longlong)iVar3) |
             (byte)(1 << (ulonglong)(uVar11 & 7));
      }
      uVar11 = (local_170 & 0xaaaaaaaa) >> 1 | (local_170 & 0x55555555) << 1;
      uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
      uVar11 = (uint)lVar12;
      if ((1 - (uVar11 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_170 + (longlong)((int)uVar11 >> 3)) =
           *(byte *)((longlong)&local_170 + (longlong)((int)uVar11 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
      uVar16 = uVar15;
    }
  }
  iVar3 = local_16c;
  bVar13 = 0;
  uVar16 = uVar15;
  if (param_3 != '\0') {
    lVar10 = 0;
    bVar13 = *(byte *)(param_1 + 0x10104);
    lVar12 = *(longlong *)(param_1 + 0x10060);
    if (lVar12 != 0) {
      lVar10 = *(longlong *)
                (*(longlong *)(lVar12 + 0x40) + (ulonglong)*(uint *)(lVar12 + 0x54) * 0x10);
      FUN_180001330(lVar10 + 0x38);
      lVar12 = *(longlong *)(param_1 + 0x10060);
      if (*(int *)(lVar12 + 0x30) == 1) {
        bVar4 = *(byte *)(lVar12 + 0x34);
        *(byte *)(lVar12 + 0x34) = bVar4 & 0xfe;
        bVar6 = (**(code **)(*(longlong *)(lVar10 + 0x40) + 0x10))(lVar10 + 0x40,0);
        bVar13 = bVar6 | (bVar4 & 1) != 0 | bVar13;
      }
    }
    if (bVar13 != 0) {
      *(undefined1 *)(param_1 + 0x10104) = 0;
      (&local_168)[uVar15 * 2] = lVar10;
      uVar16 = (ulonglong)((int)uVar15 + 1);
      local_160[uVar15 * 4] = *(undefined4 *)(param_1 + 0x100ec);
    }
  }
  if ((iVar3 == 0) && (bVar13 == 0)) {
    return;
  }
  lVar12 = *(longlong *)(param_1 + 0xf6e0);
  puVar2 = (undefined4 *)(lVar12 + 0x12c0);
  FUN_1800fe1b0(puVar2);
  if (*(char *)(lVar12 + 0x1500) != '\0') {
    uVar11 = (int)uVar16 * 0x10;
    puVar8 = (undefined8 *)FUN_1800fe070(puVar2,(ulonglong)(uVar11 + 0x18));
    pcVar5 = __imp_KERNEL32_dll_Sleep;
    if (puVar8 != (undefined8 *)0x0) {
      FUN_180001330(lVar12 + 0x1300);
      puVar8[1] = (ulonglong)(uVar11 + 0x18);
      puVar8[3] = param_1;
      uVar15 = (longlong)puVar8 + 0x2fU & 0xfffffffffffffff8;
      *(int *)(puVar8 + 4) = iVar3;
      *(byte *)((longlong)puVar8 + 0x24) = bVar13;
      puVar8[2] = uVar15;
      thunk_FUN_1800013f0(uVar15,&local_168,uVar11);
      *(undefined8 *)(uVar15 + uVar11) = 0;
      *puVar8 = FUN_18004c9f0;
      *(undefined8 **)(lVar12 + (ulonglong)*(uint *)(lVar12 + 0x14fc) * 0x28 + 0x1390) =
           (undefined8 *)(uVar15 + uVar11);
      pcVar5 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar12 + 0x1501) != '\0') {
        *puVar2 = 0;
        (*pcVar5)(*(undefined8 *)(lVar12 + 0x1380));
        return;
      }
      goto LAB_18004c9cc;
    }
    *puVar2 = 0;
    (*pcVar5)(100);
    FUN_1800fe1b0(puVar2);
  }
  plVar9 = *(longlong **)(lVar12 + 0x14e0);
  *plVar9 = (longlong)&local_168;
  plVar9[1] = param_1;
  *(int *)(plVar9 + 2) = iVar3;
  *(byte *)((longlong)plVar9 + 0x14) = bVar13;
  FUN_18004c9f0();
LAB_18004c9cc:
  *puVar2 = 0;
  return;
}

