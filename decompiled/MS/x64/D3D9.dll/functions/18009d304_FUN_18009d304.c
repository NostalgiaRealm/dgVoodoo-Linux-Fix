/*
 * FUN_18009d304 at 18009d304
 * undefined4 __fastcall FUN_18009d304(longlong * param_1, char param_2)
 * Address ranges: 18009d304-18009d6f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18009d304(longlong *param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong *plVar4;
  byte bVar5;
  byte bVar6;
  uint xRight;
  longlong lVar7;
  char cVar8;
  uint yBottom;
  BOOL BVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  longlong local_58;
  longlong local_50 [2];
  
  uVar1 = *(uint *)((longlong)param_1 + 0x34);
  uVar18 = 0;
  uVar15 = 0;
  lVar19 = 0x38;
  if (*(longlong *)((longlong)param_1 + 0x154) != 0) goto LAB_18009d40b;
  uVar17 = (-(uint)((&DAT_1800fcd58)[*(uint *)((longlong)param_1 + 0x2c)] != '\0') & 3) + 0x1c;
  if (uVar1 == 1) {
LAB_18009d388:
    uVar14 = uVar15;
  }
  else {
    lVar12 = lVar19;
    if ((int)param_1[7] == 0) {
      lVar12 = 0x30;
    }
    uVar14 = uVar17;
    if (*(uint *)((longlong)param_1 + lVar12) <= *(uint *)(param_1 + 6)) goto LAB_18009d388;
  }
  lVar12 = lVar19;
  if ((int)param_1[7] == 0) {
    lVar12 = 0x30;
  }
  FUN_180099b20(param_1 + 0x28,*(uint *)((longlong)param_1 + 0x24),*(uint *)(param_1 + 5),
                *(uint *)((longlong)param_1 + lVar12),uVar1,1,0x1b,uVar17,uVar14,
                *(undefined4 *)(&DAT_1800fc510 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4)
                ,*(undefined4 *)
                  (&DAT_1800fc510 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4),0x1c,0,
                '\x01','\x01',uVar1 != 1,'\0');
  FUN_18009b168((longlong)param_1);
LAB_18009d40b:
  if ((param_2 != '\0') || (*(char *)((longlong)param_1 + 0x4d) == '\x01')) {
    FUN_18009a134(param_1 + 0x28,uVar1 != 1,0);
  }
  uVar2 = *(undefined4 *)((longlong)param_1 + (ulonglong)(-(uint)(param_2 != '\0') & 0xc) + 0x16c);
  if (*(longlong *)((longlong)param_1 + 0x154) != 0) {
    uVar17 = 0;
    uVar14 = uVar18;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      do {
        uVar17 = 0;
        uVar15 = uVar14;
        if ((int)param_1[6] != 0) {
          uVar16 = 1 << ((byte)uVar18 & 0x1f);
          do {
            cVar8 = (**(code **)(*param_1 + 8))(param_1,uVar17,uVar18);
            uVar15 = uVar16 | uVar14;
            if (cVar8 == '\0') {
              uVar15 = uVar14;
            }
            lVar12 = 0x30;
            if ((int)param_1[7] != 0) {
              lVar12 = lVar19;
            }
            uVar14 = uVar18 * *(int *)(lVar12 + (longlong)param_1) + uVar17;
            if (*(char *)((longlong)param_1 + 0x191) != '\0') {
              bVar5 = (byte)uVar17 & 0x1f;
              yBottom = *(uint *)(param_1 + 5) >> bVar5;
              bVar6 = (byte)uVar17 & 0x1f;
              if (*(uint *)(param_1 + 5) >> bVar5 == 0) {
                yBottom = 1;
              }
              xRight = *(uint *)((longlong)param_1 + 0x24) >> bVar6;
              if (*(uint *)((longlong)param_1 + 0x24) >> bVar6 == 0) {
                xRight = 1;
              }
              SetRect((LPRECT)(((ulonglong)uVar14 << 5 | 0x10) +
                              *(longlong *)((longlong)param_1 + 0x164)),0,0,xRight,yBottom);
            }
            uVar13 = (ulonglong)uVar14 * 0x20;
            BVar9 = IsRectEmpty((RECT *)((uVar13 | 0x10) + *(longlong *)((longlong)param_1 + 0x164))
                               );
            if (BVar9 == 0) {
              iVar3 = *(int *)((longlong)param_1 + 0x3c);
              plVar10 = FUN_1800e0100(*(longlong *)(param_1[0xb] + 0x1970),&local_58,
                                      *(uint *)((longlong)param_1 + 0x8c),0);
              plVar4 = *(longlong **)((longlong)param_1 + 0x74);
              lVar7 = param_1[0x31];
              plVar11 = FUN_1800e0100(*(longlong *)(param_1[0xb] + 0x1978),local_50,
                                      *(uint *)(param_1 + 0x2e),uVar14);
              lVar12 = *(longlong *)((longlong)param_1 + 0x164);
              FUN_180096b30(param_1[0x26],*(uint *)((longlong)param_1 + 0x2c),uVar17,uVar18,
                            uVar18 * iVar3 + uVar17,uVar14,param_1[2],
                            *(uint *)(uVar13 + 0x10 + lVar12),*(uint *)(uVar13 + 0x14 + lVar12),
                            *(uint *)(uVar13 + 0x18 + lVar12),*(uint *)(uVar13 + 0x1c + lVar12),
                            *(undefined8 *)((longlong)param_1 + 0x154),plVar11,(int)lVar7,plVar4,
                            plVar10);
              SetRectEmpty((LPRECT)((uVar13 | 0x10) + *(longlong *)((longlong)param_1 + 0x164)));
              uVar15 = uVar16 | uVar15;
            }
            uVar17 = uVar17 + 1;
            uVar14 = uVar15;
          } while (uVar17 < *(uint *)(param_1 + 6));
        }
        uVar17 = *(uint *)((longlong)param_1 + 0x34);
        uVar18 = uVar18 + 1;
        uVar14 = uVar15;
      } while (uVar18 < uVar17);
    }
    *(undefined1 *)((longlong)param_1 + 0x191) = 0;
    if (*(char *)((longlong)param_1 + 0x4d) == '\x01') {
      FUN_180099fe0((longlong)(param_1 + 0xc),(int)param_1[6],uVar17);
      *(undefined1 *)((longlong)param_1 + 0x4d) = 2;
    }
    if (uVar15 != 0) {
      if ((int)param_1[7] == 0) {
        lVar19 = 0x30;
      }
      FUN_18009b9b4(param_1,(longlong)(param_1 + 0x28),uVar15,*(uint *)((longlong)param_1 + 0x16c),
                    (uint)(uVar1 != 1),*(int *)((longlong)param_1 + lVar19));
    }
  }
  return uVar2;
}

