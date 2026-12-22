/*
 * FUN_100f1510 at 100f1510
 * undefined FUN_100f1510(void)
 * Address ranges: 100f1510-100f19b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_100f1510(int param_1)

{
  char *pcVar1;
  char cVar2;
  byte *pbVar3;
  code *pcVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar12;
  byte bVar13;
  uint local_540;
  char *local_53c;
  int local_538;
  int local_534;
  uint local_530 [16];
  undefined1 auStack_4f0 [596];
  undefined1 auStack_29c [596];
  undefined4 local_48;
  
  if (*(char *)(param_1 + 0xc2ee) == '\0') {
    bVar13 = *(byte *)(param_1 + 0xc2e9);
  }
  else {
    iVar7 = *(int *)(param_1 + 0xc28c);
    bVar13 = 0;
    if (iVar7 != 0) {
      uVar10 = iVar7 + 0x14;
      *(uint *)(param_1 + 0xc2d8) = uVar10;
      local_540 = uVar10;
      FUN_10156540(param_1 + 0x44,uVar10,0x254);
      local_53c = (char *)(iVar7 + 0x27b);
      if (*local_53c == '\0') {
        uVar9 = *(uint *)(iVar7 + 0x268);
        if (*(uint *)(iVar7 + 0x268) == 0) {
          uVar9 = uVar10;
        }
        *(uint *)(param_1 + 0xc2dc) = uVar9;
        FUN_10156540(param_1 + 0x44,uVar10,0x254);
        bVar8 = 1 < *(int *)(param_1 + 0x48) - 3U;
      }
      else {
        *(uint *)(param_1 + 0xc2dc) = uVar10;
        if ((*(int *)(param_1 + 0x48) == 4) ||
           ((*(int *)(param_1 + 0x48) == 3 && (*(int *)(param_1 + 0xc288) == 0)))) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
      }
      if ((*(char *)(param_1 + 0x669f) == '\0') && (*(char *)(iVar7 + 0x27a) != '\0')) {
        bVar13 = 0;
      }
      else {
        bVar13 = 1;
      }
      bVar13 = bVar8 & bVar13;
      if (bVar13 != 0) {
        *(undefined1 *)(param_1 + 0xc2ec) = 0;
        *(undefined4 *)(param_1 + 0x6654) = 0xffffffff;
        if ((*(int *)(param_1 + 0xc288) == 0) || (*(int *)(iVar7 + 0x18) == 0)) {
          *(undefined4 *)(param_1 + 0xc2e0) = 0;
          if (*local_53c == '\0') {
            bVar13 = *(byte *)(iVar7 + 0x278);
          }
        }
        else {
          local_538 = FUN_100ff2b0(param_1 + 0x6718,*(int *)(param_1 + 0xc288));
          pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
          if (local_538 != 0) {
            local_53c = (char *)(local_538 + 4);
            local_534 = local_538;
            uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            iVar7 = (*extraout_w11)(uVar6,local_540);
            *(int *)(param_1 + 0x6654) = iVar7;
            if (iVar7 == -1) {
              iVar7 = *(int *)(param_1 + 0xc2d8);
              *(undefined4 *)(param_1 + 0x6654) = 0;
              if (iVar7 != 0) {
                for (uVar10 = 0; uVar10 < 0x10; uVar10 = uVar10 + 1) {
                  pcVar1 = (char *)(*(int *)(local_538 + 8) + uVar10);
                  if (((pcVar1[0x10] != '\0') && (cVar2 = *pcVar1, cVar2 != -1)) &&
                     (*(uint *)(iVar7 + 8) != 0)) {
                    uVar9 = 0;
                    do {
                      uVar12 = (uint)*(byte *)(iVar7 + uVar9 + 0x214);
                      if (*(char *)(iVar7 + uVar12 * 8 + 0x19) == cVar2) {
                        *(uint *)(param_1 + 0x6654) =
                             1 << (ulonglong)((int)*(char *)(iVar7 + uVar12 * 8 + 0x14) & 0x1f) |
                             *(uint *)(param_1 + 0x6654);
                        break;
                      }
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < *(uint *)(iVar7 + 8));
                  }
                }
              }
            }
            local_530[2] = 0;
            local_530[3] = 0;
            local_530[0] = 0;
            local_530[1] = 0;
            local_530[6] = 0;
            local_530[7] = 0;
            local_530[4] = 0;
            local_530[5] = 0;
            local_530[10] = 0;
            local_530[0xb] = 0;
            local_530[8] = 0;
            local_530[9] = 0;
            local_530[0xe] = 0;
            local_530[0xf] = 0;
            local_530[0xc] = 0;
            local_530[0xd] = 0;
            if (*(char *)(param_1 + 0x669f) == '\0') {
              local_540 = *(uint *)(param_1 + 0x6654);
              uVar10 = (local_540 & 0xaaaaaaaa) >> 1 | (local_540 & 0x55555555) << 1;
              uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
              uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
              uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
              lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
              uVar10 = (uint)lVar11;
              if ((1 - (uVar10 >> 5) & 0xff) != 0) {
                pbVar3 = (byte *)((int)&local_540 + ((int)uVar10 >> 3));
                *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
                while( true ) {
                  uVar10 = *(uint *)(param_1 + (int)lVar11 * 4 + 0xc290);
                  if ((int)uVar10 < 0) {
                    local_530[(int)lVar11] = uVar10 & 0x3fffffff;
                  }
                  uVar10 = (local_540 & 0xaaaaaaaa) >> 1 | (local_540 & 0x55555555) << 1;
                  uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
                  uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
                  uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
                  lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
                  uVar10 = (uint)lVar11;
                  if ((1 - (uVar10 >> 5) & 0xff) == 0) break;
                  pbVar3 = (byte *)((int)&local_540 + ((int)uVar10 >> 3));
                  *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
                }
              }
              uVar10 = *(uint *)(param_1 + 0xc290) & 0x3fffffff;
            }
            else {
              uVar10 = 1;
              if (*(char *)(*(int *)(local_534 + 0x85c) + 1) == '\x03') {
                local_540 = *(uint *)(param_1 + 0x6654);
                uVar9 = (local_540 & 0xaaaaaaaa) >> 1 | (local_540 & 0x55555555) << 1;
                uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
                uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
                uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
                lVar11 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
                uVar9 = (uint)lVar11;
                if ((1 - (uVar9 >> 5) & 0xff) != 0) {
                  pbVar3 = (byte *)((int)&local_540 + ((int)uVar9 >> 3));
                  *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
                  while ((*(uint *)(param_1 + (int)lVar11 * 4 + 0xc290) & 0x3fffffff) == 1) {
                    uVar9 = (local_540 & 0xaaaaaaaa) >> 1 | (local_540 & 0x55555555) << 1;
                    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
                    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
                    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
                    lVar11 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
                    uVar9 = (uint)lVar11;
                    if ((1 - (uVar9 >> 5) & 0xff) == 0) goto LAB_100f18f0;
                    pbVar3 = (byte *)((int)&local_540 + ((int)uVar9 >> 3));
                    *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
                  }
                  *(undefined1 *)(param_1 + 0xc2ec) = 1;
                }
              }
            }
LAB_100f18f0:
            FUN_10156540(auStack_4f0,*(undefined4 *)(param_1 + 0xc2d8),0x254);
            FUN_10156540(auStack_29c,*(undefined4 *)(param_1 + 0xc2dc),0x254);
            pcVar1 = local_53c;
            local_48 = *(undefined4 *)(param_1 + 0x6654);
            uVar6 = (*pcVar4)();
            bVar5 = (*extraout_w11_00)(uVar6,auStack_4f0,local_530,uVar10);
            bVar13 = bVar5 & bVar13;
            *(undefined4 *)(param_1 + 0xc2e0) = *(undefined4 *)pcVar1;
          }
        }
      }
    }
    *(byte *)(param_1 + 0xc2e9) = bVar13;
    *(undefined1 *)(param_1 + 0xc2ee) = 0;
  }
  return bVar13;
}

