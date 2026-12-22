/*
 * FUN_1800ddc18 at 1800ddc18
 * undefined FUN_1800ddc18(void)
 * Address ranges: 1800ddc18-1800ddedf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ddc18(longlong param_1,ulonglong param_2,int *param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_50 [2];
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  uVar12 = 0;
  uVar3 = *(uint *)(param_1 + 0xc04);
  uVar13 = (ulonglong)
           (param_3[1] & 1U | (param_3[2] & 0xfU | (uint)*(ushort *)(param_3 + 4) << 5) << 1) << 1 |
           ((ulonglong)(param_3[0xb] & 0xfU | (param_3[10] & 0xfU | (param_3[10] & 0xfU) << 4) << 4)
            << 4 | ((ulonglong)
                    (param_3[7] & 0xfU | (param_3[6] & 0xfU | (param_3[6] & 0xfU) << 4) << 4) << 4 |
                   (ulonglong)(uint)param_3[8] & 0xf) << 0x10 | (ulonglong)(uint)param_3[0xc] & 0xf)
           << 0x20 | (ulonglong)(param_3[3] != 0) << 6 | (ulonglong)(*param_3 != 0);
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar8 = uVar3;
    do {
      uVar4 = uVar8 + uVar7 >> 1;
      uVar12 = (ulonglong)uVar4;
      uVar11 = *(ulonglong *)(*(longlong *)(param_1 + 0xbf8) + uVar12 * 0x48);
      if (uVar11 <= uVar13) {
        if (uVar13 <= uVar11) break;
        uVar7 = uVar4 + 1;
        uVar12 = (ulonglong)uVar7;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar7);
  }
  if (((uint)uVar12 == uVar3) ||
     (*(ulonglong *)(*(longlong *)(param_1 + 0xbf8) + uVar12 * 0x48) != uVar13)) {
    if (uVar3 == *(uint *)(param_1 + 0xc00)) {
      uVar11 = CONCAT44(0,*(uint *)(param_1 + 0xc00) << 1);
      lVar9 = uVar11 * 0x48;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar11;
      if (SUB168(auVar5 * ZEXT816(0x48),8) != 0) {
        lVar9 = -1;
      }
      lVar9 = thunk_FUN_1800ffaf8(lVar9);
      if (lVar9 != 0) {
        uVar11 = 0;
        if (*(int *)(param_1 + 0xc00) != 0) {
          do {
            uVar7 = (int)uVar11 + 1;
            puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar11 * 0x48);
            puVar2 = (undefined8 *)(lVar9 + uVar11 * 0x48);
            uVar16 = *puVar1;
            uVar15 = puVar1[3];
            uVar14 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar16;
            puVar2[3] = uVar15;
            puVar2[2] = uVar14;
            uVar16 = puVar1[4];
            uVar15 = puVar1[7];
            uVar14 = puVar1[6];
            puVar2[5] = puVar1[5];
            puVar2[4] = uVar16;
            puVar2[7] = uVar15;
            puVar2[6] = uVar14;
            puVar2[8] = puVar1[8];
            uVar11 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(param_1 + 0xc00));
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xbf8));
        *(longlong *)(param_1 + 0xbf8) = lVar9;
        *(int *)(param_1 + 0xc00) = *(int *)(param_1 + 0xc00) << 1;
      }
    }
    uVar11 = (ulonglong)*(uint *)(param_1 + 0xc04);
    while ((uint)uVar12 < (uint)uVar11) {
      uVar10 = (ulonglong)((uint)uVar11 - 1);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar11 * 0x48);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar10 * 0x48);
      uVar16 = *puVar2;
      uVar15 = puVar2[3];
      uVar14 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar16;
      puVar1[3] = uVar15;
      puVar1[2] = uVar14;
      uVar16 = puVar2[4];
      uVar15 = puVar2[7];
      uVar14 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar16;
      puVar1[7] = uVar15;
      puVar1[6] = uVar14;
      puVar1[8] = puVar2[8];
      uVar11 = uVar10;
    }
    local_50[0] = 0;
    *(ulonglong *)(*(longlong *)(param_1 + 0xbf8) + uVar12 * 0x48) = uVar13;
    uVar16 = *(undefined8 *)param_3;
    uVar15 = *(undefined8 *)(param_3 + 6);
    uVar14 = *(undefined8 *)(param_3 + 4);
    lVar9 = *(longlong *)(param_1 + 0xbf8) + uVar12 * 0x48;
    *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar9 + 8) = uVar16;
    *(undefined8 *)(lVar9 + 0x20) = uVar15;
    *(undefined8 *)(lVar9 + 0x18) = uVar14;
    uVar14 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(lVar9 + 0x30) = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(lVar9 + 0x28) = uVar14;
    *(int *)(lVar9 + 0x38) = param_3[0xc];
    plVar6 = *(longlong **)
              (*(longlong *)(param_1 + 0xc08) + (ulonglong)*(uint *)(param_1 + 0xc10) * 0x18c0 +
              0x6b0);
    (**(code **)(*plVar6 + 0xa8))(plVar6,param_3,local_50);
    *(undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar12 * 0x48 + 0x40) = local_50[0];
    *(int *)(param_1 + 0xc04) = *(int *)(param_1 + 0xc04) + 1;
  }
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xbf8) + uVar12 * 0x48 + 0x40);
  if ((lVar9 != *(longlong *)(param_1 + 0x6e8)) || (param_4 != *(int *)(param_1 + 0x6f0))) {
    (**(code **)(**(longlong **)(param_1 + 0x6b8) + 0x120))
              (*(longlong **)(param_1 + 0x6b8),lVar9,param_4);
    *(longlong *)(param_1 + 0x6e8) = lVar9;
    *(int *)(param_1 + 0x6f0) = param_4;
  }
  return;
}

