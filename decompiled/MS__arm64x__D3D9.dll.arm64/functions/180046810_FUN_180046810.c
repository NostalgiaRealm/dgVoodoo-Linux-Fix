/*
 * FUN_180046810 at 180046810
 * undefined FUN_180046810(void)
 * Address ranges: 180046810-180046af3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180046810(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint local_50 [2];
  uint local_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  
  uStack_43 = *(undefined1 *)(param_1 + 0xae);
  uVar12 = *(undefined8 *)(param_1 + 0xf6d8);
  local_48 = *(uint *)(param_1 + 0xa4);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uStack_44 = *(char *)(param_3 + 0x443) != '\0';
  if (*(char *)(param_3 + 0x4aa0) == '\x03') {
    uStack_44 = false;
    uVar7 = 0;
    do {
      if (0xb < (uint)uVar7) break;
      uVar10 = *(uint *)(param_3 + 0x4850 + uVar7 * 4);
      if ((((uVar10 >> 0x18 == 0x40) || ((uVar10 & 0xff0000) == 0x400000)) ||
          ((uVar10 & 0xff00) == 0x4000)) || (uStack_44 = false, (uVar10 & 0xff) == 0x40)) {
        uStack_44 = true;
      }
      uVar7 = (ulonglong)((uint)uVar7 + 1);
    } while (!(bool)uStack_44);
  }
  puVar4 = (undefined8 *)FUN_1800ffaf8(0x120);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *(undefined4 *)(puVar4 + 2) = 0;
    puVar4[8] = param_2;
    puVar4[9] = CONCAT26(uStack_42,CONCAT15(uStack_43,CONCAT14(uStack_44,local_48)));
    puVar4[3] = 0;
    puVar4[4] = &PTR_FUN_18022e0e8;
    *(undefined4 *)(puVar4 + 0xd) = 0;
    puVar4[10] = 0;
    *(undefined4 *)(puVar4 + 0xb) = 0;
    *puVar4 = &PTR_FUN_18022dd18;
    puVar4[6] = &PTR_FUN_18022dd28;
    pcVar3 = __imp_KERNEL32_dll_InitializeCriticalSection;
    puVar4[0x16] = 0;
    puVar4[0x17] = 0;
    puVar4[0x18] = &PTR_FUN_18022e0e8;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    *(undefined4 *)(puVar4 + 0x1e) = 0;
    (*pcVar3)(puVar4 + 0x1f);
    puVar4[7] = param_3;
    puVar4[1] = uVar12;
    *(undefined4 *)(puVar4 + 2) = uVar2;
    if (*(char *)(param_3 + 0x4aa0) == '\x03') {
      *(undefined4 *)((longlong)puVar4 + 0xac) = 0;
      lVar8 = (longlong)puVar4 + 0x5c;
      local_50[0] = 0;
      lVar5 = 0;
      lVar6 = 0x4880;
      do {
        lVar5 = FUN_180071510(lVar5,*(undefined4 *)(puVar4[7] + lVar5 * 4 + 0x4850),
                              (longlong)(puVar4 + 10) + lVar5,(longlong)puVar4 + 0xac);
        lVar5 = FUN_180071510(lVar5,*(undefined4 *)(puVar4[7] + lVar5 * 4 + lVar6),lVar8 + lVar5,
                              local_50);
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      uVar10 = ~*(uint *)((longlong)puVar4 + 0xac) & 0xfff;
      local_48 = uVar10;
      uVar9 = ~local_50[0] & 0xfff;
      local_50[0] = uVar9;
      lVar8 = 0;
      do {
        if ((*(int *)(puVar4[7] + lVar8 * 4 + 0x4850) != -1) &&
           (*(char *)((longlong)puVar4 + lVar8 + 0x50) == -2)) {
          uVar11 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
          uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          uVar11 = (uint)LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
          if ((1 - (uVar11 >> 5) & 0xff) == 0) {
            uVar11 = 0xffffffff;
          }
          else {
            *(byte *)((longlong)&local_48 + (longlong)((int)uVar11 >> 3)) =
                 *(byte *)((longlong)&local_48 + (longlong)((int)uVar11 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
            uVar10 = local_48;
          }
          *(char *)((longlong)puVar4 + lVar8 + 0x50) = (char)uVar11;
        }
        if ((*(int *)(puVar4[7] + lVar8 * 4 + lVar6) != -1) &&
           (*(char *)((longlong)puVar4 + lVar8 + 0x5c) == -2)) {
          uVar11 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
          uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          uVar11 = (uint)LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
          if ((1 - (uVar11 >> 5) & 0xff) == 0) {
            uVar11 = 0xffffffff;
          }
          else {
            *(byte *)((longlong)local_50 + (longlong)((int)uVar11 >> 3)) =
                 *(byte *)((longlong)local_50 + (longlong)((int)uVar11 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
            uVar9 = local_50[0];
          }
          *(char *)((longlong)puVar4 + lVar8 + 0x5c) = (char)uVar11;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0xc);
      *(uint *)((longlong)puVar4 + 0xac) = ~*(uint *)((longlong)puVar4 + 0xac) & 0x7ff;
    }
    puVar4[0x1d] = puVar4[1];
    *(undefined4 *)(puVar4 + 0x1e) = *(undefined4 *)(puVar4 + 2);
  }
  puVar1 = (undefined8 *)0x0;
  if (puVar4 != (undefined8 *)0x0) {
    puVar1 = puVar4 + 6;
  }
  return puVar1;
}

