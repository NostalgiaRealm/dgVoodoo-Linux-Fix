/*
 * FUN_180152fa0 at 180152fa0
 * undefined FUN_180152fa0(void)
 * Address ranges: 180152fa0-18015327b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180152fa0(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint local_50 [2];
  uint local_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  
  uStack_43 = *(undefined1 *)(param_1 + 0xae);
  uVar11 = *(undefined8 *)(param_1 + 0xf6d8);
  local_48 = *(uint *)(param_1 + 0xa4);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uStack_44 = *(char *)(param_3 + 0x443) != '\0';
  if (*(char *)(param_3 + 0x4aa0) == '\x03') {
    uStack_44 = false;
    uVar6 = 0;
    do {
      if (0xb < (uint)uVar6) break;
      uVar9 = *(uint *)(param_3 + 0x4850 + uVar6 * 4);
      if ((((uVar9 >> 0x18 == 0x40) || ((uVar9 & 0xff0000) == 0x400000)) ||
          ((uVar9 & 0xff00) == 0x4000)) || (uStack_44 = false, (uVar9 & 0xff) == 0x40)) {
        uStack_44 = true;
      }
      uVar6 = (ulonglong)((uint)uVar6 + 1);
    } while (!(bool)uStack_44);
  }
  puVar3 = (undefined8 *)FUN_18021c090(0x120);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *(undefined4 *)(puVar3 + 2) = 0;
    puVar3[8] = param_2;
    puVar3[9] = CONCAT26(uStack_42,CONCAT15(uStack_43,CONCAT14(uStack_44,local_48)));
    puVar3[3] = 0;
    puVar3[4] = &PTR_FUN_180225490;
    *(undefined4 *)(puVar3 + 0xd) = 0;
    puVar3[10] = 0;
    *(undefined4 *)(puVar3 + 0xb) = 0;
    *puVar3 = &PTR_FUN_180224ca0;
    puVar3[6] = &PTR_FUN_180224c88;
    puVar3[0x16] = 0;
    puVar3[0x17] = 0;
    puVar3[0x18] = &PTR_FUN_180225490;
    puVar3[0x1a] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1d] = 0;
    *(undefined4 *)(puVar3 + 0x1e) = 0;
    thunk_FUN_18021cf2c(puVar3 + 0x1f);
    puVar3[7] = param_3;
    puVar3[1] = uVar11;
    *(undefined4 *)(puVar3 + 2) = uVar2;
    if (*(char *)(param_3 + 0x4aa0) == '\x03') {
      *(undefined4 *)((longlong)puVar3 + 0xac) = 0;
      lVar7 = (longlong)puVar3 + 0x5c;
      local_50[0] = 0;
      lVar4 = 0;
      lVar5 = 0x4880;
      do {
        lVar4 = FUN_180181ba8(lVar4,*(undefined4 *)(puVar3[7] + lVar4 * 4 + 0x4850),
                              (longlong)(puVar3 + 10) + lVar4,(longlong)puVar3 + 0xac);
        lVar4 = FUN_180181ba8(lVar4,*(undefined4 *)(puVar3[7] + lVar4 * 4 + lVar5),lVar7 + lVar4,
                              local_50);
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0xc);
      uVar9 = ~*(uint *)((longlong)puVar3 + 0xac) & 0xfff;
      local_48 = uVar9;
      uVar8 = ~local_50[0] & 0xfff;
      local_50[0] = uVar8;
      lVar7 = 0;
      do {
        if ((*(int *)(puVar3[7] + lVar7 * 4 + 0x4850) != -1) &&
           (*(char *)((longlong)puVar3 + lVar7 + 0x50) == -2)) {
          uVar10 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
          uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
          uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
          if ((1 - (uVar10 >> 5) & 0xff) == 0) {
            uVar10 = 0xffffffff;
          }
          else {
            *(byte *)((longlong)&local_48 + (longlong)((int)uVar10 >> 3)) =
                 *(byte *)((longlong)&local_48 + (longlong)((int)uVar10 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
            uVar9 = local_48;
          }
          *(char *)((longlong)puVar3 + lVar7 + 0x50) = (char)uVar10;
        }
        if ((*(int *)(puVar3[7] + lVar7 * 4 + lVar5) != -1) &&
           (*(char *)((longlong)puVar3 + lVar7 + 0x5c) == -2)) {
          uVar10 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
          uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
          uVar10 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
          if ((1 - (uVar10 >> 5) & 0xff) == 0) {
            uVar10 = 0xffffffff;
          }
          else {
            *(byte *)((longlong)local_50 + (longlong)((int)uVar10 >> 3)) =
                 *(byte *)((longlong)local_50 + (longlong)((int)uVar10 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
            uVar8 = local_50[0];
          }
          *(char *)((longlong)puVar3 + lVar7 + 0x5c) = (char)uVar10;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0xc);
      *(uint *)((longlong)puVar3 + 0xac) = ~*(uint *)((longlong)puVar3 + 0xac) & 0x7ff;
    }
    puVar3[0x1d] = puVar3[1];
    *(undefined4 *)(puVar3 + 0x1e) = *(undefined4 *)(puVar3 + 2);
  }
  puVar1 = (undefined8 *)0x0;
  if (puVar3 != (undefined8 *)0x0) {
    puVar1 = puVar3 + 6;
  }
  return puVar1;
}

