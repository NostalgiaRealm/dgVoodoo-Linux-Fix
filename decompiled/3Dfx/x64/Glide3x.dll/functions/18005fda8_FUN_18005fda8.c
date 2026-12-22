/*
 * FUN_18005fda8 at 18005fda8
 * int __fastcall FUN_18005fda8(byte * param_1, byte * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18005fda8-1800600ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18005fda8(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  undefined8 *puVar12;
  byte *local_res10;
  undefined8 local_res18 [2];
  byte *local_48 [3];
  
  local_res18[0] = param_3;
  local_res18[1] = param_4;
  bVar11 = *param_2;
  puVar12 = local_res18;
  pbVar7 = param_2 + 1;
  iVar9 = 0;
  if (*param_1 != 0) {
    do {
      while( true ) {
        if (bVar11 == 0) {
          return iVar9;
        }
        if (bVar11 == 0x20) {
          while ((*param_1 < 0x21 && ((0x100002600U >> ((longlong)(char)*param_1 & 0x3fU) & 1) != 0)
                 )) {
            param_1 = param_1 + 1;
          }
          bVar11 = *pbVar7;
          local_res10 = pbVar7 + 1;
          goto LAB_18005ff1f;
        }
        if (bVar11 != 0x25) break;
        bVar11 = *pbVar7;
        bVar3 = false;
        local_res10 = pbVar7 + 1;
        if (bVar11 < 0x6d) {
          if (bVar11 == 0x6c) {
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 2;
            if (bVar11 != 0x6c) goto LAB_18005ff1c;
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 3;
            if ((bVar11 == 100) || (bVar11 == 0x69)) {
              bVar3 = true;
              if ((bVar11 != 100) && (bVar11 != 0x75)) goto LAB_18005ff3b;
LAB_18005ff50:
              uVar10 = 10;
            }
            else {
              if (bVar11 != 0x6f) {
                if (bVar11 == 0x75) goto LAB_18005ff50;
                if (bVar11 != 0x78) goto LAB_18005ff1c;
              }
LAB_18005ff3b:
              uVar10 = (uint)(bVar11 == 0x78) << 4;
              if (bVar11 == 0x6f) {
                uVar10 = 8;
              }
            }
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 4;
            if (bVar3) {
              lVar5 = FUN_18005f55c(param_1,local_48,uVar10);
            }
            else {
              lVar5 = FUN_18005f564(param_1,local_48,uVar10);
            }
            if ((local_48[0] == param_1) || ((!bVar3 && (lVar5 < 0)))) {
LAB_18005ffaa:
              bVar11 = 0;
              param_1 = local_48[0];
            }
            else {
              *(longlong *)*puVar12 = lVar5;
LAB_18005ff9f:
              puVar12 = puVar12 + 1;
              iVar9 = iVar9 + 1;
              param_1 = local_48[0];
            }
          }
          else if (bVar11 == 0x25) {
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 2;
            if (*param_1 != 0x25) {
              bVar11 = 0;
            }
          }
          else {
            if (bVar11 != 99) {
              if ((bVar11 != 100) &&
                 ((((bVar11 == 0x65 || (bVar11 == 0x66)) || (bVar11 == 0x67)) || (bVar11 != 0x69))))
              goto LAB_18005ff1c;
              bVar3 = true;
              if (bVar11 != 100) goto LAB_18005fe94;
              goto LAB_18006005a;
            }
            bVar11 = *local_res10;
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *(byte *)*puVar12 = bVar1;
LAB_18005fed3:
            iVar9 = iVar9 + 1;
LAB_18005fed5:
            local_res10 = pbVar7 + 2;
            puVar12 = puVar12 + 1;
          }
        }
        else {
          if (bVar11 != 0x6e) {
            if (bVar11 == 0x6f) {
LAB_18005fe94:
              if (bVar11 == 0x75) {
LAB_18006005a:
                uVar10 = 10;
              }
              else {
                uVar10 = (uint)(bVar11 == 0x78) << 4;
                if (bVar11 == 0x6f) {
                  uVar10 = 8;
                }
              }
              bVar11 = *local_res10;
              local_res10 = pbVar7 + 2;
              if (bVar3) {
                iVar4 = FUN_18005f60c(param_1,local_48,uVar10);
              }
              else {
                iVar4 = FUN_18005f614(param_1,local_48,uVar10);
              }
              if ((local_48[0] == param_1) || ((!bVar3 && (iVar4 < 0)))) goto LAB_18005ffaa;
              *(int *)*puVar12 = iVar4;
              goto LAB_18005ff9f;
            }
            if (bVar11 != 0x70) {
              if (bVar11 == 0x73) {
                bVar11 = *local_res10;
                pbVar2 = (byte *)*puVar12;
                while ((uVar6 = (ulonglong)(char)*param_1, pbVar8 = pbVar2, *param_1 < 0x21 &&
                       ((0x100002600U >> (uVar6 & 0x3f) & 1) != 0))) {
                  param_1 = param_1 + 1;
                }
                do {
                  if (((byte)uVar6 < 0xe) && ((0x2601U >> ((uint)uVar6 & 0x1f) & 1) != 0)) break;
                  param_1 = param_1 + 1;
                  *pbVar8 = (byte)uVar6;
                  pbVar8 = pbVar8 + 1;
                  uVar6 = (ulonglong)*param_1;
                } while (*param_1 != 0x20);
                if (pbVar8 != pbVar2) {
                  *pbVar8 = 0;
                  goto LAB_18005fed3;
                }
                goto LAB_18005fed5;
              }
              if ((bVar11 == 0x75) || (bVar11 == 0x78)) goto LAB_18005fe94;
            }
          }
LAB_18005ff1c:
          bVar11 = 0;
        }
LAB_18005ff1f:
        pbVar7 = local_res10;
        if (*param_1 == 0) {
          return iVar9;
        }
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if ((int)(char)bVar1 == (uint)bVar11) {
        bVar11 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      }
      else {
        bVar11 = 0;
      }
    } while (*param_1 != 0);
    if (iVar9 == 0) {
      iVar9 = -1;
    }
  }
  return iVar9;
}

