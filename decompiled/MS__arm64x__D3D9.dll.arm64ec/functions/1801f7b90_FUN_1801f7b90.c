/*
 * FUN_1801f7b90 at 1801f7b90
 * undefined FUN_1801f7b90(void)
 * Address ranges: 1801f7b90-1801f7e7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f7b90(longlong param_1,ulonglong param_2,int *param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_50 [2];
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  uVar13 = 0;
  uVar3 = *(uint *)(param_1 + 0xc04);
  uVar14 = (ulonglong)
           (param_3[1] & 1U | (param_3[2] & 0xfU | (uint)*(ushort *)(param_3 + 4) << 5) << 1) << 1 |
           ((ulonglong)(param_3[0xb] & 0xfU | (param_3[10] & 0xfU | (param_3[10] & 0xfU) << 4) << 4)
            << 4 | ((ulonglong)
                    (param_3[7] & 0xfU | (param_3[6] & 0xfU | (param_3[6] & 0xfU) << 4) << 4) << 4 |
                   (ulonglong)(uint)param_3[8] & 0xf) << 0x10 | (ulonglong)(uint)param_3[0xc] & 0xf)
           << 0x20 | (ulonglong)(param_3[3] != 0) << 6 | (ulonglong)(*param_3 != 0);
  uVar8 = 0;
  if (uVar3 != 0) {
    uVar9 = uVar3;
    do {
      uVar4 = uVar9 + uVar8 >> 1;
      uVar13 = (ulonglong)uVar4;
      uVar11 = *(ulonglong *)(*(longlong *)(param_1 + 0xbf8) + uVar13 * 0x48);
      if (uVar11 <= uVar14) {
        if (uVar14 <= uVar11) break;
        uVar8 = uVar4 + 1;
        uVar13 = (ulonglong)uVar8;
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
    } while (uVar9 != uVar8);
  }
  if (((uint)uVar13 == uVar3) ||
     (*(ulonglong *)(*(longlong *)(param_1 + 0xbf8) + uVar13 * 0x48) != uVar14)) {
    if (uVar3 == *(uint *)(param_1 + 0xc00)) {
      uVar11 = CONCAT44(0,*(uint *)(param_1 + 0xc00) << 1);
      lVar10 = uVar11 * 0x48;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar11;
      if (SUB168(auVar5 * ZEXT816(0x48),8) != 0) {
        lVar10 = -1;
      }
      lVar10 = FUN_18021c090(lVar10);
      if (lVar10 != 0) {
        uVar11 = 0;
        if (*(int *)(param_1 + 0xc00) != 0) {
          do {
            uVar8 = (int)uVar11 + 1;
            puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar11 * 0x48);
            puVar2 = (undefined8 *)(lVar10 + uVar11 * 0x48);
            uVar7 = *puVar1;
            uVar16 = puVar1[3];
            uVar15 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar7;
            puVar2[3] = uVar16;
            puVar2[2] = uVar15;
            uVar7 = puVar1[4];
            uVar16 = puVar1[7];
            uVar15 = puVar1[6];
            puVar2[5] = puVar1[5];
            puVar2[4] = uVar7;
            puVar2[7] = uVar16;
            puVar2[6] = uVar15;
            puVar2[8] = puVar1[8];
            uVar11 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(param_1 + 0xc00));
        }
        FUN_18021c0c0(*(undefined8 *)(param_1 + 0xbf8));
        *(longlong *)(param_1 + 0xbf8) = lVar10;
        *(int *)(param_1 + 0xc00) = *(int *)(param_1 + 0xc00) << 1;
      }
    }
    uVar11 = (ulonglong)*(uint *)(param_1 + 0xc04);
    while ((uint)uVar13 < (uint)uVar11) {
      uVar12 = (ulonglong)((uint)uVar11 - 1);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar11 * 0x48);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar12 * 0x48);
      uVar7 = *puVar2;
      uVar16 = puVar2[3];
      uVar15 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar7;
      puVar1[3] = uVar16;
      puVar1[2] = uVar15;
      uVar7 = puVar2[4];
      uVar16 = puVar2[7];
      uVar15 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar7;
      puVar1[7] = uVar16;
      puVar1[6] = uVar15;
      puVar1[8] = puVar2[8];
      uVar11 = uVar12;
    }
    local_50[0] = 0;
    *(ulonglong *)(*(longlong *)(param_1 + 0xbf8) + uVar13 * 0x48) = uVar14;
    uVar7 = *(undefined8 *)param_3;
    uVar16 = *(undefined8 *)(param_3 + 6);
    uVar15 = *(undefined8 *)(param_3 + 4);
    lVar10 = *(longlong *)(param_1 + 0xbf8) + uVar13 * 0x48;
    *(undefined8 *)(lVar10 + 0x10) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar10 + 8) = uVar7;
    *(undefined8 *)(lVar10 + 0x20) = uVar16;
    *(undefined8 *)(lVar10 + 0x18) = uVar15;
    uVar7 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(lVar10 + 0x28) = uVar7;
    *(int *)(lVar10 + 0x38) = param_3[0xc];
    uVar7 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11)(uVar7,param_3,local_50);
    *(undefined8 *)(*(longlong *)(param_1 + 0xbf8) + uVar13 * 0x48 + 0x40) = local_50[0];
    *(int *)(param_1 + 0xc04) = *(int *)(param_1 + 0xc04) + 1;
  }
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 0xbf8) + uVar13 * 0x48 + 0x40);
  if ((lVar10 != *(longlong *)(param_1 + 0x6e8)) || (param_4 != *(int *)(param_1 + 0x6f0))) {
    uVar7 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_00)(uVar7,lVar10,param_4);
    *(longlong *)(param_1 + 0x6e8) = lVar10;
    *(int *)(param_1 + 0x6f0) = param_4;
  }
  return;
}

