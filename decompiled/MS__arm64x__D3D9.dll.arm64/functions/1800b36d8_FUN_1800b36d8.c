/*
 * FUN_1800b36d8 at 1800b36d8
 * undefined FUN_1800b36d8(void)
 * Address ranges: 1800b36d8-1800b3aaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800b36d8(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 extraout_x15;
  byte bVar11;
  longlong lVar12;
  uint uVar13;
  uint local_550 [4];
  uint local_540 [16];
  undefined1 auStack_500 [596];
  undefined1 auStack_2ac [596];
  undefined4 local_58;
  
  if (*(char *)(param_1 + 0xc50a) == '\0') {
    bVar11 = *(byte *)(param_1 + 0xc505);
  }
  else {
    lVar12 = *(longlong *)(param_1 + 0xc498);
    if (lVar12 == 0) {
      bVar11 = 0;
    }
    else {
      lVar8 = lVar12 + 0x20;
      *(longlong *)(param_1 + 0xc4e8) = lVar8;
      thunk_FUN_1800013f0(param_1 + 0x70,lVar8,0x254);
      if (*(char *)(lVar12 + 0x293) == '\0') {
        lVar7 = *(longlong *)(lVar12 + 0x278);
        if (*(longlong *)(lVar12 + 0x278) == 0) {
          lVar7 = lVar8;
        }
        *(longlong *)(param_1 + 0xc4f0) = lVar7;
        thunk_FUN_1800013f0(param_1 + 0x70,lVar8,0x254);
        bVar6 = 1 < *(int *)(param_1 + 0x74) - 3U;
      }
      else {
        *(longlong *)(param_1 + 0xc4f0) = lVar8;
        if ((*(int *)(param_1 + 0x74) == 4) ||
           ((*(int *)(param_1 + 0x74) == 3 && (*(longlong *)(param_1 + 0xc490) == 0)))) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
      }
      if ((*(char *)(param_1 + 0x681b) == '\0') && (*(char *)(lVar12 + 0x292) != '\0')) {
        bVar11 = 0;
      }
      else {
        bVar11 = 1;
      }
      bVar11 = bVar11 & bVar6;
      if (bVar11 != 0) {
        *(undefined4 *)(param_1 + 0x67cc) = 0xffffffff;
        *(undefined1 *)(param_1 + 0xc508) = 0;
        if ((*(longlong *)(param_1 + 0xc490) == 0) ||
           (*(int *)(*(longlong *)(param_1 + 0xc4e8) + 4) == 0)) {
          *(undefined8 *)(param_1 + 0xc4f8) = 0;
          if (*(char *)(lVar12 + 0x293) == '\0') {
            bVar11 = *(byte *)(lVar12 + 0x290);
          }
        }
        else {
          lVar12 = FUN_1800be218(param_1 + 0x68b8);
          if (lVar12 != 0) {
            uVar5 = (**(code **)(**(longlong **)(lVar12 + 8) + 8))
                              (*(longlong **)(lVar12 + 8),extraout_x15);
            *(uint *)(param_1 + 0x67cc) = uVar5;
            if (uVar5 == 0xffffffff) {
              lVar8 = *(longlong *)(param_1 + 0xc4e8);
              *(undefined4 *)(param_1 + 0x67cc) = 0;
              if (lVar8 == 0) {
                uVar5 = 0;
              }
              else {
                lVar7 = 0;
                do {
                  pcVar1 = (char *)(*(longlong *)(lVar12 + 0x10) + lVar7);
                  if ((pcVar1[0x10] != '\0') && (cVar2 = *pcVar1, cVar2 != -1)) {
                    uVar9 = 0;
                    if (*(uint *)(lVar8 + 8) != 0) {
                      do {
                        lVar10 = (ulonglong)*(byte *)(lVar8 + 0x214 + uVar9) * 8;
                        if (*(char *)(lVar8 + 0x19 + lVar10) == cVar2) {
                          *(uint *)(param_1 + 0x67cc) =
                               1 << (ulonglong)
                                    ((int)*(char *)(lVar10 + *(longlong *)(param_1 + 0xc4e8) + 0x14)
                                    & 0x1f) | *(uint *)(param_1 + 0x67cc);
                          break;
                        }
                        uVar5 = (int)uVar9 + 1;
                        uVar9 = (ulonglong)uVar5;
                      } while (uVar5 < *(uint *)(lVar8 + 8));
                    }
                  }
                  lVar7 = lVar7 + 1;
                } while (lVar7 != 0x10);
                uVar5 = *(uint *)(param_1 + 0x67cc);
              }
            }
            local_540[2] = 0;
            local_540[3] = 0;
            local_540[0] = 0;
            local_540[1] = 0;
            local_540[6] = 0;
            local_540[7] = 0;
            local_540[4] = 0;
            local_540[5] = 0;
            local_540[10] = 0;
            local_540[0xb] = 0;
            local_540[8] = 0;
            local_540[9] = 0;
            local_540[0xe] = 0;
            local_540[0xf] = 0;
            local_540[0xc] = 0;
            local_540[0xd] = 0;
            if (*(char *)(param_1 + 0x681b) == '\0') {
              uVar13 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
              uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
              uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
              uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
              local_550[0] = uVar5;
              lVar8 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
              uVar5 = (uint)lVar8;
              if ((1 - (uVar5 >> 5) & 0xff) != 0) {
                *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) =
                     *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
                while( true ) {
                  uVar5 = *(uint *)(param_1 + 0xc4a0 + lVar8 * 4);
                  if ((int)uVar5 < 0) {
                    local_540[lVar8] = uVar5 & 0x3fffffff;
                  }
                  uVar5 = (local_550[0] & 0xaaaaaaaa) >> 1 | (local_550[0] & 0x55555555) << 1;
                  uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
                  uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
                  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
                  lVar8 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
                  uVar5 = (uint)lVar8;
                  if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
                  *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) =
                       *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) &
                       ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
                }
              }
              uVar13 = *(uint *)(param_1 + 0xc4a0) & 0x3fffffff;
            }
            else {
              uVar13 = 1;
              if (*(char *)(*(longlong *)(lVar12 + 0x868) + 1) == '\x03') {
                uVar3 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
                uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
                uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
                uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
                local_550[0] = uVar5;
                lVar8 = LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
                uVar5 = (uint)lVar8;
                if ((1 - (uVar5 >> 5) & 0xff) != 0) {
                  *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) =
                       *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) &
                       ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
                  while ((*(uint *)(param_1 + 0xc4a0 + lVar8 * 4) & 0x3fffffff) == 1) {
                    uVar5 = (local_550[0] & 0xaaaaaaaa) >> 1 | (local_550[0] & 0x55555555) << 1;
                    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
                    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
                    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
                    lVar8 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
                    uVar5 = (uint)lVar8;
                    if ((1 - (uVar5 >> 5) & 0xff) == 0) goto LAB_1800b3a0c;
                    *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) =
                         *(byte *)((longlong)local_550 + (longlong)((int)uVar5 >> 3)) &
                         ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
                  }
                  *(undefined1 *)(param_1 + 0xc508) = 1;
                }
              }
            }
LAB_1800b3a0c:
            thunk_FUN_1800013f0(auStack_500,*(undefined8 *)(param_1 + 0xc4e8),0x254);
            thunk_FUN_1800013f0(auStack_2ac,*(undefined8 *)(param_1 + 0xc4f0),0x254);
            local_58 = *(undefined4 *)(param_1 + 0x67cc);
            bVar4 = (**(code **)(**(longlong **)(lVar12 + 8) + 0x10))
                              (*(longlong **)(lVar12 + 8),auStack_500,local_540,uVar13);
            bVar11 = bVar4 & bVar11;
            *(undefined8 *)(param_1 + 0xc4f8) = *(undefined8 *)(lVar12 + 8);
          }
        }
      }
    }
    *(byte *)(param_1 + 0xc505) = bVar11;
    *(undefined1 *)(param_1 + 0xc50a) = 0;
  }
  return bVar11;
}

