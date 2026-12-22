/*
 * FUN_180159668 at 180159668
 * undefined FUN_180159668(void)
 * Address ranges: 180159668-1801599ab;1801599f4-180159a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180159668(ulonglong param_1,longlong param_2,byte param_3)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  longlong *plVar7;
  longlong lVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  byte bVar15;
  uint local_180 [2];
  ulonglong local_178;
  int local_170 [2];
  uint local_168;
  code *local_160;
  longlong local_158;
  undefined4 local_150 [68];
  
  local_180[0] = *(uint *)(param_2 + 0x10);
  local_170[0] = 0;
  uVar13 = 0;
  uVar9 = (local_180[0] & 0xaaaaaaaa) >> 1 | (local_180[0] & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  uVar6 = (uint)lVar10;
  local_160 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar9 = (uint)param_3;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    local_168 = (uint)param_3;
    local_178 = param_1;
    *(byte *)((longlong)local_180 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_180 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    puVar1 = (uint *)(param_1 + 0x100e8);
    lVar11 = param_1 + 0xffe0;
    uVar14 = uVar13;
    while( true ) {
      lVar8 = *(longlong *)(lVar11 + lVar10 * 8);
      lVar12 = 0;
      uVar9 = (uint)lVar10;
      iVar2 = (int)uVar9 >> 3;
      if (lVar8 != 0) {
        lVar12 = *(longlong *)
                  (*(longlong *)(lVar8 + 0x40) + (ulonglong)*(uint *)(lVar8 + 0x54) * 0x10);
        FUN_1801012e0(lVar12 + 0x38);
        lVar8 = *(longlong *)(lVar11 + lVar10 * 8);
        if (*(int *)(lVar8 + 0x30) == 1) {
          lVar8 = lVar8 + 0x34;
          bVar15 = *(byte *)(lVar8 + iVar2);
          *(byte *)(lVar8 + iVar2) = bVar15 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
          (*local_160)();
          uVar6 = (*extraout_x11)(lVar12 + 0x40,lVar10);
          *puVar1 = (uVar6 & 0xff | (uint)((bVar15 >> (ulonglong)(uVar9 & 7) & 1) != 0)) <<
                    (ulonglong)(uVar9 & 0x1f) | *puVar1;
        }
      }
      bVar15 = *(byte *)((longlong)puVar1 + (longlong)iVar2);
      *(byte *)((longlong)puVar1 + (longlong)iVar2) =
           bVar15 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      uVar13 = uVar14;
      if ((bVar15 >> (ulonglong)(uVar9 & 7) & 1) != 0) {
        (&local_158)[uVar14 * 2] = lVar12;
        uVar13 = (ulonglong)((int)uVar14 + 1);
        local_150[uVar14 * 4] = *(undefined4 *)(local_178 + 0x10068 + lVar10 * 4);
        local_150[uVar14 * 4 + 1] = *(undefined4 *)(local_178 + 0x100a8 + lVar10 * 4);
        *(byte *)((longlong)local_170 + (longlong)iVar2) =
             *(byte *)((longlong)local_170 + (longlong)iVar2) | (byte)(1 << (ulonglong)(uVar9 & 7));
      }
      uVar9 = (local_180[0] & 0xaaaaaaaa) >> 1 | (local_180[0] & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
      uVar6 = (uint)lVar10;
      param_1 = local_178;
      uVar9 = local_168;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_180 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_180 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
      uVar14 = uVar13;
    }
  }
  iVar2 = local_170[0];
  bVar15 = 0;
  uVar14 = uVar13;
  if (uVar9 != 0) {
    local_178 = param_1 + 0x10000;
    lVar11 = 0;
    bVar15 = *(byte *)(param_1 + 0x10104);
    lVar10 = *(longlong *)(param_1 + 0x10060);
    if (lVar10 != 0) {
      lVar11 = *(longlong *)
                (*(longlong *)(lVar10 + 0x40) + (ulonglong)*(uint *)(lVar10 + 0x54) * 0x10);
      FUN_1801012e0(lVar11 + 0x38);
      lVar10 = *(longlong *)(param_1 + 0x10060);
      if (*(int *)(lVar10 + 0x30) == 1) {
        bVar3 = *(byte *)(lVar10 + 0x34);
        *(byte *)(lVar10 + 0x34) = bVar3 & 0xfe;
        (*local_160)();
        bVar5 = (*extraout_x11_00)(lVar11 + 0x40,0);
        bVar15 = bVar5 | (bVar3 & 1) != 0 | bVar15;
      }
    }
    if (bVar15 != 0) {
      (&local_158)[uVar13 * 2] = lVar11;
      uVar14 = (ulonglong)((int)uVar13 + 1);
      local_150[uVar13 * 4] = *(undefined4 *)(param_1 + 0x100ec);
      *(undefined1 *)(local_178 + 0x104) = 0;
    }
  }
  if ((iVar2 != 0) || (bVar15 != 0)) {
    lVar11 = *(longlong *)(param_1 + 0xf6e0);
    lVar10 = lVar11 + 0x12c0;
    FUN_18021af30(lVar10);
    if (*(char *)(lVar11 + 0x1500) != '\0') {
      iVar4 = (int)uVar14 * 0x10;
      local_168 = iVar4 + 0x18;
      local_178 = CONCAT44(local_178._4_4_,iVar4);
      lVar8 = FUN_18021af80(lVar10);
      if (lVar8 != 0) {
        FUN_1801012e0(lVar11 + 0x1300);
        *(ulonglong *)(lVar8 + 8) = (ulonglong)local_168;
        *(ulonglong *)(lVar8 + 0x18) = param_1;
        uVar13 = lVar8 + 0x2fU & 0xfffffffffffffff8;
        *(int *)(lVar8 + 0x20) = iVar2;
        *(byte *)(lVar8 + 0x24) = bVar15;
        *(ulonglong *)(lVar8 + 0x10) = uVar13;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(uVar13,&local_158,local_178 & 0xffffffff);
      }
      FUN_18021b280(lVar10);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar10);
    }
    plVar7 = *(longlong **)(lVar11 + 0x14e0);
    *plVar7 = (longlong)&local_158;
    plVar7[1] = param_1;
    *(int *)(plVar7 + 2) = iVar2;
    *(byte *)((longlong)plVar7 + 0x14) = bVar15;
    (*local_160)();
    (*extraout_x11_01)();
    FUN_18021b280(lVar10);
  }
  return;
}

