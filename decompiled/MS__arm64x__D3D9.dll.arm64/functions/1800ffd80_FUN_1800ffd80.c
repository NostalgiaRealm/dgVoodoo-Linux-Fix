/*
 * FUN_1800ffd80 at 1800ffd80
 * undefined FUN_1800ffd80(void)
 * Address ranges: 1800ffd80-180100123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ffd80(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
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
  uVar12 = (uint)*param_2;
  puVar13 = &local_30;
  iVar11 = 0;
  if (*param_1 != 0) {
    do {
      while( true ) {
        if (uVar12 == 0) {
          return iVar11;
        }
        if (uVar12 == 0x20) {
          while ((*param_1 < 0x21 && ((0x100002600U >> ((ulonglong)*param_1 & 0x3f) & 1) != 0))) {
            param_1 = param_1 + 1;
          }
          uVar12 = (uint)*local_90;
          local_90 = local_90 + 1;
          goto LAB_1801000c8;
        }
        if (uVar12 != 0x25) break;
        bVar1 = *local_90;
        pbVar9 = local_90 + 1;
        if (bVar1 - 0x65 < 3) goto LAB_1801000c4;
        uVar12 = bVar1 - 0x6f;
        bVar2 = false;
        if ((uVar12 < 10) && ((0x241U >> (ulonglong)(uVar12 & 0x1f) & 1) != 0)) {
LAB_1800ffe68:
          if (bVar1 == 100 || bVar1 == 0x75) {
            uVar5 = 10;
          }
          else {
            uVar6 = 0x10;
            if (bVar1 != 0x78) {
              uVar6 = 0;
            }
            uVar5 = 8;
            if (bVar1 != 0x6f) {
              uVar5 = uVar6;
            }
          }
          local_90 = local_90 + 2;
          bVar1 = *pbVar9;
          if (bVar2) {
            iVar3 = FUN_180100140();
          }
          else {
            iVar3 = FUN_180100148(param_1,&local_88,uVar5);
          }
          if ((local_88 == param_1) || ((!bVar2 && (iVar3 < 0)))) {
LAB_1800ffeec:
            uVar12 = 0;
            param_1 = local_88;
          }
          else {
            *(int *)*puVar13 = iVar3;
LAB_1800ffee0:
            puVar13 = puVar13 + 1;
            uVar12 = (uint)bVar1;
            iVar11 = iVar11 + 1;
            param_1 = local_88;
          }
        }
        else {
          uVar12 = (uint)bVar1;
          if ((uVar12 - 100 < 6) && ((0x21U >> (ulonglong)(uVar12 - 100 & 0x1f) & 1) != 0)) {
            bVar2 = true;
            goto LAB_1800ffe68;
          }
          if ((uVar12 - 0x6e & 0xfffffffd) == 0) goto LAB_1801000c4;
          if (uVar12 != 0x25) {
            if (uVar12 == 99) {
              local_90 = local_90 + 2;
              uVar12 = (uint)*pbVar9;
              pbVar9 = (byte *)*puVar13;
              puVar13 = puVar13 + 1;
              iVar11 = iVar11 + 1;
              *pbVar9 = *param_1;
              param_1 = param_1 + 1;
              goto LAB_1801000c8;
            }
            if (bVar1 != 0x6c) {
              if (bVar1 != 0x73) goto LAB_1801000c4;
              local_90 = local_90 + 2;
              uVar12 = (uint)*pbVar9;
              puVar10 = (undefined1 *)*puVar13;
              puVar13 = puVar13 + 1;
              while ((uVar7 = (ulonglong)(char)*param_1, puVar8 = puVar10, *param_1 < 0x21 &&
                     ((0x100002600U >> (uVar7 & 0x3f) & 1) != 0))) {
                param_1 = param_1 + 1;
              }
              do {
                if ((((uint)uVar7 & 0xff) < 0xe) &&
                   ((0x2601U >> (ulonglong)((uint)uVar7 & 0x1f) & 1) != 0)) break;
                *puVar8 = (char)uVar7;
                param_1 = param_1 + 1;
                uVar7 = (ulonglong)(char)*param_1;
                puVar8 = puVar8 + 1;
              } while (*param_1 != 0x20);
              if (puVar8 != puVar10) {
                iVar11 = iVar11 + 1;
                *puVar8 = 0;
              }
              goto LAB_1801000c8;
            }
            bVar1 = *pbVar9;
            pbVar9 = local_90 + 2;
            if (bVar1 != 0x6c) {
LAB_1801000c4:
              uVar12 = 0;
              local_90 = pbVar9;
              goto LAB_1801000c8;
            }
            bVar1 = local_90[2];
            pbVar9 = local_90 + 3;
            uVar12 = bVar1 - 0x6f;
            if ((9 < uVar12) || ((0x241U >> (ulonglong)(uVar12 & 0x1f) & 1) == 0)) {
              uVar12 = bVar1 - 100;
              if ((5 < uVar12) || ((0x21U >> (ulonglong)(uVar12 & 0x1f) & 1) == 0))
              goto LAB_1801000c4;
              bVar2 = true;
            }
            if (bVar1 == 100 || bVar1 == 0x75) {
              uVar5 = 10;
            }
            else {
              uVar6 = 0x10;
              if (bVar1 != 0x78) {
                uVar6 = 0;
              }
              uVar5 = 8;
              if (bVar1 != 0x6f) {
                uVar5 = uVar6;
              }
            }
            pbVar9 = local_90 + 4;
            bVar1 = local_90[3];
            if (bVar2) {
              lVar4 = FUN_180100130();
            }
            else {
              lVar4 = FUN_180100138(param_1,&local_88,uVar5);
            }
            local_90 = pbVar9;
            if ((local_88 == param_1) || ((!bVar2 && (lVar4 < 0)))) goto LAB_1800ffeec;
            *(longlong *)*puVar13 = lVar4;
            goto LAB_1800ffee0;
          }
          local_90 = local_90 + 2;
          uVar12 = (uint)*pbVar9;
          if (*param_1 != 0x25) {
            uVar12 = 0;
          }
        }
LAB_1801000c8:
        if (*param_1 == 0) {
          return iVar11;
        }
      }
      pbVar9 = param_1 + 1;
      if ((int)(char)*param_1 == uVar12) {
        uVar12 = (uint)*local_90;
        local_90 = local_90 + 1;
      }
      else {
        uVar12 = 0;
      }
      param_1 = pbVar9;
    } while (*pbVar9 != 0);
    if (iVar11 == 0) {
      iVar11 = -1;
    }
  }
  return iVar11;
}

