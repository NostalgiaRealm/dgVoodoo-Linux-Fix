/*
 * FUN_180162b60 at 180162b60
 * undefined FUN_180162b60(void)
 * Address ranges: 180162b60-180162e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_180162b60(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  code *extraout_x11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uVar7 = 0;
  uVar3 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x10);
  if (uVar3 != 0) {
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 8);
    uVar8 = uVar3;
    do {
      uVar4 = uVar8 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar12 = *(ulonglong *)(lVar11 + uVar5 * 0x70);
      if (uVar12 <= param_2) {
        if (param_2 <= uVar12) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar7);
    if ((((uint)uVar5 != uVar3) &&
        (puVar6 = (ulonglong *)(lVar11 + uVar5 * 0x70), *puVar6 == param_2)) &&
       (puVar6 != (ulonglong *)0xfffffffffffffff0)) goto LAB_180162e00;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_1,&local_90,param_2);
  plVar13 = *(longlong **)(param_1 + 0x18);
  uVar7 = 0;
  uVar5 = 0;
  uVar3 = *(uint *)(plVar13 + 2);
  if (uVar3 != 0) {
    uVar8 = uVar3;
    do {
      uVar4 = uVar8 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar12 = *(ulonglong *)(plVar13[1] + uVar5 * 0x70);
      if (uVar12 <= param_2) {
        if (param_2 <= uVar12) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar7);
  }
  if (((uint)uVar5 == uVar3) ||
     (puVar6 = (ulonglong *)(plVar13[1] + uVar5 * 0x70), *puVar6 != param_2)) {
    uVar7 = *(uint *)((longlong)plVar13 + 0x14);
    if (uVar7 == uVar3) {
      uVar3 = 0x10;
      if (uVar7 != 0) {
        uVar3 = uVar7 << 1;
      }
      lVar11 = FUN_18021c090((ulonglong)uVar3 * 0x70);
      if (lVar11 != 0) {
        uVar12 = 0;
        if ((int)plVar13[2] != 0) {
          do {
            uVar7 = (int)uVar12 + 1;
            puVar1 = (undefined8 *)(plVar13[1] + uVar12 * 0x70);
            puVar2 = (undefined8 *)(lVar11 + uVar12 * 0x70);
            uVar14 = *puVar1;
            uVar16 = puVar1[3];
            uVar15 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
            puVar2[3] = uVar16;
            puVar2[2] = uVar15;
            uVar14 = puVar1[4];
            uVar16 = puVar1[7];
            uVar15 = puVar1[6];
            puVar2[5] = puVar1[5];
            puVar2[4] = uVar14;
            puVar2[7] = uVar16;
            puVar2[6] = uVar15;
            uVar14 = puVar1[8];
            uVar16 = puVar1[0xb];
            uVar15 = puVar1[10];
            puVar2[9] = puVar1[9];
            puVar2[8] = uVar14;
            puVar2[0xb] = uVar16;
            puVar2[10] = uVar15;
            uVar14 = puVar1[0xc];
            puVar2[0xd] = puVar1[0xd];
            puVar2[0xc] = uVar14;
            uVar12 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(plVar13 + 2));
        }
        FUN_18021c0c0(*plVar13);
        *plVar13 = lVar11;
        plVar13[1] = lVar11;
        *(uint *)((longlong)plVar13 + 0x14) = uVar3;
      }
    }
    uVar12 = (ulonglong)*(uint *)(plVar13 + 2);
    if (*(uint *)((longlong)plVar13 + 0x14) != *(uint *)(plVar13 + 2)) {
      while ((uint)uVar5 < (uint)uVar12) {
        uVar9 = (ulonglong)((uint)uVar12 - 1);
        puVar1 = (undefined8 *)(plVar13[1] + uVar12 * 0x70);
        puVar2 = (undefined8 *)(plVar13[1] + uVar9 * 0x70);
        uVar14 = *puVar2;
        uVar16 = puVar2[3];
        uVar15 = puVar2[2];
        puVar1[1] = puVar2[1];
        *puVar1 = uVar14;
        puVar1[3] = uVar16;
        puVar1[2] = uVar15;
        uVar14 = puVar2[4];
        uVar16 = puVar2[7];
        uVar15 = puVar2[6];
        puVar1[5] = puVar2[5];
        puVar1[4] = uVar14;
        puVar1[7] = uVar16;
        puVar1[6] = uVar15;
        uVar14 = puVar2[8];
        uVar16 = puVar2[0xb];
        uVar15 = puVar2[10];
        puVar1[9] = puVar2[9];
        puVar1[8] = uVar14;
        puVar1[0xb] = uVar16;
        puVar1[10] = uVar15;
        uVar14 = puVar2[0xc];
        puVar1[0xd] = puVar2[0xd];
        puVar1[0xc] = uVar14;
        uVar12 = uVar9;
      }
      *(int *)(plVar13 + 2) = (int)plVar13[2] + 1;
      lVar10 = uVar5 * 0x70;
      *(ulonglong *)(lVar10 + plVar13[1] + 8) = param_2;
      lVar11 = lVar10 + plVar13[1];
      *(ulonglong *)(lVar11 + 0x18) = uStack_88;
      *(ulonglong *)(lVar11 + 0x10) = local_90;
      *(ulonglong *)(lVar11 + 0x28) = uStack_78;
      *(ulonglong *)(lVar11 + 0x20) = uStack_80;
      *(ulonglong *)(lVar11 + 0x38) = uStack_68;
      *(ulonglong *)(lVar11 + 0x30) = local_70;
      *(ulonglong *)(lVar11 + 0x48) = uStack_58;
      *(ulonglong *)(lVar11 + 0x40) = uStack_60;
      *(ulonglong *)(lVar11 + 0x58) = uStack_48;
      *(ulonglong *)(lVar11 + 0x50) = local_50;
      *(ulonglong *)(lVar11 + 0x68) = uStack_38;
      *(ulonglong *)(lVar11 + 0x60) = uStack_40;
      *(ulonglong *)(plVar13[1] + lVar10) = param_2;
    }
  }
  else {
    puVar6[3] = uStack_88;
    puVar6[2] = local_90;
    puVar6[5] = uStack_78;
    puVar6[4] = uStack_80;
    puVar6[7] = uStack_68;
    puVar6[6] = local_70;
    puVar6[9] = uStack_58;
    puVar6[8] = uStack_60;
    puVar6[0xb] = uStack_48;
    puVar6[10] = local_50;
    puVar6[0xd] = uStack_38;
    puVar6[0xc] = uStack_40;
  }
  puVar6 = (ulonglong *)(plVar13[1] + uVar5 * 0x70);
LAB_180162e00:
  return puVar6 + 2;
}

