/*
 * FUN_100e23b8 at 100e23b8
 * undefined FUN_100e23b8(void)
 * Address ranges: 100e23b8-100e27fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100e23b8(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  byte *pbVar8;
  int iVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  byte bVar12;
  uint uVar13;
  
  puVar1 = (uint *)(param_1 + 0x38);
  puVar2 = (undefined4 *)(param_1 + 0x40);
  *puVar1 = 0;
  *puVar2 = 0;
  uVar10 = FUN_100e2238(param_1);
  if ((uVar10 & 1) == 0) {
    return '\0';
  }
  pcVar3 = (char *)(param_1 + 0x2c);
  cVar6 = *pcVar3;
  if (cVar6 != '\0') goto LAB_100e2730;
  piVar4 = (int *)(param_1 + 0x24);
  cVar6 = *(char *)*piVar4;
  if (cVar6 == '\r' || cVar6 == '\n') {
LAB_100e262c:
    cVar6 = '\x01';
  }
  else {
    pbVar8 = (byte *)FUN_100e1998(param_1);
    *piVar4 = (int)pbVar8;
    if (cVar6 == '\"') {
      *puVar2 = 1;
      bVar12 = 0;
      uVar13 = 0;
      if (pbVar8 != (byte *)0x0) {
        bVar5 = false;
        do {
          if (((0xfff < uVar13) || (bVar12 == 0x22)) || (bVar5)) break;
          bVar12 = *pbVar8;
          *(byte *)(*puVar1 + *(int *)(param_1 + 0x34)) = bVar12;
          bVar5 = bVar12 == 0xd || bVar12 == 10;
          *puVar1 = *puVar1 + 1;
          if (bVar12 != 0xd && bVar12 != 10) {
            iVar9 = FUN_100e1998(param_1);
            *piVar4 = iVar9;
          }
          pbVar8 = (byte *)*piVar4;
          uVar13 = uVar13 + 1;
        } while (pbVar8 != (byte *)0x0);
      }
      *puVar1 = *puVar1 - 1;
      if (0xffe < uVar13 - 1 || bVar12 != 0x22) {
        return '\0';
      }
      cVar6 = *pcVar3;
      if (cVar6 != '\0') goto LAB_100e2730;
      if (pbVar8 == (byte *)0x0) {
        return '\0';
      }
      if (0x3b < *pbVar8) {
        return '\0';
      }
      if ((0x800000100002600U >> ((ulonglong)*pbVar8 & 0x3f) & 1) == 0) {
        return '\0';
      }
      cVar6 = '\x01';
    }
    else {
      if (cVar6 == ',') {
        uVar11 = 4;
LAB_100e2628:
        *puVar2 = uVar11;
        goto LAB_100e262c;
      }
      if (cVar6 == ':') {
        cVar6 = *pcVar3;
        *puVar2 = 6;
        if (cVar6 != '\0') goto LAB_100e2730;
        cVar6 = FUN_100e22a0(param_1);
        if (cVar6 != 0) {
          uVar13 = (int)cVar6 - 0x3a;
          if (((uVar13 & 0xff) < 0x24) && ((0xa00000009U >> ((ulonglong)uVar13 & 0x3f) & 1) != 0))
          goto LAB_100e25d4;
          goto LAB_100e2528;
        }
LAB_100e261c:
        cVar6 = *pcVar3;
      }
      else if (cVar6 == ';') {
        *puVar2 = 3;
        while (pbVar8 != (byte *)0x0) {
          if (*pbVar8 == 0xd || *pbVar8 == 10) goto LAB_100e2528;
          pbVar8 = (byte *)FUN_100e1998(param_1);
          *piVar4 = (int)pbVar8;
        }
        if (*pcVar3 == '\0') {
LAB_100e25d4:
          cVar6 = '\0';
        }
        else {
LAB_100e2528:
          cVar6 = '\x01';
        }
      }
      else {
        if (cVar6 == '=') {
          uVar11 = 5;
          goto LAB_100e2628;
        }
        if (cVar6 == '[') {
          *puVar2 = 2;
          uVar10 = FUN_100e2238(param_1);
          if ((uVar10 & 1) == 0) {
            return '\0';
          }
          if (*pcVar3 != '\0') {
            return '\0';
          }
          cVar6 = FUN_100e22a0(param_1);
          if (cVar6 == ' ' || cVar6 == '\t') {
            cVar6 = false;
            uVar10 = FUN_100e2238(param_1);
            if (((uVar10 & 1) != 0) && (cVar6 = false, *pcVar3 == '\0')) {
              cVar6 = *(char *)*piVar4 == ']';
            }
          }
          else {
            cVar6 = cVar6 == ']';
          }
          if ((bool)cVar6 == false) {
            cVar6 = '\0';
          }
          else {
            pbVar8 = (byte *)FUN_100e1998(param_1);
            *piVar4 = (int)pbVar8;
            if (*pcVar3 != '\0') goto LAB_100e2730;
            bVar12 = *pbVar8;
            if (((bVar12 < 0x21) && ((0x100002600U >> ((longlong)(char)bVar12 & 0x3fU) & 1) != 0))
               || (cVar6 = '\0', bVar12 == 0x5b)) goto LAB_100e2528;
          }
        }
        else {
          *puVar2 = 0;
          *(char *)(*puVar1 + *(int *)(param_1 + 0x34)) = cVar6;
          cVar6 = *pcVar3;
          *puVar1 = *puVar1 + 1;
          if (cVar6 != '\0') goto LAB_100e2730;
          cVar6 = FUN_100e22a0(param_1);
          if (cVar6 == 0) goto LAB_100e261c;
          cVar6 = ((int)cVar6 - 0x5bU & 0xfd) != 0;
        }
      }
    }
    if (cVar6 == '\0') {
      return '\0';
    }
  }
LAB_100e2730:
  if (*(int *)(param_1 + 0x68) == 1) {
    uVar13 = 0;
    if (*puVar1 != 0) {
      do {
        uVar7 = FUN_1011f0c0(*(undefined1 *)(*(int *)(param_1 + 0x34) + uVar13));
        *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar13) = uVar7;
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar1);
    }
  }
  else if ((*(int *)(param_1 + 0x68) == 2) && (uVar13 = 0, *puVar1 != 0)) {
    do {
      uVar7 = FUN_1011f070(*(undefined1 *)(*(int *)(param_1 + 0x34) + uVar13));
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar13) = uVar7;
      uVar13 = uVar13 + 1;
    } while (uVar13 < *puVar1);
  }
  return cVar6;
}

