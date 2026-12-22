/*
 * FUN_180007a40 at 180007a40
 * char __fastcall FUN_180007a40(longlong param_1)
 * Address ranges: 180007a40-180008045
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180007a40(longlong param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte *pbVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char cVar16;
  
  uVar15 = 0;
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  bVar11 = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  uVar5 = FUN_1800079f0(param_1);
  if ((char)uVar5 == '\0') {
    return '\0';
  }
  cVar16 = *(char *)(param_1 + 0x50);
  if (cVar16 != '\0') goto LAB_180007fd6;
  cVar16 = **(char **)(param_1 + 0x40);
  if ((cVar16 != '\r') && (cVar16 != '\n')) {
    pcVar6 = *(char **)(param_1 + 0x40) + 1;
    *(char **)(param_1 + 0x40) = pcVar6;
    if ((pcVar6 == *(char **)(param_1 + 0x48)) &&
       (uVar7 = FUN_180007994(param_1), (char)uVar7 == '\0')) {
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    pbVar10 = *(byte **)(param_1 + 0x40);
    if (cVar16 == '\"') {
      *(undefined4 *)(param_1 + 0x68) = 1;
      bVar11 = 0;
      if (pbVar10 != (byte *)0x0) {
        bVar1 = false;
        uVar7 = uVar15;
        do {
          uVar13 = (uint)uVar7;
          if (((0xfff < uVar13) || (bVar11 == 0x22)) || (bVar1)) break;
          bVar11 = *pbVar10;
          *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar11;
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          if ((bVar11 == 0xd) || (bVar11 == 10)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
            if (((*(longlong *)(param_1 + 0x40) != 0) &&
                (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
                lVar8 == *(longlong *)(param_1 + 0x48))) &&
               (uVar7 = FUN_180007994(param_1), (char)uVar7 == '\0')) {
              *(undefined8 *)(param_1 + 0x40) = 0;
            }
          }
          pbVar10 = *(byte **)(param_1 + 0x40);
          uVar13 = uVar13 + 1;
          uVar7 = (ulonglong)uVar13;
        } while (pbVar10 != (byte *)0x0);
      }
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      if (uVar13 == 0) {
        return '\0';
      }
      if (0xfff < uVar13) {
        return '\0';
      }
      if (bVar11 != 0x22) {
        return '\0';
      }
      cVar16 = *(char *)(param_1 + 0x50);
      if (cVar16 != '\0') goto LAB_180007fd6;
      if (pbVar10 == (byte *)0x0) {
        return '\0';
      }
      if (0x3b < *pbVar10) {
        return '\0';
      }
      if ((0x800000100002600U >> ((longlong)(char)*pbVar10 & 0x3fU) & 1) == 0) {
        return '\0';
      }
    }
    else if (cVar16 == ',') {
      *(undefined4 *)(param_1 + 0x68) = 4;
    }
    else if (cVar16 == ':') {
      cVar16 = *(char *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x68) = 6;
      if (cVar16 != '\0') goto LAB_180007fd6;
      uVar7 = 0;
      bVar12 = 0;
      uVar14 = uVar15;
      bVar11 = bVar12;
      bVar3 = bVar12;
      while (pbVar10 != (byte *)0x0) {
        bVar11 = (byte)uVar7;
        if ((0xffe < (uint)uVar14) || (bVar3 != 0)) break;
        bVar11 = *pbVar10;
        uVar7 = (ulonglong)(char)bVar11;
        *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar11;
        if ((0x31 < (byte)((int)(char)bVar11 - 0x2cU)) ||
           (bVar3 = 1,
           (0x280000002c001U >> ((ulonglong)((int)(char)bVar11 - 0x2cU) & 0x3f) & 1) == 0)) {
          bVar3 = bVar12;
        }
        if ((0x20 < bVar11) || (bVar2 = 1, (0x100002600U >> (uVar7 & 0x3f) & 1) == 0)) {
          bVar2 = 0;
        }
        bVar3 = bVar3 | bVar2;
        if (bVar3 == 0) {
          if (((*(longlong *)(param_1 + 0x40) != 0) &&
              (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
              lVar8 == *(longlong *)(param_1 + 0x48))) &&
             (uVar9 = FUN_180007994(param_1), (char)uVar9 == '\0')) {
            *(undefined8 *)(param_1 + 0x40) = 0;
          }
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        uVar14 = (ulonglong)((uint)uVar14 + 1);
        pbVar10 = *(byte **)(param_1 + 0x40);
      }
      bVar11 = -(bVar3 != 0) & bVar11;
      if (bVar11 == 0) {
LAB_180007ee0:
        cVar16 = *(char *)(param_1 + 0x50);
        if (cVar16 == '\0') {
          return '\0';
        }
        goto LAB_180007fd6;
      }
      bVar11 = bVar11 - 0x3a;
      if ((bVar11 < 0x24) && ((0xa00000009U >> ((ulonglong)bVar11 & 0x3f) & 1) != 0)) {
        return '\0';
      }
    }
    else if (cVar16 == ';') {
      *(undefined4 *)(param_1 + 0x68) = 3;
      if (pbVar10 != (byte *)0x0) {
        bVar1 = false;
        do {
          if (bVar1) goto LAB_180007fd3;
          if ((*pbVar10 == 0xd) || (*pbVar10 == 10)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
            *(byte **)(param_1 + 0x40) = pbVar10 + 1;
            if ((pbVar10 + 1 == *(byte **)(param_1 + 0x48)) &&
               (uVar7 = FUN_180007994(param_1), (char)uVar7 == '\0')) {
              *(undefined8 *)(param_1 + 0x40) = 0;
            }
          }
          pbVar10 = *(byte **)(param_1 + 0x40);
        } while (pbVar10 != (byte *)0x0);
        if (bVar1) goto LAB_180007fd3;
      }
      bVar11 = *(byte *)(param_1 + 0x50);
LAB_180007bbb:
      if (bVar11 == 0) {
        return '\0';
      }
    }
    else if (cVar16 == '=') {
      *(undefined4 *)(param_1 + 0x68) = 5;
    }
    else {
      if (cVar16 != '[') {
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(char *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = cVar16;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        cVar16 = *(char *)(param_1 + 0x50);
        if (cVar16 != '\0') goto LAB_180007fd6;
        uVar7 = 0;
        pbVar10 = *(byte **)(param_1 + 0x40);
        bVar3 = bVar11;
        bVar12 = bVar11;
        uVar14 = uVar15;
        while (pbVar10 != (byte *)0x0) {
          bVar3 = (byte)uVar7;
          if ((0xffe < (uint)uVar14) || (bVar12 != 0)) break;
          bVar3 = *pbVar10;
          uVar7 = (ulonglong)(char)bVar3;
          *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar3;
          if ((0x31 < (byte)((int)(char)bVar3 - 0x2cU)) ||
             (bVar12 = 1,
             (0x280000002c001U >> ((ulonglong)((int)(char)bVar3 - 0x2cU) & 0x3f) & 1) == 0)) {
            bVar12 = bVar11;
          }
          if ((0x20 < bVar3) || (bVar2 = 1, (0x100002600U >> (uVar7 & 0x3f) & 1) == 0)) {
            bVar2 = 0;
          }
          bVar12 = bVar12 | bVar2;
          if (bVar12 == 0) {
            if (((*(longlong *)(param_1 + 0x40) != 0) &&
                (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
                lVar8 == *(longlong *)(param_1 + 0x48))) &&
               (uVar9 = FUN_180007994(param_1), (char)uVar9 == '\0')) {
              *(undefined8 *)(param_1 + 0x40) = 0;
            }
            *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          }
          uVar14 = (ulonglong)((uint)uVar14 + 1);
          pbVar10 = *(byte **)(param_1 + 0x40);
        }
        bVar3 = -(bVar12 != 0) & bVar3;
        if (bVar3 == 0) goto LAB_180007ee0;
        bVar11 = bVar3 + 0xa5 & 0xfd;
        goto LAB_180007bbb;
      }
      *(undefined4 *)(param_1 + 0x68) = 2;
      while (pbVar10 != (byte *)0x0) {
        if ((*pbVar10 != 0x20) && (*pbVar10 != 9)) goto LAB_180007c20;
        *(byte **)(param_1 + 0x40) = pbVar10 + 1;
        if ((pbVar10 + 1 == *(byte **)(param_1 + 0x48)) &&
           (uVar7 = FUN_180007994(param_1), (char)uVar7 == '\0')) {
          *(undefined8 *)(param_1 + 0x40) = 0;
        }
        pbVar10 = *(byte **)(param_1 + 0x40);
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        return '\0';
      }
LAB_180007c20:
      uVar7 = 0;
      if (*(char *)(param_1 + 0x50) != '\0') {
        return '\0';
      }
      if (pbVar10 == (byte *)0x0) {
        return '\0';
      }
      bVar1 = false;
      uVar14 = uVar15;
      do {
        bVar11 = (byte)uVar7;
        if ((0xffe < (uint)uVar14) || (bVar1)) break;
        bVar11 = *pbVar10;
        uVar7 = (ulonglong)(char)bVar11;
        *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar11;
        if ((0x31 < (byte)((int)(char)bVar11 - 0x2cU)) ||
           (bVar3 = 1,
           (0x280000002c001U >> ((ulonglong)((int)(char)bVar11 - 0x2cU) & 0x3f) & 1) == 0)) {
          bVar3 = 0;
        }
        if ((0x20 < bVar11) || (bVar12 = 1, (0x100002600U >> (uVar7 & 0x3f) & 1) == 0)) {
          bVar12 = 0;
        }
        bVar1 = (bool)(bVar3 | bVar12);
        if (!bVar1) {
          if (((*(longlong *)(param_1 + 0x40) != 0) &&
              (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
              lVar8 == *(longlong *)(param_1 + 0x48))) &&
             (uVar9 = FUN_180007994(param_1), (char)uVar9 == '\0')) {
            *(undefined8 *)(param_1 + 0x40) = 0;
          }
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        pbVar10 = *(byte **)(param_1 + 0x40);
        uVar14 = (ulonglong)((uint)uVar14 + 1);
      } while (pbVar10 != (byte *)0x0);
      bVar11 = -bVar1 & bVar11;
      if ((bVar11 == 0x20) || (bVar11 == 9)) {
        while (pbVar10 != (byte *)0x0) {
          if ((*pbVar10 != 0x20) && (*pbVar10 != 9)) goto LAB_180007d2a;
          *(byte **)(param_1 + 0x40) = pbVar10 + 1;
          if ((pbVar10 + 1 == *(byte **)(param_1 + 0x48)) &&
             (uVar7 = FUN_180007994(param_1), (char)uVar7 == '\0')) {
            *(undefined8 *)(param_1 + 0x40) = 0;
          }
          pbVar10 = *(byte **)(param_1 + 0x40);
        }
        if (*(char *)(param_1 + 0x50) == '\0') {
          return '\0';
        }
LAB_180007d2a:
        if (*(char *)(param_1 + 0x50) != '\0') {
          return '\0';
        }
        cVar16 = *pbVar10 == 0x5d;
        if (!(bool)cVar16) {
          return (bool)cVar16;
        }
      }
      else {
        if (bVar11 != 0x5d) {
          return '\0';
        }
        cVar16 = true;
      }
      if (((pbVar10 != (byte *)0x0) &&
          (*(byte **)(param_1 + 0x40) = pbVar10 + 1, pbVar10 + 1 == *(byte **)(param_1 + 0x48))) &&
         (uVar7 = FUN_180007994(param_1), (char)uVar7 == '\0')) {
        *(undefined8 *)(param_1 + 0x40) = 0;
      }
      if (*(char *)(param_1 + 0x50) != '\0') goto LAB_180007fd6;
      bVar11 = **(byte **)(param_1 + 0x40);
      if (((0x20 < bVar11) || ((0x100002600U >> ((longlong)(char)bVar11 & 0x3fU) & 1) == 0)) &&
         (bVar11 != 0x5b)) {
        return '\0';
      }
    }
  }
LAB_180007fd3:
  cVar16 = '\x01';
LAB_180007fd6:
  if (*(int *)(param_1 + 0xa0) == 1) {
    if (*(int *)(param_1 + 0x60) != 0) {
      do {
        iVar4 = FUN_18005dd7c((int)*(char *)(uVar15 + *(longlong *)(param_1 + 0x58)));
        uVar13 = (int)uVar15 + 1;
        *(char *)(uVar15 + *(longlong *)(param_1 + 0x58)) = (char)iVar4;
        uVar15 = (ulonglong)uVar13;
      } while (uVar13 < *(uint *)(param_1 + 0x60));
    }
  }
  else if ((*(int *)(param_1 + 0xa0) == 2) && (*(int *)(param_1 + 0x60) != 0)) {
    do {
      iVar4 = FUN_18005dd50((int)*(char *)(uVar15 + *(longlong *)(param_1 + 0x58)));
      uVar13 = (int)uVar15 + 1;
      *(char *)(uVar15 + *(longlong *)(param_1 + 0x58)) = (char)iVar4;
      uVar15 = (ulonglong)uVar13;
    } while (uVar13 < *(uint *)(param_1 + 0x60));
  }
  return cVar16;
}

