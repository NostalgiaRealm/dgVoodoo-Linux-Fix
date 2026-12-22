/*
 * FUN_100129c0 at 100129c0
 * undefined FUN_100129c0(void)
 * Address ranges: 100129c0-10012be7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100129c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  byte bVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint extraout_w15;
  int extraout_w15_00;
  uint extraout_w15_01;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  iVar5 = *(int *)(param_1 + 0x3660);
  FUN_1001c920(iVar5);
  uVar11 = ZEXT48((int *)(iVar5 + 0x1b0U));
  uVar12 = 0x35d0;
  local_28 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  iVar2 = *(int *)(iVar5 + 0x1b0U) + 0x35d0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uVar13 = (ulonglong)(iVar5 + 4);
  local_30 = 0xffffffff00000000;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uVar14 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  do {
    bVar6 = (&DAT_100a9e70)[uVar14];
    *(uint *)((int)&local_110 + uVar14 * 0x10 + 4) = (uint)bVar6;
    *(int *)(&uStack_108 + uVar14 * 2) = (int)(char)(&DAT_100a9e60)[uVar14];
    iVar1 = uVar14 * 0x10;
    uVar14 = uVar14 + 1;
    *(uint *)((int)&uStack_108 + iVar1 + 4) = iVar2 + (uint)bVar6 * 4;
  } while (uVar14 < 0xe);
  FUN_100112c8(&local_110,iVar2,0,0,1);
  uVar14 = 1;
  uVar9 = uVar13 & 0xffffffff;
  puVar7 = (undefined8 *)uVar13;
  puVar7[1] = uStack_108;
  *puVar7 = local_110;
  puVar7[3] = uStack_f8;
  puVar7[2] = uStack_100;
  puVar7[5] = uStack_e8;
  puVar7[4] = local_f0;
  puVar7[7] = uStack_d8;
  puVar7[6] = uStack_e0;
  puVar7[9] = uStack_c8;
  puVar7[8] = local_d0;
  puVar7[0xb] = uStack_b8;
  puVar7[10] = uStack_c0;
  puVar7[0xd] = uStack_a8;
  puVar7[0xc] = local_b0;
  puVar7[0xf] = uStack_98;
  puVar7[0xe] = uStack_a0;
  puVar7[0x11] = uStack_88;
  puVar7[0x10] = local_90;
  puVar7[0x13] = uStack_78;
  puVar7[0x12] = uStack_80;
  puVar7[0x15] = uStack_68;
  puVar7[0x14] = local_70;
  puVar7[0x17] = uStack_58;
  puVar7[0x16] = uStack_60;
  puVar7[0x19] = uStack_48;
  puVar7[0x18] = local_50;
  puVar7[0x1b] = uStack_38;
  puVar7[0x1a] = uStack_40;
  puVar7[0x1c] = local_30;
  *(undefined4 *)(puVar7 + 0x1d) = local_28;
LAB_10012af0:
  do {
    puVar3 = (undefined4 *)(param_2 + uVar14 * 4);
    if (puVar3[0xe] != 0) {
      uVar9 = FUN_100112c8(uVar9 & 0xffffffff,*(int *)uVar11 + (int)uVar12,uVar14,*puVar3,1);
      if (extraout_w15 == 5) {
        uVar10 = 0;
        uVar13 = 0;
        uVar8 = FUN_100112c8(uVar9 & 0xffffffff,*(int *)uVar11 + (int)uVar12,3,0,0);
        uVar9 = FUN_100112c8(uVar8,*(int *)uVar11 + (int)uVar12,4,uVar13 & 0xffffffff,
                             uVar10 & 0xffffffff);
        uVar14 = extraout_w15_00 + 1;
        goto LAB_10012af0;
      }
      uVar14 = extraout_w15;
      if (extraout_w15 - 3 < 2) {
        uVar9 = FUN_100112c8(uVar9 & 0xffffffff,*(int *)uVar11 + (int)uVar12,5,0,0);
        uVar14 = extraout_w15_01;
      }
    }
    uVar14 = uVar14 + 1;
    if (0xd < uVar14) {
      puVar4 = (uint *)(*(int *)uVar11 + 0x3620);
      *puVar4 = *puVar4 & 0xffffc001 | *(uint *)(iVar5 + 0xe4);
      *(undefined1 *)(*(int *)uVar11 + 0x3650) = 1;
      *(undefined1 *)(param_1 + 0x3650) = 1;
      return;
    }
  } while( true );
}

