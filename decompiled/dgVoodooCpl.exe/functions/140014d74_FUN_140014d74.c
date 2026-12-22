/*
 * FUN_140014d74 at 140014d74
 * char __fastcall FUN_140014d74(longlong param_1, undefined8 * param_2, undefined4 param_3)
 * Address ranges: 140014d74-1400150ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_140014d74(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong *plVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  char *pcVar12;
  char cVar13;
  longlong lVar14;
  undefined4 local_58 [2];
  longlong local_50;
  undefined8 local_48;
  
  plVar1 = (longlong *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  lVar10 = *plVar1;
  if (lVar10 != 0) {
    lVar14 = *(longlong *)(lVar10 + -8);
    lVar5 = lVar10 + lVar14 * 0x18;
    for (; lVar14 != 0; lVar14 = lVar14 + -1) {
      FUN_1400163e4((longlong *)(lVar5 + -0x10));
      lVar5 = lVar5 + -0x18;
    }
    FUN_140024c18((longlong *)(lVar10 + -8));
  }
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  local_50 = 0;
  cVar13 = '\0';
  local_48 = 0;
  local_58[0] = 0xffffffff;
  uVar9 = FUN_140016260(plVar1,local_58);
  if ((char)uVar9 != '\0') {
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x38) = param_2;
    iVar8 = (**(code **)*param_2)(param_2,0,0,0);
    if (iVar8 == 0) {
      lVar10 = thunk_FUN_140024bf4(0x1000);
      *(longlong *)(param_1 + 0x30) = lVar10;
      if (lVar10 != 0) {
        lVar10 = thunk_FUN_140024bf4(0x2000);
        *(longlong *)(param_1 + 0x58) = lVar10;
        cVar13 = '\0';
        if (lVar10 != 0) {
          lVar10 = thunk_FUN_140024bf4(0x80);
          *(longlong *)(param_1 + 0x70) = lVar10;
          cVar13 = '\0';
          if (lVar10 != 0) {
            *(undefined8 *)(param_1 + 0x78) = 0x80;
            *(undefined4 *)(param_1 + 0x54) = 1;
            *(undefined1 *)(param_1 + 0x50) = 0;
            uVar11 = FUN_1400150b0(param_1);
            if ((char)uVar11 != '\0') {
              uVar11 = 1;
              do {
                cVar13 = (char)uVar11;
                if (*(char *)(param_1 + 0x50) != '\0') break;
                pcVar12 = *(char **)(param_1 + 0x40);
                if (pcVar12 != (char *)0x0) {
                  cVar13 = '\0';
                  do {
                    cVar2 = *pcVar12;
                    if ((cVar2 != '\r') && (cVar2 != '\n')) {
                      uVar11 = 1;
                      goto LAB_140014f15;
                    }
                    if ((cVar13 == '\r') && (cVar2 == '\n')) {
                      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
                      cVar2 = *pcVar12;
                    }
                    *(char **)(param_1 + 0x40) = pcVar12 + 1;
                    if ((pcVar12 + 1 == *(char **)(param_1 + 0x48)) &&
                       (uVar11 = FUN_1400150b0(param_1), (char)uVar11 == '\0')) {
                      *(undefined8 *)(param_1 + 0x40) = 0;
                    }
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                    pcVar12 = *(char **)(param_1 + 0x40);
                    cVar13 = cVar2;
                  } while (pcVar12 != (char *)0x0);
                }
                uVar11 = (ulonglong)*(byte *)(param_1 + 0x50);
                cVar13 = '\0';
                if (*(byte *)(param_1 + 0x50) == 0) break;
LAB_140014f15:
                bVar3 = false;
                do {
                  if (bVar3 || *(char *)(param_1 + 0x50) != '\0') break;
                  bVar6 = FUN_14001515c(param_1);
                  uVar11 = (ulonglong)bVar6;
                  if (bVar6 == 0) break;
                  if (*(int *)(param_1 + 0x68) == 0) {
                    if (*(int *)(param_1 + 0x60) != 0) {
                      FUN_140024fd0(*(undefined8 **)(param_1 + 0x58) + 0x200,
                                    *(undefined8 **)(param_1 + 0x58),
                                    (ulonglong)*(uint *)(param_1 + 0x60));
                      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
                      uVar11 = FUN_140015764(param_1);
                      uVar11 = uVar11 & 0xff;
                    }
                  }
                  else if (*(int *)(param_1 + 0x68) == 2) {
                    bVar7 = FUN_140015b24(param_1);
                    uVar11 = (ulonglong)(bVar6 & bVar7);
                    do {
                      if ((**(char **)(param_1 + 0x40) == '\r') ||
                         (bVar4 = false, **(char **)(param_1 + 0x40) == '\n')) {
                        bVar4 = true;
                      }
                      do {
                        if (((char)uVar11 == '\0') || (bVar4 || *(char *)(param_1 + 0x50) != '\0'))
                        goto LAB_140015001;
                        bVar6 = FUN_14001515c(param_1);
                        uVar11 = (ulonglong)bVar6;
                        if (bVar6 == 0) goto LAB_140015001;
                        iVar8 = *(int *)(param_1 + 0x68);
                        if (iVar8 == 2) {
                          bVar7 = FUN_140015b24(param_1);
                          uVar11 = (ulonglong)(bVar6 & bVar7);
LAB_140014fab:
                          if ((char)uVar11 == '\0') goto LAB_140015001;
                        }
                        else if (iVar8 != 3) {
                          if (iVar8 != 0) {
                            uVar11 = 0;
                            goto LAB_140015001;
                          }
                          if (*(int *)(param_1 + 0x60) != 0) {
                            uVar11 = FUN_140015764(param_1);
                            uVar11 = uVar11 & 0xff;
                            goto LAB_140014fab;
                          }
                        }
                      } while (*(char *)(param_1 + 0x50) != '\0');
                    } while( true );
                  }
LAB_140015001:
                  if ((*(char *)(param_1 + 0x50) == '\0') &&
                     ((**(char **)(param_1 + 0x40) == '\r' ||
                      (bVar3 = false, **(char **)(param_1 + 0x40) == '\n')))) {
                    bVar3 = true;
                  }
                } while ((char)uVar11 != '\0');
                cVar13 = '\0';
              } while ((char)uVar11 != '\0');
            }
          }
          FUN_140024c18(*(LPVOID *)(param_1 + 0x58));
          *(undefined8 *)(param_1 + 0x58) = 0;
        }
        FUN_140024c18(*(LPVOID *)(param_1 + 0x30));
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
    }
  }
  if (local_50 != 0) {
    plVar1 = (longlong *)(local_50 + -8);
    lVar10 = *plVar1;
    lVar14 = local_50 + lVar10 * 0x28;
    for (; lVar10 != 0; lVar10 = lVar10 + -1) {
      FUN_140024c18(*(LPVOID *)(lVar14 + -0x10));
      FUN_140024c18(*(LPVOID *)(lVar14 + -0x20));
      lVar14 = lVar14 + -0x28;
    }
    FUN_140024c18(plVar1);
  }
  return cVar13;
}

