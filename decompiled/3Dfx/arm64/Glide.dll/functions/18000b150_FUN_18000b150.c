/*
 * FUN_18000b150 at 18000b150
 * char __cdecl FUN_18000b150(longlong param_1)
 * Address ranges: 18000b150-18000b4bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18000b150(longlong param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  ulonglong uVar7;
  char cVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  bVar3 = FUN_18000b010(param_1);
  if ((bVar3 & 1) == 0) {
    return '\0';
  }
  cVar2 = *(char *)(param_1 + 0x50);
  if (cVar2 != '\0') goto LAB_18000b428;
  cVar2 = **(char **)(param_1 + 0x40);
  if (cVar2 != '\r' && cVar2 != '\n') {
    pbVar5 = (byte *)FUN_18000aa00(param_1);
    *(byte **)(param_1 + 0x40) = pbVar5;
    if (cVar2 == '\"') {
      *(undefined4 *)(param_1 + 0x68) = 1;
      bVar3 = 0;
      uVar11 = 0;
      if (pbVar5 != (byte *)0x0) {
        bVar1 = false;
        do {
          if (((0xfff < uVar11) || (bVar3 == 0x22)) || (bVar1)) break;
          bVar3 = *pbVar5;
          bVar1 = bVar3 == 0xd || bVar3 == 10;
          *(byte *)(*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x60)) = bVar3;
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          if (bVar3 != 0xd && bVar3 != 10) {
            lVar6 = FUN_18000aa00(param_1);
            *(longlong *)(param_1 + 0x40) = lVar6;
          }
          pbVar5 = *(byte **)(param_1 + 0x40);
          uVar11 = uVar11 + 1;
        } while (pbVar5 != (byte *)0x0);
      }
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      if (uVar11 == 0) {
        return '\0';
      }
      if (0xfff < uVar11) {
        return '\0';
      }
      if (bVar3 != 0x22) {
        return '\0';
      }
      cVar2 = *(char *)(param_1 + 0x50);
      if (cVar2 != '\0') goto LAB_18000b428;
      if (pbVar5 == (byte *)0x0) {
        return '\0';
      }
      if (0x3b < *pbVar5) {
        return '\0';
      }
      if ((0x800000100002600U >> ((ulonglong)*pbVar5 & 0x3f) & 1) == 0) {
        return '\0';
      }
    }
    else {
      if (cVar2 != ',') {
        if (cVar2 == ':') {
          cVar2 = *(char *)(param_1 + 0x50);
          *(undefined4 *)(param_1 + 0x68) = 6;
          if (cVar2 != '\0') goto LAB_18000b428;
          iVar4 = FUN_18000b060(param_1);
          if ((char)iVar4 != 0) {
            uVar11 = (int)(char)iVar4 - 0x3a;
            if ((0x23 < (uVar11 & 0xff)) || ((0xa00000009U >> ((ulonglong)uVar11 & 0x3f) & 1) == 0))
            goto LAB_18000b26c;
            goto LAB_18000b264;
          }
LAB_18000b344:
          cVar2 = *(char *)(param_1 + 0x50);
        }
        else {
          if (cVar2 == ';') {
            *(undefined4 *)(param_1 + 0x68) = 3;
            while (pbVar5 != (byte *)0x0) {
              if (*pbVar5 == 0xd || *pbVar5 == 10) goto LAB_18000b26c;
              pbVar5 = (byte *)FUN_18000aa00(param_1);
              *(byte **)(param_1 + 0x40) = pbVar5;
            }
            if (*(char *)(param_1 + 0x50) != '\0') {
LAB_18000b26c:
              cVar2 = '\x01';
              goto LAB_18000b348;
            }
          }
          else {
            if (cVar2 == '=') {
              uVar9 = 5;
              goto LAB_18000b2c4;
            }
            if (cVar2 != '[') {
              *(undefined4 *)(param_1 + 0x68) = 0;
              *(char *)(*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x60)) =
                   cVar2;
              cVar2 = *(char *)(param_1 + 0x50);
              *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
              if (cVar2 != '\0') goto LAB_18000b428;
              iVar4 = FUN_18000b060(param_1);
              if ((char)iVar4 == 0) goto LAB_18000b344;
              cVar2 = ((int)(char)iVar4 - 0x5bU & 0xfd) != 0;
              goto LAB_18000b348;
            }
            *(undefined4 *)(param_1 + 0x68) = 2;
            cVar2 = false;
            bVar3 = FUN_18000b010(param_1);
            if ((bVar3 & 1) == 0) {
              return '\0';
            }
            if (*(char *)(param_1 + 0x50) != '\0') {
              return '\0';
            }
            iVar4 = FUN_18000b060(param_1);
            cVar8 = (char)iVar4;
            if (cVar8 == ' ' || cVar8 == '\t') {
              bVar3 = FUN_18000b010(param_1);
              if (((bVar3 & 1) != 0) && (*(char *)(param_1 + 0x50) == '\0')) {
                cVar8 = **(char **)(param_1 + 0x40);
                goto LAB_18000b220;
              }
            }
            else {
LAB_18000b220:
              cVar2 = cVar8 == ']';
            }
            if ((bool)cVar2 == false) {
              return '\0';
            }
            pbVar5 = (byte *)FUN_18000aa00(param_1);
            *(byte **)(param_1 + 0x40) = pbVar5;
            if (*(char *)(param_1 + 0x50) != '\0') goto LAB_18000b428;
            bVar3 = *pbVar5;
            if (((bVar3 < 0x21) && ((0x100002600U >> ((longlong)(char)bVar3 & 0x3fU) & 1) != 0)) ||
               (bVar3 == 0x5b)) goto LAB_18000b26c;
          }
LAB_18000b264:
          cVar2 = '\0';
        }
LAB_18000b348:
        if (cVar2 == '\0') {
          return '\0';
        }
        goto LAB_18000b428;
      }
      uVar9 = 4;
LAB_18000b2c4:
      *(undefined4 *)(param_1 + 0x68) = uVar9;
    }
  }
  cVar2 = '\x01';
LAB_18000b428:
  if (*(int *)(param_1 + 0xa0) == 1) {
    uVar10 = 0;
    if (*(int *)(param_1 + 0x60) != 0) {
      do {
        uVar7 = FUN_180061050((longlong)*(char *)(*(longlong *)(param_1 + 0x58) + uVar10));
        *(char *)(*(longlong *)(param_1 + 0x58) + uVar10) = (char)uVar7;
        uVar11 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar11;
      } while (uVar11 < *(uint *)(param_1 + 0x60));
    }
  }
  else if ((*(int *)(param_1 + 0xa0) == 2) && (uVar10 = 0, *(int *)(param_1 + 0x60) != 0)) {
    do {
      uVar7 = FUN_180061018((longlong)*(char *)(*(longlong *)(param_1 + 0x58) + uVar10));
      *(char *)(*(longlong *)(param_1 + 0x58) + uVar10) = (char)uVar7;
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar11;
    } while (uVar11 < *(uint *)(param_1 + 0x60));
  }
  return cVar2;
}

