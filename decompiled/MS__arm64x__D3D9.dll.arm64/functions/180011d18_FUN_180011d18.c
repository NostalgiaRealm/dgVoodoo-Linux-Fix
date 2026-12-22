/*
 * FUN_180011d18 at 180011d18
 * undefined FUN_180011d18(void)
 * Address ranges: 180011d18-180011ea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180011d18(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  uint extraout_w13;
  uint uVar11;
  ulonglong uVar12;
  ulonglong extraout_x14;
  uint uVar13;
  int extraout_w15;
  int iVar14;
  
  if ((*(int *)(param_1 + 0x7c) == 1) && (*(longlong *)(param_1 + 0x60) == 0)) {
    iVar14 = 0;
    uVar10 = 0;
    uVar8 = (uint)*(ushort *)(param_1 + 0x3c);
    if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
      uVar8 = 1;
    }
    if (uVar8 != 0) {
      uVar4 = (ulonglong)*(uint *)(param_1 + 0x68);
      uVar12 = (ulonglong)*(uint *)(param_1 + 0x6c);
      do {
        uVar13 = (uint)uVar12 >> (ulonglong)(uVar10 & 0x1f);
        uVar11 = (uint)uVar4 >> (ulonglong)(uVar10 & 0x1f);
        if (uVar13 == 0) {
          uVar13 = 1;
        }
        if (uVar11 == 0) {
          uVar11 = 1;
        }
        iVar1 = func_0x000180116b40(uVar11,uVar13);
        uVar10 = uVar10 + 1;
        iVar14 = iVar1 + iVar14;
      } while (uVar10 < uVar8);
    }
    iVar1 = *(int *)(param_1 + 0x80) * iVar14;
    lVar3 = FUN_1800ffaf8((ulonglong)(iVar1 + 0x28) + 8);
    uVar4 = lVar3 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar4 - 8) = lVar3;
    *(ulonglong *)(param_1 + 0x60) = uVar4;
    if (uVar4 == 0) {
      return 0;
    }
    func_0x00018021cd00(uVar4,0,iVar1 + 8);
    uVar4 = 0;
    if (*(int *)(param_1 + 0x80) != 0) {
      do {
        iVar1 = (int)uVar4;
        uVar10 = 0;
        if (uVar8 != 0) {
          lVar3 = *(longlong *)(param_1 + 0x60) + (ulonglong)(uint)(iVar1 * iVar14);
          do {
            uVar12 = (ulonglong)(uVar10 + (int)uVar4 * 0x10);
            uVar7 = 0;
            uVar13 = 0;
            uVar11 = 0;
            if (uVar10 != 0) {
              uVar6 = (ulonglong)*(uint *)(param_1 + 0x68);
              uVar5 = (ulonglong)*(uint *)(param_1 + 0x6c);
              do {
                iVar1 = (int)uVar7;
                uVar10 = (uint)uVar5 >> (ulonglong)(uVar13 & 0x1f);
                uVar13 = (uint)uVar6 >> (ulonglong)(uVar13 & 0x1f);
                if (uVar10 == 0) {
                  uVar10 = 1;
                }
                if (uVar13 == 0) {
                  uVar13 = 1;
                }
                iVar2 = func_0x000180116b40(uVar13,uVar10);
                uVar13 = extraout_w15 + 1;
                uVar7 = (ulonglong)(uint)(iVar2 + iVar1);
                uVar12 = extraout_x14;
                uVar11 = extraout_w13;
              } while (uVar13 < extraout_w13);
            }
            iVar1 = (int)uVar4;
            uVar10 = uVar11 + 1;
            lVar9 = *(longlong *)
                     (*(longlong *)(*(longlong *)(param_1 + 0x40) + (uVar12 & 0xffffffff) * 8) + 8);
            *(ulonglong *)(lVar9 + 0x28) = lVar3 + uVar7;
            *(undefined8 *)(lVar9 + 0xf8) = 0;
            *(uint *)(lVar9 + 0x48) = *(uint *)(lVar9 + 0x48) | 0x28;
            lVar9 = *(longlong *)
                     (*(longlong *)(*(longlong *)(param_1 + 0x40) + (uVar12 & 0xffffffff) * 8) + 8);
            *(uint *)(lVar9 + 0x48) = *(uint *)(lVar9 + 0x48) | 1;
          } while (uVar10 < uVar8);
        }
        uVar4 = (ulonglong)(iVar1 + 1U);
      } while (iVar1 + 1U < *(uint *)(param_1 + 0x80));
    }
  }
  return 1;
}

