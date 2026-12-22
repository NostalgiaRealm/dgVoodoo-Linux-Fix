/*
 * FUN_18021c2e8 at 18021c2e8
 * undefined FUN_18021c2e8(void)
 * Address ranges: 18021c2e8-18021c693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18021c2e8(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,longlong param_5
                 )

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  byte *local_60;
  byte *local_58;
  
  puVar7 = (undefined8 *)(param_5 + -0x10);
  *puVar7 = param_3;
  *(undefined8 *)(param_5 + -8) = param_4;
  bVar2 = *param_2;
  iVar13 = 0;
LAB_18021c328:
  uVar14 = (uint)bVar2;
  local_60 = param_2 + 1;
LAB_18021c63c:
  do {
    while( true ) {
      if (*param_1 == 0) {
        return iVar13;
      }
      while( true ) {
        if (uVar14 == 0) {
          return iVar13;
        }
        if (uVar14 == 0x20) goto LAB_18021c340;
        if (uVar14 == 0x25) break;
        pbVar12 = param_1 + 1;
        if ((int)(char)*param_1 == uVar14) {
          uVar14 = (uint)*local_60;
          local_60 = local_60 + 1;
        }
        else {
          uVar14 = 0;
        }
        param_1 = pbVar12;
        if (*pbVar12 == 0) {
          if (iVar13 != 0) {
            return iVar13;
          }
          return -1;
        }
      }
      bVar2 = *local_60;
      pbVar12 = local_60 + 1;
      if (bVar2 - 0x65 < 3) goto LAB_18021c638;
      uVar14 = bVar2 - 0x6f;
      bVar3 = false;
      if ((9 < uVar14) || ((0x241U >> (ulonglong)(uVar14 & 0x1f) & 1) == 0)) break;
LAB_18021c3c0:
      if (bVar2 == 100 || bVar2 == 0x75) {
        uVar6 = 10;
      }
      else {
        uVar8 = 0x10;
        if (bVar2 != 0x78) {
          uVar8 = 0;
        }
        uVar6 = 8;
        if (bVar2 != 0x6f) {
          uVar6 = uVar8;
        }
      }
      local_60 = local_60 + 2;
      bVar2 = *pbVar12;
      if (bVar3) {
        iVar4 = FUN_18021c828();
      }
      else {
        iVar4 = FUN_18021c838(param_1,&local_58,uVar6);
      }
      if ((local_58 == param_1) || ((!bVar3 && (iVar4 < 0)))) {
LAB_18021c44c:
        uVar14 = 0;
        param_1 = local_58;
      }
      else {
        puVar7 = (undefined8 *)((-(longlong)puVar7 & 7U) + (longlong)puVar7);
        *(int *)*puVar7 = iVar4;
LAB_18021c440:
        puVar7 = puVar7 + 1;
        uVar14 = (uint)bVar2;
        iVar13 = iVar13 + 1;
        param_1 = local_58;
      }
    }
    uVar14 = (uint)bVar2;
    if ((uVar14 - 100 < 6) && ((0x21U >> (ulonglong)(uVar14 - 100 & 0x1f) & 1) != 0)) {
      bVar3 = true;
      goto LAB_18021c3c0;
    }
    if ((uVar14 - 0x6e & 0xfffffffd) == 0) goto LAB_18021c638;
    if (uVar14 != 0x25) {
      if (uVar14 == 99) {
        local_60 = local_60 + 2;
        uVar14 = (uint)*pbVar12;
        puVar1 = (undefined8 *)((-(longlong)puVar7 & 7U) + (longlong)puVar7);
        puVar7 = puVar1 + 1;
        iVar13 = iVar13 + 1;
        *(byte *)*puVar1 = *param_1;
        param_1 = param_1 + 1;
      }
      else {
        if (bVar2 == 0x6c) {
          bVar2 = *pbVar12;
          pbVar12 = local_60 + 2;
          if (bVar2 != 0x6c) goto LAB_18021c638;
          bVar2 = local_60[2];
          pbVar12 = local_60 + 3;
          uVar14 = bVar2 - 0x6f;
          if ((9 < uVar14) || ((0x241U >> (ulonglong)(uVar14 & 0x1f) & 1) == 0)) {
            uVar14 = bVar2 - 100;
            if ((5 < uVar14) || ((0x21U >> (ulonglong)(uVar14 & 0x1f) & 1) == 0))
            goto LAB_18021c638;
            bVar3 = true;
          }
          if (bVar2 == 100 || bVar2 == 0x75) {
            uVar6 = 10;
          }
          else {
            uVar8 = 0x10;
            if (bVar2 != 0x78) {
              uVar8 = 0;
            }
            uVar6 = 8;
            if (bVar2 != 0x6f) {
              uVar6 = uVar8;
            }
          }
          pbVar12 = local_60 + 4;
          bVar2 = local_60[3];
          if (bVar3) {
            lVar5 = FUN_18021c730();
          }
          else {
            lVar5 = FUN_18021c740(param_1,&local_58,uVar6);
          }
          local_60 = pbVar12;
          if ((local_58 == param_1) || ((!bVar3 && (lVar5 < 0)))) goto LAB_18021c44c;
          puVar7 = (undefined8 *)((-(longlong)puVar7 & 7U) + (longlong)puVar7);
          *(longlong *)*puVar7 = lVar5;
          goto LAB_18021c440;
        }
        if (bVar2 == 0x73) {
          local_60 = local_60 + 2;
          uVar14 = (uint)*pbVar12;
          puVar7 = (undefined8 *)((-(longlong)puVar7 & 7U) + (longlong)puVar7);
          puVar11 = (undefined1 *)*puVar7;
          puVar7 = puVar7 + 1;
          while ((uVar9 = (ulonglong)(char)*param_1, puVar10 = puVar11, *param_1 < 0x21 &&
                 ((0x100002600U >> (uVar9 & 0x3f) & 1) != 0))) {
            param_1 = param_1 + 1;
          }
          do {
            if ((((uint)uVar9 & 0xff) < 0xe) &&
               ((0x2601U >> (ulonglong)((uint)uVar9 & 0x1f) & 1) != 0)) break;
            *puVar10 = (char)uVar9;
            param_1 = param_1 + 1;
            uVar9 = (ulonglong)(char)*param_1;
            puVar10 = puVar10 + 1;
          } while (*param_1 != 0x20);
          if (puVar10 != puVar11) {
            iVar13 = iVar13 + 1;
            *puVar10 = 0;
          }
        }
        else {
LAB_18021c638:
          uVar14 = 0;
          local_60 = pbVar12;
        }
      }
      goto LAB_18021c63c;
    }
    local_60 = local_60 + 2;
    uVar14 = (uint)*pbVar12;
    if (*param_1 != 0x25) {
      uVar14 = 0;
    }
  } while( true );
LAB_18021c340:
  while ((*param_1 < 0x21 && ((0x100002600U >> ((ulonglong)*param_1 & 0x3f) & 1) != 0))) {
    param_1 = param_1 + 1;
  }
  bVar2 = *local_60;
  param_2 = local_60;
  goto LAB_18021c328;
}

