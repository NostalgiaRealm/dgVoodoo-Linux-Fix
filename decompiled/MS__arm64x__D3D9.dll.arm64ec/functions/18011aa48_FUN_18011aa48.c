/*
 * FUN_18011aa48 at 18011aa48
 * undefined FUN_18011aa48(void)
 * Address ranges: 18011aa48-18011abdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18011aa48(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint extraout_w15;
  uint uVar13;
  int iVar14;
  
  if ((*(int *)(param_1 + 0x7c) == 1) && (*(longlong *)(param_1 + 0x60) == 0)) {
    iVar14 = 0;
    uVar12 = 0;
    uVar10 = (uint)*(ushort *)(param_1 + 0x3c);
    if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
      uVar10 = 1;
    }
    if (uVar10 != 0) {
      uVar6 = (ulonglong)*(uint *)(param_1 + 0x68);
      uVar7 = (ulonglong)*(uint *)(param_1 + 0x6c);
      do {
        uVar8 = (uint)uVar7 >> (ulonglong)(uVar12 & 0x1f);
        uVar13 = (uint)uVar6 >> (ulonglong)(uVar12 & 0x1f);
        if (uVar8 == 0) {
          uVar8 = 1;
        }
        if (uVar13 == 0) {
          uVar13 = 1;
        }
        iVar3 = FUN_180116b40(uVar13,uVar8);
        uVar12 = uVar12 + 1;
        iVar14 = iVar3 + iVar14;
      } while (uVar12 < uVar10);
    }
    iVar3 = *(int *)(param_1 + 0x80) * iVar14;
    lVar5 = FUN_18021c090((ulonglong)(iVar3 + 0x28) + 8);
    uVar6 = lVar5 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar6 - 8) = lVar5;
    *(ulonglong *)(param_1 + 0x60) = uVar6;
    if (uVar6 == 0) {
      return 0;
    }
    FUN_18021cd00(uVar6,0,iVar3 + 8);
    uVar6 = 0;
    if (*(int *)(param_1 + 0x80) != 0) {
      do {
        iVar3 = (int)uVar6;
        uVar12 = 0;
        if (uVar10 != 0) {
          lVar5 = *(longlong *)(param_1 + 0x60) + (ulonglong)(uint)(iVar3 * iVar14);
          do {
            uVar9 = (ulonglong)(uVar12 + (int)uVar6 * 0x10);
            uVar7 = 0;
            uVar8 = 0;
            uVar13 = 0;
            if (uVar12 != 0) {
              uVar12 = *(uint *)(param_1 + 0x68);
              uVar1 = *(uint *)(param_1 + 0x6c);
              do {
                iVar3 = (int)uVar7;
                uVar13 = uVar1 >> (ulonglong)(uVar8 & 0x1f);
                uVar2 = uVar12 >> (ulonglong)(uVar8 & 0x1f);
                if (uVar13 == 0) {
                  uVar13 = 1;
                }
                if (uVar2 == 0) {
                  uVar2 = 1;
                }
                iVar4 = FUN_180116b40(uVar2,uVar13);
                uVar8 = uVar8 + 1;
                uVar7 = (ulonglong)(uint)(iVar4 + iVar3);
                uVar13 = extraout_w15;
              } while (uVar8 < extraout_w15);
            }
            iVar3 = (int)uVar6;
            uVar12 = uVar13 + 1;
            lVar11 = *(longlong *)
                      (*(longlong *)(*(longlong *)(param_1 + 0x40) + (uVar9 & 0xffffffff) * 8) + 8);
            *(ulonglong *)(lVar11 + 0x28) = lVar5 + uVar7;
            *(undefined8 *)(lVar11 + 0xf8) = 0;
            *(uint *)(lVar11 + 0x48) = *(uint *)(lVar11 + 0x48) | 0x28;
            lVar11 = *(longlong *)
                      (*(longlong *)(*(longlong *)(param_1 + 0x40) + (uVar9 & 0xffffffff) * 8) + 8);
            *(uint *)(lVar11 + 0x48) = *(uint *)(lVar11 + 0x48) | 1;
          } while (uVar12 < uVar10);
        }
        uVar6 = (ulonglong)(iVar3 + 1U);
      } while (iVar3 + 1U < *(uint *)(param_1 + 0x80));
    }
  }
  return 1;
}

