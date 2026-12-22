/*
 * FUN_1800603e8 at 1800603e8
 * int __cdecl FUN_1800603e8(byte * param_1, byte * param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 1800603e8-18006078b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800603e8(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  byte *local_90;
  byte *local_88;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  local_90 = param_2 + 1;
  uVar10 = (uint)*param_2;
  puVar11 = &local_30;
  iVar9 = 0;
  if (*param_1 != 0) {
    do {
      while( true ) {
        if (uVar10 == 0) {
          return iVar9;
        }
        if (uVar10 == 0x20) {
          while ((*param_1 < 0x21 && ((0x100002600U >> ((ulonglong)*param_1 & 0x3f) & 1) != 0))) {
            param_1 = param_1 + 1;
          }
          uVar10 = (uint)*local_90;
          local_90 = local_90 + 1;
          goto LAB_180060730;
        }
        if (uVar10 != 0x25) break;
        bVar1 = *local_90;
        pbVar7 = local_90 + 1;
        if (bVar1 - 0x65 < 3) goto LAB_18006072c;
        uVar10 = bVar1 - 0x6f;
        bVar2 = false;
        if ((uVar10 < 10) && ((0x241U >> (ulonglong)(uVar10 & 0x1f) & 1) != 0)) {
LAB_1800604d0:
          if (bVar1 == 100 || bVar1 == 0x75) {
            uVar10 = 10;
          }
          else {
            uVar4 = 0x10;
            if (bVar1 != 0x78) {
              uVar4 = 0;
            }
            uVar10 = 8;
            if (bVar1 != 0x6f) {
              uVar10 = uVar4;
            }
          }
          local_90 = local_90 + 2;
          bVar1 = *pbVar7;
          if (bVar2) {
            uVar10 = FUN_18005fe20(param_1,&local_88,uVar10);
          }
          else {
            uVar10 = FUN_18005fe28(param_1,&local_88,uVar10);
          }
          if ((local_88 == param_1) || ((!bVar2 && ((int)uVar10 < 0)))) {
LAB_180060554:
            uVar10 = 0;
            param_1 = local_88;
          }
          else {
            *(uint *)*puVar11 = uVar10;
LAB_180060548:
            puVar11 = puVar11 + 1;
            uVar10 = (uint)bVar1;
            iVar9 = iVar9 + 1;
            param_1 = local_88;
          }
        }
        else {
          uVar10 = (uint)bVar1;
          if ((uVar10 - 100 < 6) && ((0x21U >> (ulonglong)(uVar10 - 100 & 0x1f) & 1) != 0)) {
            bVar2 = true;
            goto LAB_1800604d0;
          }
          if ((uVar10 - 0x6e & 0xfffffffd) == 0) goto LAB_18006072c;
          if (uVar10 != 0x25) {
            if (uVar10 == 99) {
              local_90 = local_90 + 2;
              uVar10 = (uint)*pbVar7;
              pbVar7 = (byte *)*puVar11;
              puVar11 = puVar11 + 1;
              iVar9 = iVar9 + 1;
              *pbVar7 = *param_1;
              param_1 = param_1 + 1;
              goto LAB_180060730;
            }
            if (bVar1 != 0x6c) {
              if (bVar1 != 0x73) goto LAB_18006072c;
              local_90 = local_90 + 2;
              uVar10 = (uint)*pbVar7;
              puVar8 = (undefined1 *)*puVar11;
              puVar11 = puVar11 + 1;
              while ((uVar5 = (ulonglong)(char)*param_1, puVar6 = puVar8, *param_1 < 0x21 &&
                     ((0x100002600U >> (uVar5 & 0x3f) & 1) != 0))) {
                param_1 = param_1 + 1;
              }
              do {
                if ((((uint)uVar5 & 0xff) < 0xe) &&
                   ((0x2601U >> (ulonglong)((uint)uVar5 & 0x1f) & 1) != 0)) break;
                *puVar6 = (char)uVar5;
                param_1 = param_1 + 1;
                uVar5 = (ulonglong)(char)*param_1;
                puVar6 = puVar6 + 1;
              } while (*param_1 != 0x20);
              if (puVar6 != puVar8) {
                iVar9 = iVar9 + 1;
                *puVar6 = 0;
              }
              goto LAB_180060730;
            }
            bVar1 = *pbVar7;
            pbVar7 = local_90 + 2;
            if (bVar1 != 0x6c) {
LAB_18006072c:
              uVar10 = 0;
              local_90 = pbVar7;
              goto LAB_180060730;
            }
            bVar1 = local_90[2];
            pbVar7 = local_90 + 3;
            uVar10 = bVar1 - 0x6f;
            if ((9 < uVar10) || ((0x241U >> (ulonglong)(uVar10 & 0x1f) & 1) == 0)) {
              uVar10 = bVar1 - 100;
              if ((5 < uVar10) || ((0x21U >> (ulonglong)(uVar10 & 0x1f) & 1) == 0))
              goto LAB_18006072c;
              bVar2 = true;
            }
            if (bVar1 == 100 || bVar1 == 0x75) {
              uVar10 = 10;
            }
            else {
              uVar4 = 0x10;
              if (bVar1 != 0x78) {
                uVar4 = 0;
              }
              uVar10 = 8;
              if (bVar1 != 0x6f) {
                uVar10 = uVar4;
              }
            }
            pbVar7 = local_90 + 4;
            bVar1 = local_90[3];
            if (bVar2) {
              lVar3 = FUN_18005fd58(param_1,&local_88,uVar10);
            }
            else {
              lVar3 = FUN_18005fd60(param_1,&local_88,uVar10);
            }
            local_90 = pbVar7;
            if ((local_88 == param_1) || ((!bVar2 && (lVar3 < 0)))) goto LAB_180060554;
            *(longlong *)*puVar11 = lVar3;
            goto LAB_180060548;
          }
          local_90 = local_90 + 2;
          uVar10 = (uint)*pbVar7;
          if (*param_1 != 0x25) {
            uVar10 = 0;
          }
        }
LAB_180060730:
        if (*param_1 == 0) {
          return iVar9;
        }
      }
      pbVar7 = param_1 + 1;
      if ((int)(char)*param_1 == uVar10) {
        uVar10 = (uint)*local_90;
        local_90 = local_90 + 1;
      }
      else {
        uVar10 = 0;
      }
      param_1 = pbVar7;
    } while (*pbVar7 != 0);
    if (iVar9 == 0) {
      iVar9 = -1;
    }
  }
  return iVar9;
}

