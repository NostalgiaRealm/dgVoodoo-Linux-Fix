/*
 * FUN_18008e5b0 at 18008e5b0
 * longlong __fastcall FUN_18008e5b0(longlong * param_1, byte param_2)
 * Address ranges: 18008e5b0-18008e907
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18008e5b0(longlong *param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  uint xRight;
  char cVar3;
  BOOL BVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  uint uVar16;
  
  uVar9 = 0;
  uVar12 = 0;
  lVar15 = 0x38;
  if (param_1[0x26] == 0) {
    uVar10 = *(uint *)((longlong)param_1 + 0x34);
    lVar13 = lVar15;
    if ((int)param_1[7] == 0) {
      lVar13 = 0x30;
    }
    FUN_18008d4ec(param_1 + 0x23,*(undefined4 *)((longlong)param_1 + 0x24),(int)param_1[5],
                  *(uint *)((longlong)param_1 + lVar13),uVar10,1,0x1b,
                  (-(uint)((&DAT_1800fcd58)[*(uint *)((longlong)param_1 + 0x2c)] != '\0') & 3) +
                  0x1c,0x1c,0,0,0x28,0,-(uint)(uVar10 != 1) & 4,0,uVar10 != 1,'\0');
    FUN_18008e300((longlong)param_1);
  }
  if ((param_2 != 0) || (*(char *)((longlong)param_1 + 0x4d) == '\x01')) {
    FUN_18008d9c4((longlong)(param_1 + 0x23),0);
  }
  lVar13 = param_1[(ulonglong)param_2 * 2 + 0x28];
  if (param_1[0x26] != 0) {
    uVar10 = 0;
    uVar11 = uVar9;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      do {
        uVar10 = 0;
        uVar12 = uVar11;
        if ((int)param_1[6] != 0) {
          uVar16 = 1 << ((byte)uVar9 & 0x1f);
          do {
            cVar3 = (**(code **)(*param_1 + 8))(param_1,uVar10,uVar9,1);
            uVar12 = uVar16 | uVar11;
            if (cVar3 == '\0') {
              uVar12 = uVar11;
            }
            lVar5 = lVar15;
            if ((int)param_1[7] == 0) {
              lVar5 = 0x30;
            }
            iVar14 = uVar9 * *(int *)(lVar5 + (longlong)param_1);
            if (*(char *)((longlong)param_1 + 0x169) != '\0') {
              bVar1 = (byte)uVar10 & 0x1f;
              bVar2 = (byte)uVar10 & 0x1f;
              uVar11 = *(uint *)(param_1 + 5) >> bVar1;
              if (*(uint *)(param_1 + 5) >> bVar1 == 0) {
                uVar11 = 1;
              }
              xRight = *(uint *)((longlong)param_1 + 0x24) >> bVar2;
              if (*(uint *)((longlong)param_1 + 0x24) >> bVar2 == 0) {
                xRight = 1;
              }
              SetRect((LPRECT)(param_1[0x29] + ((ulonglong)(iVar14 + uVar10) * 5 + 3) * 8),0,0,
                      xRight,uVar11);
            }
            uVar6 = (ulonglong)(iVar14 + uVar10);
            BVar4 = IsRectEmpty((RECT *)(param_1[0x29] + 0x18 + uVar6 * 0x28));
            uVar11 = uVar12;
            if (BVar4 == 0) {
              lVar5 = param_1[0x29];
              FUN_18008c810(param_1[0x22],(ulonglong)*(uint *)((longlong)param_1 + 0x2c),uVar10,
                            uVar9,param_1[2],*(uint *)(lVar5 + 0x18 + uVar6 * 0x28),
                            *(uint *)(lVar5 + 0x1c + uVar6 * 0x28),
                            *(uint *)(lVar5 + 0x20 + uVar6 * 0x28),
                            *(uint *)(lVar5 + 0x24 + uVar6 * 0x28),param_1[0x26],
                            *(undefined8 *)(lVar5 + uVar6 * 0x28),(longlong *)param_1[0xf],
                            param_1[0x11]);
              SetRectEmpty((LPRECT)(param_1[0x29] + 0x18 + uVar6 * 0x28));
              lVar5 = param_1[0x28];
              lVar8 = (ulonglong)*(uint *)(param_1 + 4) * 0x18c0 + param_1[10];
              lVar7 = 0;
              do {
                if (lVar5 == *(longlong *)(lVar8 + 0x870 + lVar7 * 8)) {
                  *(undefined8 *)(lVar8 + 0x870 + lVar7 * 8) = 0;
                }
                lVar7 = lVar7 + 1;
              } while (lVar7 != 0x40);
              uVar11 = uVar16 | uVar12;
            }
            uVar10 = uVar10 + 1;
            uVar12 = uVar11;
          } while (uVar10 < *(uint *)(param_1 + 6));
        }
        uVar10 = *(uint *)((longlong)param_1 + 0x34);
        uVar9 = uVar9 + 1;
        uVar11 = uVar12;
      } while (uVar9 < uVar10);
    }
    *(undefined1 *)((longlong)param_1 + 0x169) = 0;
    if (*(char *)((longlong)param_1 + 0x4d) == '\x01') {
      FUN_18008d848(param_1 + 0xc,*(uint *)(param_1 + 6),uVar10);
      *(undefined1 *)((longlong)param_1 + 0x4d) = 2;
    }
    if (uVar12 != 0) {
      if ((int)param_1[7] == 0) {
        lVar15 = 0x30;
      }
      FUN_18008ee68(param_1,(ulonglong)(-(uint)(param_1[0x28] != 0) & 0xb8) + 0x60 +
                            (longlong)param_1,0,uVar12,*(int *)((longlong)param_1 + lVar15));
    }
  }
  return lVar13;
}

