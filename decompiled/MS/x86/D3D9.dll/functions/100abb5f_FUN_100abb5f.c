/*
 * FUN_100abb5f at 100abb5f
 * char __fastcall FUN_100abb5f(int param_1)
 * Address ranges: 100abb5f-100abe39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_100abb5f(int param_1)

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
  cVar3 = FUN_100abab1(param_1);
  if (cVar3 == '\0') {
    return '\0';
  }
  pcVar1 = (char *)(param_1 + 0x2c);
  cVar3 = *pcVar1;
  if (cVar3 != '\0') goto LAB_100abde2;
  cVar3 = **(char **)(param_1 + 0x24);
  if ((cVar3 != '\r') && (cVar3 != '\n')) {
    pcVar5 = (char *)FUN_100ab93f(param_1);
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
          uVar6 = FUN_100ab93f(param_1);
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
      if (cVar3 != '\0') goto LAB_100abde2;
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
        if (cVar3 != '\0') goto LAB_100abde2;
        cVar3 = FUN_100abada(param_1);
        if (cVar3 == '\0') {
LAB_100abd26:
          cVar3 = *pcVar1;
          if (cVar3 == '\0') {
            return '\0';
          }
          goto LAB_100abde2;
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
            goto LAB_100abde0;
          }
          if (cVar3 != '[') {
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(char *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34)) = cVar3;
            cVar3 = *pcVar1;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
            if (cVar3 != '\0') goto LAB_100abde2;
            cVar3 = FUN_100abada(param_1);
            if (cVar3 == '\0') goto LAB_100abd26;
            if (cVar3 == '[') {
              return '\0';
            }
            bVar9 = cVar3 == ']';
            goto LAB_100abd19;
          }
          *(undefined4 *)(param_1 + 0x40) = 2;
          cVar3 = FUN_100abab1(param_1);
          if (cVar3 == '\0') {
            return '\0';
          }
          if (*pcVar1 != '\0') {
            return '\0';
          }
          cVar3 = FUN_100abada(param_1);
          if ((cVar3 == ' ') || (cVar3 == '\t')) {
            cVar3 = false;
            cVar4 = FUN_100abab1(param_1);
            if ((cVar4 != '\0') && (*pcVar1 == '\0')) {
              cVar3 = **(char **)(param_1 + 0x24);
              goto LAB_100abc6c;
            }
          }
          else {
LAB_100abc6c:
            cVar3 = cVar3 == ']';
          }
          if ((bool)cVar3 == false) {
            return '\0';
          }
          pcVar5 = (char *)FUN_100ab93f(param_1);
          *(char **)(param_1 + 0x24) = pcVar5;
          if (*pcVar1 != '\0') goto LAB_100abde2;
          cVar3 = *pcVar5;
          if ((((cVar3 != ' ') && (cVar3 != '\t')) && (cVar3 != '\r')) &&
             ((cVar3 != '\n' && (cVar3 != '[')))) {
            return '\0';
          }
          goto LAB_100abde0;
        }
        *(undefined4 *)(param_1 + 0x40) = 3;
        while (pcVar5 != (char *)0x0) {
          if ((*pcVar5 == '\r') || (*pcVar5 == '\n')) goto LAB_100abde0;
          pcVar5 = (char *)FUN_100ab93f(param_1);
          *(char **)(param_1 + 0x24) = pcVar5;
        }
        bVar9 = *pcVar1 == '\0';
      }
LAB_100abd19:
      if (bVar9) {
        return '\0';
      }
    }
  }
LAB_100abde0:
  cVar3 = '\x01';
LAB_100abde2:
  if (*(int *)(param_1 + 0x68) == 1) {
    for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x38); uVar8 = uVar8 + 1) {
      iVar2 = *(int *)(param_1 + 0x34);
      iVar7 = FUN_100d0f19((int)*(char *)(uVar8 + iVar2));
      *(char *)(uVar8 + iVar2) = (char)iVar7;
    }
  }
  else if (*(int *)(param_1 + 0x68) == 2) {
    for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x38); uVar8 = uVar8 + 1) {
      iVar2 = *(int *)(param_1 + 0x34);
      iVar7 = FUN_100d0edd((int)*(char *)(uVar8 + iVar2));
      *(char *)(uVar8 + iVar2) = (char)iVar7;
    }
  }
  return cVar3;
}

