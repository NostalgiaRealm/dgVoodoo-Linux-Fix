/*
 * FUN_100136f0 at 100136f0
 * undefined FUN_100136f0(void)
 * Address ranges: 100136f0-10013a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100136f0(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint extraout_w1;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 local_100 [8];
  int iStack_f8;
  uint uStack_f4;
  undefined6 uStack_e6;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined2 local_c0;
  undefined2 uStack_be;
  undefined2 uStack_bc;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined2 uStack_b8;
  undefined1 auStack_b6 [3];
  char acStack_b3 [3];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  char local_64 [2];
  undefined2 uStack_62;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar1 = (uint *)(param_1 + 2);
  uVar10 = *puVar1;
  uVar15 = (ulonglong)*param_2;
  uVar16 = 0;
  if (uVar10 != 0) {
    uVar12 = 0;
    uVar9 = uVar10;
    do {
      uVar16 = uVar9 + uVar12 >> 1;
      uVar14 = *(ulonglong *)(*param_1 + uVar16 * 0xc0);
      uVar7 = uVar16;
      if (uVar14 <= uVar15) {
        if (uVar15 <= uVar14) break;
        uVar12 = uVar16 + 1;
        uVar16 = uVar12;
        uVar7 = uVar9;
      }
      uVar9 = uVar7;
    } while (uVar9 != uVar12);
    if ((uVar16 != uVar10) && (*(ulonglong *)(*param_1 + uVar16 * 0xc0) == uVar15))
    goto LAB_10013a64;
  }
  puVar2 = (uint *)(param_1 + 1);
  if (uVar10 == *puVar2) {
    uVar14 = (ulonglong)(*puVar2 << 1) * 0xc0;
    uVar13 = (undefined4)uVar14;
    if (uVar14 >> 0x20 != 0) {
      uVar13 = 0xffffffff;
    }
    iVar8 = FUN_1011e290(uVar13);
    if (iVar8 != 0) {
      uVar10 = 0;
      if (*puVar2 != 0) {
        do {
          uVar12 = uVar10 + 1;
          puVar4 = (undefined8 *)(*param_1 + uVar10 * 0xc0);
          puVar5 = (undefined8 *)(iVar8 + uVar10 * 0xc0);
          uVar19 = *puVar4;
          uVar18 = puVar4[3];
          uVar17 = puVar4[2];
          puVar5[1] = puVar4[1];
          *puVar5 = uVar19;
          puVar5[3] = uVar18;
          puVar5[2] = uVar17;
          uVar19 = puVar4[4];
          uVar18 = puVar4[7];
          uVar17 = puVar4[6];
          puVar5[5] = puVar4[5];
          puVar5[4] = uVar19;
          puVar5[7] = uVar18;
          puVar5[6] = uVar17;
          uVar19 = puVar4[8];
          uVar18 = puVar4[0xb];
          uVar17 = puVar4[10];
          puVar5[9] = puVar4[9];
          puVar5[8] = uVar19;
          puVar5[0xb] = uVar18;
          puVar5[10] = uVar17;
          uVar19 = puVar4[0xc];
          uVar18 = puVar4[0xf];
          uVar17 = puVar4[0xe];
          puVar5[0xd] = puVar4[0xd];
          puVar5[0xc] = uVar19;
          puVar5[0xf] = uVar18;
          puVar5[0xe] = uVar17;
          uVar19 = puVar4[0x10];
          uVar18 = puVar4[0x13];
          uVar17 = puVar4[0x12];
          puVar5[0x11] = puVar4[0x11];
          puVar5[0x10] = uVar19;
          puVar5[0x13] = uVar18;
          puVar5[0x12] = uVar17;
          uVar19 = puVar4[0x14];
          uVar18 = puVar4[0x17];
          uVar17 = puVar4[0x16];
          puVar5[0x15] = puVar4[0x15];
          puVar5[0x14] = uVar19;
          puVar5[0x17] = uVar18;
          puVar5[0x16] = uVar17;
          uVar10 = uVar12;
        } while (uVar12 < *puVar2);
      }
      FUN_1011e2b0(*param_1);
      *param_1 = iVar8;
      *puVar2 = *puVar2 << 1;
    }
  }
  for (uVar10 = *puVar1; uVar16 < uVar10; uVar10 = uVar10 - 1) {
    puVar4 = (undefined8 *)(*param_1 + uVar10 * 0xc0);
    puVar4[1] = puVar4[-0x17];
    *puVar4 = puVar4[-0x18];
    puVar4[3] = puVar4[-0x15];
    puVar4[2] = puVar4[-0x16];
    puVar4[5] = puVar4[-0x13];
    puVar4[4] = puVar4[-0x14];
    puVar4[7] = puVar4[-0x11];
    puVar4[6] = puVar4[-0x12];
    puVar4[9] = puVar4[-0xf];
    puVar4[8] = puVar4[-0x10];
    puVar4[0xb] = puVar4[-0xd];
    puVar4[10] = puVar4[-0xe];
    puVar4[0xd] = puVar4[-0xb];
    puVar4[0xc] = puVar4[-0xc];
    puVar4[0xf] = puVar4[-9];
    puVar4[0xe] = puVar4[-10];
    puVar4[0x11] = puVar4[-7];
    puVar4[0x10] = puVar4[-8];
    puVar4[0x13] = puVar4[-5];
    puVar4[0x12] = puVar4[-6];
    puVar4[0x15] = puVar4[-3];
    puVar4[0x14] = puVar4[-4];
    puVar4[0x17] = puVar4[-1];
    puVar4[0x16] = puVar4[-2];
  }
  iVar8 = uVar16 * 3;
  uVar10 = *param_2;
  *(ulonglong *)(*param_1 + uVar16 * 0xc0) = uVar15;
  *(uint *)(*param_1 + uVar16 * 0xc0 + 8) = uVar10;
  FUN_1008a1a0(local_100);
  uStack_f4 = 0x10;
  iStack_f8 = 1;
  local_64[0] = '\0';
  if ((extraout_w1 >> 1 & 1) != 0) {
    local_c0 = 4;
    local_c4 = 0x4040400;
    local_64[1] = 5;
    iStack_f8 = 2;
    uStack_f4 = 0x14;
  }
  if ((extraout_w1 >> 2 & 1) != 0) {
    uStack_ba = 4;
    uStack_bc = 0x400;
    uStack_b8 = 4;
    uStack_b9 = (undefined1)(uStack_f4 >> 2);
    local_64[iStack_f8] = '\x06';
    iStack_f8 = iStack_f8 + 1;
    uStack_f4 = uStack_f4 + 4;
  }
  uVar10 = 0;
  iVar11 = 0;
  do {
    if ((8 << (ulonglong)(uVar10 & 0x1f) & extraout_w1) != 0) {
      local_50 = 0x100000000;
      uStack_48 = 0x300000002;
      auStack_b6[iVar11 + 2] = 0;
      iVar3 = (extraout_w1 >> (ulonglong)((uVar10 + 9) * 2 & 0x1f) & 3) + 1;
      cVar6 = (char)iVar3;
      acStack_b3[iVar11] = cVar6;
      acStack_b3[iVar11 + 1] = cVar6 * '\x04';
      acStack_b3[iVar11 + 2] = (char)(uStack_f4 >> 2);
      *(undefined1 *)((int)&uStack_b0 + iVar11) = *(undefined1 *)((int)&uStack_58 + iVar3 * 4 + 4);
      *(undefined1 *)((int)&uStack_b0 + iVar11 + 1) = 0;
      local_64[iStack_f8] = (char)uVar10 + '\a';
      iStack_f8 = iStack_f8 + 1;
      uStack_f4 = (byte)acStack_b3[iVar11 + 1] + uStack_f4;
    }
    uVar10 = uVar10 + 1;
    iVar11 = iVar11 + 8;
  } while (uVar10 < 8);
  iVar8 = *param_1 + iVar8 * 0x40;
  *(ulonglong *)(iVar8 + 0x14) = CONCAT44(uStack_f4,iStack_f8);
  *(ulonglong *)(iVar8 + 0xc) = (ulonglong)extraout_w1;
  *(ulonglong *)(iVar8 + 0x24) = CONCAT62(uStack_e6,3);
  *(undefined8 *)(iVar8 + 0x1c) = 0x10040000000001;
  *(undefined8 *)(iVar8 + 0x34) = uStack_d8;
  *(undefined8 *)(iVar8 + 0x2c) = local_e0;
  *(ulonglong *)(iVar8 + 0x44) = CONCAT44(local_c4,uStack_c8);
  *(undefined8 *)(iVar8 + 0x3c) = uStack_d0;
  *(ulonglong *)(iVar8 + 0x54) = CONCAT62(_auStack_b6,uStack_b8);
  *(ulonglong *)(iVar8 + 0x4c) =
       CONCAT17(uStack_b9,CONCAT16(uStack_ba,CONCAT24(uStack_bc,CONCAT22(uStack_be,local_c0))));
  *(undefined8 *)(iVar8 + 100) = uStack_a8;
  *(undefined8 *)(iVar8 + 0x5c) = uStack_b0;
  *(undefined8 *)(iVar8 + 0x74) = uStack_98;
  *(undefined8 *)(iVar8 + 0x6c) = local_a0;
  *(undefined8 *)(iVar8 + 0x84) = uStack_88;
  *(undefined8 *)(iVar8 + 0x7c) = uStack_90;
  *(undefined8 *)(iVar8 + 0x94) = uStack_78;
  *(undefined8 *)(iVar8 + 0x8c) = local_80;
  *(ulonglong *)(iVar8 + 0xa4) =
       CONCAT26(uStack_62,CONCAT15(local_64[1],CONCAT14(local_64[0],uStack_68)));
  *(undefined8 *)(iVar8 + 0x9c) = uStack_70;
  *(undefined8 *)(iVar8 + 0xb4) = uStack_58;
  *(undefined8 *)(iVar8 + 0xac) = local_60;
  *puVar1 = *puVar1 + 1;
LAB_10013a64:
  return (uVar16 * 0xc0 | 0xc) + *param_1;
}

