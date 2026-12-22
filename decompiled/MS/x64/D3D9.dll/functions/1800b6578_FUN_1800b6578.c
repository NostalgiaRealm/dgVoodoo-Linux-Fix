/*
 * FUN_1800b6578 at 1800b6578
 * byte __fastcall FUN_1800b6578(longlong param_1)
 * Address ranges: 1800b6578-1800b6885
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800b6578(longlong param_1)

{
  undefined8 *puVar1;
  char cVar2;
  longlong lVar3;
  byte *pbVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte bVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  bool bVar16;
  uint local_res8 [8];
  uint local_538 [16];
  undefined8 local_4f8 [74];
  undefined8 local_2a4 [74];
  undefined4 local_50;
  
  bVar16 = false;
  if (*(char *)(param_1 + 0xc50a) == '\0') {
    bVar12 = *(byte *)(param_1 + 0xc505);
  }
  else {
    lVar9 = *(longlong *)(param_1 + 0xc498);
    bVar12 = 0;
    if (lVar9 != 0) {
      puVar1 = (undefined8 *)(lVar9 + 0x20);
      *(undefined8 **)(param_1 + 0xc4e8) = puVar1;
      FUN_1800fa6b0((undefined8 *)(param_1 + 0x70),puVar1,0x254);
      uVar15 = 1;
      if (*(char *)(lVar9 + 0x293) == '\0') {
        puVar13 = puVar1;
        if (*(undefined8 **)(lVar9 + 0x278) != (undefined8 *)0x0) {
          puVar13 = *(undefined8 **)(lVar9 + 0x278);
        }
        *(undefined8 **)(param_1 + 0xc4f0) = puVar13;
        FUN_1800fa6b0((undefined8 *)(param_1 + 0x70),puVar1,0x254);
        bVar16 = 1 < *(int *)(param_1 + 0x74) - 3U;
      }
      else {
        *(undefined8 **)(param_1 + 0xc4f0) = puVar1;
        if ((*(int *)(param_1 + 0x74) != 4) &&
           ((*(int *)(param_1 + 0x74) != 3 || (*(longlong *)(param_1 + 0xc490) != 0)))) {
          bVar16 = true;
        }
      }
      if ((*(char *)(param_1 + 0x681b) != '\0') || (bVar5 = false, *(char *)(lVar9 + 0x292) == '\0')
         ) {
        bVar5 = true;
      }
      bVar12 = bVar16 & bVar5;
      if (bVar12 != 0) {
        *(undefined4 *)(param_1 + 0x67cc) = 0xffffffff;
        *(undefined1 *)(param_1 + 0xc508) = 0;
        if ((*(ulonglong *)(param_1 + 0xc490) == 0) ||
           (*(int *)(*(longlong *)(param_1 + 0xc4e8) + 4) == 0)) {
          *(undefined8 *)(param_1 + 0xc4f8) = 0;
          if (*(char *)(lVar9 + 0x293) == '\0') {
            bVar12 = *(byte *)(lVar9 + 0x290);
          }
        }
        else {
          lVar9 = FUN_1800bdb90(param_1 + 0x68b8,*(ulonglong *)(param_1 + 0xc490));
          if (lVar9 != 0) {
            uVar7 = (**(code **)(**(longlong **)(lVar9 + 8) + 8))();
            *(uint *)(param_1 + 0x67cc) = uVar7;
            if (uVar7 == 0xffffffff) {
              lVar3 = *(longlong *)(param_1 + 0xc4e8);
              *(undefined4 *)(param_1 + 0x67cc) = 0;
              uVar11 = 0;
              if (lVar3 == 0) {
                uVar7 = 0;
              }
              else {
                do {
                  if (((*(char *)(*(longlong *)(lVar9 + 0x10) + 0x10 + uVar11) != '\0') &&
                      (cVar2 = *(char *)(*(longlong *)(lVar9 + 0x10) + uVar11), cVar2 != -1)) &&
                     (uVar10 = 0, *(int *)(lVar3 + 8) != 0)) {
                    do {
                      uVar14 = (ulonglong)*(byte *)(lVar3 + 0x214 + uVar10);
                      if (*(char *)(lVar3 + 0x19 + uVar14 * 8) == cVar2) {
                        *(uint *)(param_1 + 0x67cc) =
                             *(uint *)(param_1 + 0x67cc) |
                             1 << (*(byte *)(lVar3 + 0x14 + uVar14 * 8) & 0x1f);
                        break;
                      }
                      uVar7 = (int)uVar10 + 1;
                      uVar10 = (ulonglong)uVar7;
                    } while (uVar7 < *(uint *)(lVar3 + 8));
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 != 0x10);
                uVar7 = *(uint *)(param_1 + 0x67cc);
              }
            }
            FUN_1800fa68c((undefined1 *)local_538,0,0x40);
            if (*(char *)(param_1 + 0x681b) == '\0') {
              local_res8[0] = uVar7;
              uVar15 = 0;
              bVar16 = uVar7 == 0;
              if (!bVar16) {
                for (; (uVar7 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
                }
              }
              while (!bVar16) {
                pbVar4 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar15 >> 3));
                *pbVar4 = *pbVar4 & ~('\x01' << (uVar15 & 7));
                uVar7 = *(uint *)(param_1 + 0xc4a0 + (ulonglong)(uVar15 & 0xff) * 4);
                if ((int)uVar7 < 0) {
                  local_538[uVar15 & 0xff] = uVar7 & 0x3fffffff;
                }
                uVar15 = 0;
                bVar16 = local_res8[0] == 0;
                if (!bVar16) {
                  for (; (local_res8[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
                  }
                }
              }
              uVar15 = *(uint *)(param_1 + 0xc4a0) & 0x3fffffff;
            }
            else if (*(char *)(*(longlong *)(lVar9 + 0x868) + 1) == '\x03') {
              local_res8[0] = uVar7;
              uVar8 = 0;
              bVar16 = uVar7 == 0;
              if (!bVar16) {
                for (; (uVar7 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
                }
              }
              while (!bVar16) {
                pbVar4 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar8 >> 3));
                *pbVar4 = *pbVar4 & ~('\x01' << (uVar8 & 7));
                if ((*(uint *)(param_1 + 0xc4a0 + (ulonglong)(uVar8 & 0xff) * 4) & 0x3fffffff) != 1)
                {
                  *(undefined1 *)(param_1 + 0xc508) = 1;
                  break;
                }
                uVar8 = 0;
                bVar16 = local_res8[0] == 0;
                if (!bVar16) {
                  for (; (local_res8[0] >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
                  }
                }
              }
            }
            FUN_1800fa6b0(local_4f8,*(undefined8 **)(param_1 + 0xc4e8),0x254);
            FUN_1800fa6b0(local_2a4,*(undefined8 **)(param_1 + 0xc4f0),0x254);
            local_50 = *(undefined4 *)(param_1 + 0x67cc);
            bVar6 = (**(code **)(**(longlong **)(lVar9 + 8) + 0x10))
                              (*(longlong **)(lVar9 + 8),local_4f8,local_538,uVar15);
            bVar12 = bVar12 & bVar6;
            *(undefined8 *)(param_1 + 0xc4f8) = *(undefined8 *)(lVar9 + 8);
          }
        }
      }
    }
    *(byte *)(param_1 + 0xc505) = bVar12;
    *(undefined1 *)(param_1 + 0xc50a) = 0;
  }
  return bVar12;
}

