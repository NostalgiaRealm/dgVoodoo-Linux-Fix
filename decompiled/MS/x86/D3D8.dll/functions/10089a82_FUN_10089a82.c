/*
 * FUN_10089a82 at 10089a82
 * char __fastcall FUN_10089a82(int param_1)
 * Address ranges: 10089a82-10089d5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_10089a82(int param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  cVar3 = FUN_100899d4(param_1);
  if (cVar3 == '\0') {
    return '\0';
  }
  pcVar1 = (char *)(param_1 + 0x2c);
  cVar3 = *pcVar1;
  if (cVar3 != '\0') goto LAB_10089d05;
  cVar3 = **(char **)(param_1 + 0x24);
  if ((cVar3 != '\r') && (cVar3 != '\n')) {
    pcVar5 = (char *)FUN_10089862(param_1);
    *(char **)(param_1 + 0x24) = pcVar5;
    if (cVar3 == '\"') {
      uVar8 = 0;
      *(undefined4 *)(param_1 + 0x40) = 1;
      bVar9 = false;
      cVar3 = '\0';
      while ((((pcVar5 != (char *)0x0 && (uVar8 < 0x1000)) && (cVar3 != '\"')) && (!bVar9))) {
        cVar3 = *pcVar5;
        *(char *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38)) = cVar3;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        if ((cVar3 == '\r') || (cVar3 == '\n')) {
          bVar9 = true;
        }
        else {
          uVar6 = FUN_10089862(param_1);
          *(undefined4 *)(param_1 + 0x24) = uVar6;
          bVar9 = false;
        }
        pcVar5 = *(char **)(param_1 + 0x24);
        uVar8 = uVar8 + 1;
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      if (uVar8 == 0) {
        return '\0';
      }
      if (0xfff < uVar8) {
        return '\0';
      }
      if (cVar3 != '\"') {
        return '\0';
      }
      cVar3 = *(char *)(param_1 + 0x2c);
      if (cVar3 != '\0') goto LAB_10089d05;
      if (pcVar5 == (char *)0x0) {
        return '\0';
      }
      cVar3 = *pcVar5;
      if (((cVar3 != ' ') && (cVar3 != '\t')) &&
         ((cVar3 != '\r' && ((cVar3 != '\n' && (cVar3 != ';')))))) {
        return '\0';
      }
    }
    else if (cVar3 == ',') {
      *(undefined4 *)(param_1 + 0x40) = 4;
    }
    else {
      if (cVar3 == ':') {
        cVar3 = *pcVar1;
        *(undefined4 *)(param_1 + 0x40) = 6;
        if (cVar3 != '\0') goto LAB_10089d05;
        cVar3 = FUN_100899fd(param_1);
        if (cVar3 == '\0') {
LAB_10089c49:
          cVar3 = *pcVar1;
          if (cVar3 == '\0') {
            return '\0';
          }
          goto LAB_10089d05;
        }
        if (cVar3 == '[') {
          return '\0';
        }
        if (cVar3 == ']') {
          return '\0';
        }
        if (cVar3 == ':') {
          return '\0';
        }
        bVar9 = cVar3 == '=';
      }
      else {
        if (cVar3 != ';') {
          if (cVar3 == '=') {
            *(undefined4 *)(param_1 + 0x40) = 5;
            goto LAB_10089d03;
          }
          if (cVar3 != '[') {
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(char *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34)) = cVar3;
            cVar3 = *pcVar1;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
            if (cVar3 != '\0') goto LAB_10089d05;
            cVar3 = FUN_100899fd(param_1);
            if (cVar3 == '\0') goto LAB_10089c49;
            if (cVar3 == '[') {
              return '\0';
            }
            bVar9 = cVar3 == ']';
            goto LAB_10089c3c;
          }
          *(undefined4 *)(param_1 + 0x40) = 2;
          cVar3 = FUN_100899d4(param_1);
          if (cVar3 == '\0') {
            return '\0';
          }
          if (*pcVar1 != '\0') {
            return '\0';
          }
          cVar3 = FUN_100899fd(param_1);
          if ((cVar3 == ' ') || (cVar3 == '\t')) {
            cVar3 = false;
            cVar4 = FUN_100899d4(param_1);
            if ((cVar4 != '\0') && (*pcVar1 == '\0')) {
              cVar3 = **(char **)(param_1 + 0x24);
              goto LAB_10089b8f;
            }
          }
          else {
LAB_10089b8f:
            cVar3 = cVar3 == ']';
          }
          if ((bool)cVar3 == false) {
            return '\0';
          }
          pcVar5 = (char *)FUN_10089862(param_1);
          *(char **)(param_1 + 0x24) = pcVar5;
          if (*pcVar1 != '\0') goto LAB_10089d05;
          cVar3 = *pcVar5;
          if ((((cVar3 != ' ') && (cVar3 != '\t')) && (cVar3 != '\r')) &&
             ((cVar3 != '\n' && (cVar3 != '[')))) {
            return '\0';
          }
          goto LAB_10089d03;
        }
        *(undefined4 *)(param_1 + 0x40) = 3;
        while (pcVar5 != (char *)0x0) {
          if ((*pcVar5 == '\r') || (*pcVar5 == '\n')) goto LAB_10089d03;
          pcVar5 = (char *)FUN_10089862(param_1);
          *(char **)(param_1 + 0x24) = pcVar5;
        }
        bVar9 = *pcVar1 == '\0';
      }
LAB_10089c3c:
      if (bVar9) {
        return '\0';
      }
    }
  }
LAB_10089d03:
  cVar3 = '\x01';
LAB_10089d05:
  if (*(int *)(param_1 + 0x68) == 1) {
    for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x38); uVar8 = uVar8 + 1) {
      iVar2 = *(int *)(param_1 + 0x34);
      iVar7 = FUN_100aec38((int)*(char *)(uVar8 + iVar2));
      *(char *)(uVar8 + iVar2) = (char)iVar7;
    }
  }
  else if (*(int *)(param_1 + 0x68) == 2) {
    for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x38); uVar8 = uVar8 + 1) {
      iVar2 = *(int *)(param_1 + 0x34);
      iVar7 = FUN_100aebfc((int)*(char *)(uVar8 + iVar2));
      *(char *)(uVar8 + iVar2) = (char)iVar7;
    }
  }
  return cVar3;
}

