/*
 * FUN_18009a25c at 18009a25c
 * int __fastcall FUN_18009a25c(uint param_1, ulonglong param_2, int param_3, uint param_4, uint param_5, longlong param_6)
 * Address ranges: 18009a25c-18009a3d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18009a25c(uint param_1,ulonglong param_2,int param_3,uint param_4,uint param_5,
                 longlong param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint local_48;
  
  uVar14 = (ulonglong)param_1;
  uVar10 = param_2;
  uVar2 = FUN_1800e015c(param_3);
  uVar3 = FUN_1800e02dc(param_3);
  uVar4 = FUN_1800e032c(param_3);
  uVar5 = FUN_1800e0378(param_3);
  iVar9 = 0;
  local_48 = 0;
  if (param_4 != 0) {
    do {
      uVar12 = 0;
      if (param_5 != 0) {
        uVar10 = uVar10 & 0xffffffff;
        do {
          uVar1 = 1;
          uVar13 = (uint)uVar14;
          uVar15 = (uint)uVar10;
          if ((int)uVar2 == 0) {
            uVar8 = uVar1;
            if ((uint)uVar4 <= uVar13) {
              uVar8 = (uint)((uVar14 & 0xffffffff) / (uVar4 & 0xffffffff));
            }
            iVar6 = uVar8 * (int)uVar3;
            if ((uint)uVar5 <= uVar15) {
              uVar1 = (uint)(uVar10 / (uVar5 & 0xffffffff));
            }
          }
          else {
            iVar6 = uVar13 * (int)uVar2;
            uVar1 = uVar15;
          }
          uVar8 = iVar6 + 0xffU & 0xffffff00;
          lVar7 = (ulonglong)(param_5 * local_48 + uVar12) * 0x20;
          uVar11 = iVar9 + 0x1ffU & 0xfffffe00;
          *(uint *)(lVar7 + *(longlong *)(param_6 + 0x24)) = uVar11;
          *(uint *)(*(longlong *)(param_6 + 0x24) + 8 + lVar7) = uVar8;
          iVar9 = uVar8 * uVar1;
          *(int *)(*(longlong *)(param_6 + 0x24) + 4 + lVar7) = iVar9;
          iVar9 = uVar11 + iVar9;
          uVar1 = 1;
          if (uVar13 != 1) {
            uVar1 = (uint)(uVar14 >> 1) & 0x7fffffff;
          }
          uVar14 = (ulonglong)uVar1;
          uVar1 = 1;
          if (uVar15 != 1) {
            uVar1 = (uint)(uVar10 >> 1);
          }
          uVar12 = uVar12 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar12 < param_5);
        uVar10 = param_2 & 0xffffffff;
        uVar14 = (ulonglong)param_1;
      }
      local_48 = local_48 + 1;
    } while (local_48 < param_4);
  }
  return iVar9;
}

