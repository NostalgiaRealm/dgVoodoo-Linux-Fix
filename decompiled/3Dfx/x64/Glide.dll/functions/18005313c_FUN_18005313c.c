/*
 * FUN_18005313c at 18005313c
 * undefined8 __fastcall FUN_18005313c(longlong * param_1, uint * param_2)
 * Address ranges: 18005313c-180053296
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18005313c(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  uVar7 = (ulonglong)-param_2[2];
  uVar12 = 0;
  if (uVar3 != 0) {
    lVar14 = *param_1;
    uVar9 = (ulonglong)
            (((*param_2 & 3) << 2 | -(uint)(param_2[9] != 0) & 0x100 |
              -(uint)(param_2[8] != 0) & 0x80 | -(uint)(param_2[6] != 0) & 0x40 |
              -(uint)(param_2[7] != 0) & 0x20 | -(uint)(param_2[2] != 0) & 0x10 | param_2[1] & 3) ^
            param_2[5]) | ((ulonglong)param_2[4] ^ (longlong)(int)param_2[3]) << 0x20;
    uVar13 = uVar3;
    do {
      uVar11 = uVar13 + uVar12 >> 1;
      uVar7 = (ulonglong)uVar11;
      uVar4 = *(ulonglong *)(lVar14 + uVar7 * 0x38);
      uVar6 = uVar11;
      if (uVar4 <= uVar9) {
        if (uVar9 <= uVar4) break;
        uVar12 = uVar11 + 1;
        uVar6 = uVar13;
        uVar11 = uVar12;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar12);
    if (uVar11 != uVar3) {
      uVar7 = (ulonglong)uVar11;
      lVar8 = uVar7 * 0x38;
      if ((*(ulonglong *)(lVar8 + lVar14) == uVar9) &&
         (uVar7 = FUN_180052c44(lVar8,param_2,(uint *)(lVar14 + 8 + lVar8)), (char)uVar7 == '\0')) {
        uVar7 = FUN_180052ca4((longlong)param_1,*(longlong **)(lVar8 + 0x30 + lVar14));
        while( true ) {
          uVar12 = uVar11 + 1;
          if (*(uint *)((longlong)param_1 + 0xc) <= uVar12) break;
          lVar14 = *param_1;
          lVar10 = (ulonglong)uVar11 * 0x38;
          uVar7 = (ulonglong)uVar12;
          lVar8 = uVar7 * 0x38;
          uVar5 = ((undefined8 *)(lVar8 + lVar14))[1];
          *(undefined8 *)(lVar10 + lVar14) = *(undefined8 *)(lVar8 + lVar14);
          ((undefined8 *)(lVar10 + lVar14))[1] = uVar5;
          puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar14);
          uVar5 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar14);
          *puVar2 = *puVar1;
          puVar2[1] = uVar5;
          puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar14);
          uVar5 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar14);
          *puVar2 = *puVar1;
          puVar2[1] = uVar5;
          *(undefined8 *)(lVar10 + 0x30 + lVar14) = *(undefined8 *)(lVar8 + 0x30 + lVar14);
          uVar11 = uVar12;
        }
        *(uint *)((longlong)param_1 + 0xc) = *(uint *)((longlong)param_1 + 0xc) - 1;
        return CONCAT71((int7)(uVar7 >> 8),1);
      }
    }
  }
  return uVar7 & 0xffffffffffffff00;
}

