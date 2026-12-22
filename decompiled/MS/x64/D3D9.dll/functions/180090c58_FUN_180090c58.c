/*
 * FUN_180090c58 at 180090c58
 * ulonglong __fastcall FUN_180090c58(longlong * param_1, byte param_2)
 * Address ranges: 180090c58-180090e77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180090c58(longlong *param_1,byte param_2)

{
  int iVar1;
  char cVar2;
  BOOL BVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  uint uVar11;
  undefined8 local_68 [5];
  
  iVar1 = *(int *)((longlong)param_1 + 0x44);
  uVar7 = 0;
  if ((*(char *)((longlong)param_1 + 0x249) == '\0') ||
     (*(char *)((longlong)param_1 + 0x24a) == '\0')) {
    uVar5 = FUN_18008dd70(param_1,param_2);
  }
  else {
    uVar8 = 0;
    uVar9 = 0;
    uVar6 = uVar7;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      do {
        plVar10 = (longlong *)0x0;
        uVar8 = uVar6;
        if ((int)param_1[6] != 0) {
          uVar9 = 1 << ((byte)uVar7 & 0x1f);
          do {
            uVar8 = uVar6;
            if (param_1[0x12] != 0) {
              BVar3 = IsRectEmpty((RECT *)(param_1[0x12] +
                                          (ulonglong)(uVar7 * *(int *)((longlong)param_1 + 0x3c)) *
                                          0x28 + 0x18));
              uVar8 = uVar9 | uVar6;
              if (BVar3 != 0) {
                uVar8 = uVar6;
              }
            }
            cVar2 = FUN_1800915a8((longlong)param_1,plVar10,uVar7,1);
            uVar6 = uVar9 | uVar8;
            if (cVar2 == '\0') {
              uVar6 = uVar8;
            }
            uVar11 = (int)plVar10 + 1;
            plVar10 = (longlong *)(ulonglong)uVar11;
            uVar8 = uVar6;
          } while (uVar11 < *(uint *)(param_1 + 6));
        }
        uVar9 = *(uint *)((longlong)param_1 + 0x34);
        uVar7 = uVar7 + 1;
        uVar6 = uVar8;
      } while (uVar7 < uVar9);
    }
    uVar5 = (ulonglong)uVar9;
    plVar10 = param_1 + 0x23;
    if (iVar1 - 3U < 3) {
      if ((param_1[0x26] == 0) &&
         ((*(int *)((ulonglong)*(uint *)(param_1 + 4) * 0x18c0 + 0x6cc + param_1[10]) != 0xa000 ||
          ((int)param_1[0x2f] == 1)))) {
        uVar7 = *(uint *)((longlong)param_1 + 0x2c);
        uVar9 = *(uint *)(param_1[0x22] + 0x1cf54);
        if (*(uint *)(&DAT_1800fca90 + (ulonglong)uVar7 * 4) < uVar9) {
          if (uVar9 == 0x10) {
            uVar7 = 0x22;
          }
          else if (uVar9 == 0x18) {
            uVar7 = 0x23;
          }
          else if (uVar9 == 0x20) {
            uVar7 = 0x26;
          }
        }
        puVar4 = FUN_1800ab704(local_68,uVar7);
        FUN_18008d738((longlong)plVar10,(longlong *)param_1[0xf],*(int *)((longlong)puVar4 + 4),
                      uVar5,*(int *)(puVar4 + 2),(int)uVar5 != 1);
      }
      if (*(char *)((longlong)param_1 + 0x16a) == '\0') {
        return param_1[0x28];
      }
      goto LAB_180090e56;
    }
    if (param_1[0x28] == 0) {
      FUN_180090bc8((longlong)param_1);
    }
    uVar5 = param_1[0x28];
    if ((param_2 != 0) && (uVar5 != 0)) {
      FUN_18008d9c4((longlong)plVar10,param_1[0xf]);
      uVar5 = param_1[0x2a];
    }
    if (uVar8 != 0) {
      FUN_18008ee68(param_1,(longlong)(param_1 + 0xc),(longlong)plVar10,uVar8,
                    *(int *)((longlong)param_1 + 0x3c));
    }
  }
  if (*(char *)((longlong)param_1 + 0x16a) == '\0') {
    return uVar5;
  }
LAB_180090e56:
  uVar5 = FUN_180091aa4((longlong)param_1,param_2);
  return uVar5;
}

